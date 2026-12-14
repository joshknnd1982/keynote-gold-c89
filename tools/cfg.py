"""Static CFG discovery for NE modules (x86-16 with 386 extensions)."""
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import sys, struct, json, collections
sys.path.insert(0, _HERE)
import ne
from capstone import *
from capstone.x86 import *

D = ORIG + '/'
MODS = ['KNGMM', 'KGMTTS', 'KGMENG', 'KGMSPN', 'KGMFRN', 'KGMGRM', 'KGMITL', 'KGMDUT']

md = Cs(CS_ARCH_X86, CS_MODE_16)
md.detail = True

class Module:
    def __init__(self, name):
        self.name = name
        self.m = ne.parse(D + name + '.DLL')
        self.code = {}
        self.candidates = set()
        self.sites = {}
        for s in self.m['segs']:
            if not (s['flags'] & 1) and s['off']:
                self.code[s['i']] = self.m['d'][s['off']:s['off'] + s['len']]
            self.sites[s['i']] = ne.reloc_sites(self.m, s['i']) if s['off'] else {}

    def reloc_at(self, seg, off, size):
        for k in range(size):
            if off + k in self.sites.get(seg, {}):
                return off + k, self.sites[seg][off + k]
        return None

def explore1(mod, extra_entries=()):
    """returns dict (seg,off)->insn info and set of entries"""
    entries = set()
    # exports
    for o, (sg, of) in mod.m['ents'].items():
        if sg in mod.code: entries.add((sg, of))
    sg, ip = mod.m['cs'], mod.m['ip']
    entries.add((sg, ip))
    # relocations that reference code: far pointers / offsets into code segments
    for s in mod.m['segs']:
        for off, (st, tgt, add) in mod.sites[s['i']].items():
            if tgt[0] == 'int' and tgt[1] in mod.code and st in (3, 5):
                entries.add((tgt[1], tgt[2]))
            if tgt[0] == 'ent':
                e = mod.m['ents'][tgt[1]]
                if e[0] in mod.code: entries.add(e)
    # selector-only relocs to code: offset stored separately
    for s in mod.m['segs']:
        if not s['off']: continue
        segdata = mod.m['d'][s['off']:s['off'] + s['len']]
        for off, (st, tgt, add) in mod.sites[s['i']].items():
            if st != 2 or tgt[0] != 'int' or tgt[1] not in mod.code: continue
            cseg = tgt[1]; clen = len(mod.code[cseg])
            if s['flags'] & 1:   # data segment: offset word just before
                if off >= 2:
                    o = struct.unpack_from('<H', segdata, off - 2)[0]
                    if o < clen: entries.add((cseg, o)); mod.candidates.add((cseg, o))
            else:
                # code: look back for an immediate 16-bit operand in the previous few instructions
                code = mod.code[s['i']]
                for back in range(3, 12):
                    p = off - back
                    if p < 0: break
                    b = code[p]
                    if b in (0xb8, 0xb9, 0xba, 0xbb, 0xbe, 0xbf) and p + 3 <= off - 1:
                        o = struct.unpack_from('<H', code, p + 1)[0]
                        if o < clen: entries.add((cseg, o)); mod.candidates.add((cseg, o))
                        break
                    if b == 0x68 and p + 3 <= off - 1:
                        o = struct.unpack_from('<H', code, p + 1)[0]
                        if o < clen: entries.add((cseg, o)); mod.candidates.add((cseg, o))
                        break
    for e in extra_entries: entries.add(tuple(e))
    insns = {}
    work = list(entries)
    calls = set(entries)
    jtables = {}
    indirect = []
    while work:
        seg, off = work.pop()
        code = mod.code.get(seg)
        if code is None or off >= len(code): continue
        while (seg, off) not in insns and off < len(code):
            try:
                ins = next(md.disasm(code[off:off + 16], off))
            except StopIteration:
                print('decode fail', mod.name, seg, hex(off)); break
            rel = mod.reloc_at(seg, off, ins.size)
            insns[(seg, off)] = (ins.mnemonic, ins.op_str, ins.size, ins.bytes.hex(), rel)
            mn = ins.mnemonic
            nxt = off + ins.size
            if mn in ('ret', 'retf', 'iret', 'hlt'):
                break
            if mn == 'jmp':
                op = ins.operands[0]
                if op.type == X86_OP_IMM and ins.size in (2, 3):
                    work.append((seg, op.imm & 0xffff)); break
                if mn == 'jmp' and ins.size == 5 and ins.bytes[0] == 0xea:
                    indirect.append((seg, off, 'ljmp')); break
                # indirect jump: jump table?
                tbl = recover_table(mod, seg, off, ins)
                if tbl is not None:
                    jtables[(seg, off)] = tbl
                    for t in tbl: work.append((seg, t))
                else:
                    indirect.append((seg, off, 'jmp ' + ins.op_str))
                break
            if mn.startswith('j') or mn in ('loop', 'loope', 'loopne', 'jcxz', 'jecxz'):
                op = ins.operands[0]
                work.append((seg, op.imm & 0xffff))
                off = nxt; continue
            if mn == 'call':
                op = ins.operands[0]
                if op.type == X86_OP_IMM:
                    t = op.imm & 0xffff
                    work.append((seg, t)); calls.add((seg, t))
                else:
                    indirect.append((seg, off, 'call ' + ins.op_str))
                off = nxt; continue
            if mn == 'lcall':
                if ins.bytes[0] == 0x9a:
                    if rel and rel[1][1][0] == 'int':
                        t = (rel[1][1][1], rel[1][1][2])
                        work.append(t); calls.add(t)
                    elif rel and rel[1][1][0] == 'ent':
                        t = mod.m['ents'][rel[1][1][1]]; work.append(t); calls.add(t)
                else:
                    indirect.append((seg, off, 'lcall ' + ins.op_str))
                off = nxt; continue
            if mn == 'int':
                pass
            off = nxt
    return insns, entries, calls, jtables, indirect

def explore(mod, extra_entries=()):
    extra = set(tuple(e) for e in extra_entries)
    while True:
        insns, entries, calls, jt, ind = explore1(mod, extra)
        # fixed point: immediates preceding selector relocs to code
        bysegs = {}
        for (sg, of) in insns: bysegs.setdefault(sg, []).append(of)
        for sg in bysegs: bysegs[sg].sort()
        new = set()
        import bisect
        for (sg, of), v in insns.items():
            rel = v[4]
            if not rel: continue
            st, tgt, add = rel[1]
            if st != 2 or tgt[0] != 'int' or tgt[1] not in mod.code: continue
            lst = bysegs[sg]; i = bisect.bisect_left(lst, of)
            for j in range(i, max(i - 4, -1), -1):
                o2 = lst[j]; v2 = insns[(sg, o2)]
                ins = next(md.disasm(bytes.fromhex(v2[3]), o2))
                for op in ins.operands:
                    if op.type == X86_OP_IMM and op.size == 2 and ins.mnemonic in ('mov', 'push'):
                        cand = op.imm & 0xffff
                        if (tgt[1], cand) not in insns and cand < len(mod.code[tgt[1]]) and cand != 0xffff:
                            new.add((tgt[1], cand))
                if j != i and new: break
        new -= extra
        if not new:
            return insns, entries | extra, calls, jt, ind
        extra |= new

def recover_table(mod, seg, off, ins):
    # pattern: jmp word ptr cs:[bx + T]
    if not (ins.bytes[0] == 0x2e and ins.bytes[1] == 0xff):
        return None
    op = ins.operands[0]
    if op.type != X86_OP_MEM or op.mem.base != X86_REG_BX or op.mem.index != 0:
        return None
    T = op.mem.disp & 0xffff
    # find bound: scan back up to 40 bytes for 'cmp ax, imm' followed by ja/jbe
    code = mod.code[seg]
    n = None
    for back in range(3, 48):
        p = off - back
        if p < 0: break
        try:
            insl = list(md.disasm(code[p:off], p))
        except Exception:
            continue
        if not insl or insl[-1].address + insl[-1].size != off: continue
        for i, x in enumerate(insl):
            if x.mnemonic == 'cmp' and len(x.operands) == 2 and x.operands[1].type == X86_OP_IMM \
                    and x.operands[0].type == X86_OP_REG:
                if i + 1 < len(insl) and insl[i + 1].mnemonic in ('ja', 'jbe', 'jg', 'jle', 'jae', 'jb'):
                    n = (x.operands[1].imm & 0xffff) + 1
                    if insl[i + 1].mnemonic in ('jae', 'jb'): n -= 1
        if n: break
    if n is None or n > 512:
        return None
    return [struct.unpack_from('<H', code, T + 2 * k)[0] for k in range(n)]

if __name__ == '__main__':
    tot = collections.Counter()
    res = {}
    for name in MODS:
        mod = Module(name)
        insns, entries, calls, jt, ind = explore(mod)
        mn = collections.Counter(v[0] for v in insns.values())
        tot.update(mn)
        print(name, 'insns', len(insns), 'bytes', sum(v[2] for v in insns.values()), 'funcs', len(calls),
              'jtables', len(jt), 'indirect', len(ind))
        for x in ind: print('   ', x)
    print(sorted(tot.items(), key=lambda x: -x[1]))
