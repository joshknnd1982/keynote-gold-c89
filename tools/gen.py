"""Static recompiler: x86-16 (+386 ops) machine code of the Keynote Gold Multimedia
modules -> portable C89.  Each code selector becomes a resumable state machine
over IP (so the original's stack-switching coroutines work), split into small
C functions ("chunks") spread over several files, so that compiling needs
little memory."""
import sys, json, struct, collections, os
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
sys.path.insert(0, _HERE)
import cfg as CFG
import x86dec as X
from x86dec import Reg, SReg, Imm, Mem, Rel, Far

C, P, A, Z, S, O = 1, 2, 4, 8, 16, 32
ALLF = 63
FLAGNAME = {C: 'CF', P: 'PF', A: 'AF', Z: 'ZF', S: 'SF', O: 'OF'}
CCUSE = [O, O, C, C, Z, Z, C | Z, C | Z, S, S, P, P, S | O, S | O, Z | S | O, Z | S | O]
CCEXPR = ['OF', '!OF', 'CF', '!CF', 'ZF', '!ZF', '(CF||ZF)', '(!CF&&!ZF)', 'SF', '!SF', 'PF', '!PF',
          'SF!=OF', 'SF==OF', '(ZF||(SF!=OF))', '(!ZF&&(SF==OF))']
MASK = {1: '0xffUL', 2: '0xffffUL', 4: '0xffffffffUL'}
SIGN = {1: '0x80UL', 2: '0x8000UL', 4: '0x80000000UL'}
BITS = {1: 8, 2: 16, 4: 32}
# instructions per generated C function (soft target, hard limit)
CHUNK = int(os.environ.get('KG_CHUNK', '200'))
CHUNK_MAX = int(os.environ.get('KG_CHUNK_MAX', '600'))
# chunk functions per generated C file
FILE_CHUNKS = int(os.environ.get('KG_FILE_CHUNKS', '12'))

# host hooks inserted before specific original instructions: (module, offset) -> C statement
HOOKS = {
    # KNGMM output stage, index-mark frame: ES:BX = current output buffer
    # descriptor, [BP-0Ch] = mark value.  Report the mark with its position.
    ('KNGMM', 0x82df): 'KG_HOOK_MARK();',
}

class Gen:
    def __init__(self, snap, blob):
        self.snap = snap; self.blob = blob
        self.selinfo = {s['sel']: s for s in snap['sels']}
        self.thunk_sel = snap['thunk_sel']
        self.traps = []

    def selbytes(self, sel):
        s = self.selinfo[sel]
        return self.blob[s['off']:s['off'] + s['size']]

    # ------------------------------------------------------------- operands
    def ea_off(self, m):
        parts = ['R[%d]' % r for r in m.regs]
        if m.disp: parts.append('0x%xUL' % m.disp)
        if not parts: return '0UL'
        if len(parts) == 1 and not m.regs: return parts[0]
        return '((%s)&0xffffUL)' % '+'.join(parts)

    def ea(self, m, extra=0):
        off = self.ea_off(m)
        if extra:
            off = '((%s+%d)&0xffffUL)' % (off, extra)
        return 'SB[%d]+%s' % (m.seg, off)

    def get(self, op, size=None):
        size = size or op.size
        if isinstance(op, Reg):
            if op.size == 1:
                return '(R[%d]&0xffUL)' % op.idx if op.idx < 4 else '((R[%d]>>8)&0xffUL)' % (op.idx - 4)
            if op.size == 2: return '(R[%d]&0xffffUL)' % op.idx
            return 'R[%d]' % op.idx
        if isinstance(op, SReg): return '(unsigned long)SR[%d]' % op.idx
        if isinstance(op, Imm): return '0x%xUL' % (op.val & int(MASK[size][:-2], 16))
        if isinstance(op, Mem):
            return {1: 'RB', 2: 'RW', 4: 'RD'}[size] + '(%s)' % self.ea(op)
        raise Exception('get %r' % op)

    def set(self, op, val):
        if isinstance(op, Reg):
            if op.size == 1:
                if op.idx < 4: return 'R[%d]=(R[%d]&0xffffff00UL)|((%s)&0xffUL);' % (op.idx, op.idx, val)
                i = op.idx - 4
                return 'R[%d]=(R[%d]&0xffff00ffUL)|(((%s)&0xffUL)<<8);' % (i, i, val)
            if op.size == 2: return 'R[%d]=(R[%d]&0xffff0000UL)|((%s)&0xffffUL);' % (op.idx, op.idx, val)
            return 'R[%d]=(%s)&0xffffffffUL;' % (op.idx, val)
        if isinstance(op, Mem):
            return {1: 'WB', 2: 'WW', 4: 'WD'}[op.size] + '(%s,%s);' % (self.ea(op), val)
        if isinstance(op, SReg):
            return 'LSEG(%d,%s);' % (op.idx, val)
        raise Exception('set %r' % op)

    # ------------------------------------------------------------- flags
    def szp(self, r, size, need):
        out = []
        if need & Z: out.append('ZF=(%s)==0;' % r)
        if need & S: out.append('SF=((%s)&%s)!=0;' % (r, SIGN[size]))
        if need & P: out.append('PF=PAR(%s);' % r)
        return ' '.join(out)

    # ------------------------------------------------------------- per-insn info
    def flaginfo(self, I):
        """returns (uses, defs)"""
        op = I.op
        if op in ('add', 'sub', 'cmp', 'neg'): return 0, ALLF
        if op in ('adc', 'sbb'): return C, ALLF
        if op in ('and', 'or', 'xor', 'test'): return 0, ALLF
        if op in ('inc', 'dec'): return 0, ALLF & ~C
        if op in ('shl', 'shr', 'sar', 'rol', 'ror', 'rcl', 'rcr', 'shld', 'shrd'):
            cnt = I.ops[-1]
            use = C if op in ('rcl', 'rcr') else 0
            d = ALLF if op in ('shl', 'shr', 'sar', 'shld', 'shrd') else (C | O)
            if isinstance(cnt, Imm):
                if (cnt.val & 0x1f) == 0: return 0, 0
                return use, d
            return ALLF, d          # variable count: flags may be preserved
        if op in ('mul', 'imul', 'imul2', 'imul3'): return 0, ALLF
        if op in ('div', 'idiv'): return 0, 0
        if op in ('bsf', 'bsr'): return 0, Z
        if op in ('bt', 'bts', 'btr', 'btc'): return 0, C
        if op == 'sahf': return 0, C | P | A | Z | S
        if op == 'lahf': return C | P | A | Z | S, 0
        if op == 'pushf': return ALLF, 0
        if op == 'popf': return 0, ALLF
        if op in ('clc', 'stc'): return 0, C
        if op == 'cmc': return C, C
        if op in ('jcc', 'setcc'): return CCUSE[I.cc], 0
        if op in ('loope', 'loopne'): return Z, 0
        if op in ('daa', 'das'): return C | A, ALLF
        if op in ('aaa', 'aas'): return A, ALLF
        if op in ('aam', 'aad'): return 0, ALLF
        if op == 'salc': return C, 0
        if op == 'int': return ALLF, ALLF
        if op in ('cmps', 'scas'):
            return (ALLF, ALLF) if I.rep else (0, ALLF)
        if op in ('movs', 'stos', 'lods') and I.rep: return 0, 0
        return 0, 0

    # ------------------------------------------------------------- main per segment
    def gen_segment(self, sel, addrs, entries, jtables, out, hooks=None):
        hooks = hooks or {}
        code = self.selbytes(sel)
        insns = {}
        for a in sorted(addrs):
            try:
                insns[a] = X.decode(code, a)
            except X.DecodeError as e:
                insns[a] = None
        order = sorted(insns)
        # successors
        succ = {}
        dispatch = set(e for e in entries if e in insns)
        gotos = set()
        for a in order:
            I = insns[a]
            if I is None: succ[a] = None; continue
            nxt = a + I.size; op = I.op
            if op in ('jcc', 'loop', 'loope', 'loopne', 'jcxz'):
                t = I.ops[0].target; succ[a] = [t, nxt]; gotos.add(t)
            elif op == 'jmp':
                t = I.ops[0].target; succ[a] = [t]; gotos.add(t)
            elif op == 'call':
                t = I.ops[0].target; succ[a] = None; gotos.add(t); dispatch.add(nxt)
            elif op in ('lcall', 'call_ind', 'lcall_ind'):
                succ[a] = None; dispatch.add(nxt)
            elif op == 'jmp_ind':
                succ[a] = None
                for t in jtables.get(a, []): dispatch.add(t)
            elif op in ('ret', 'retf', 'iret', 'ljmp', 'ljmp_ind', 'hlt', 'io', 'fpu'):
                succ[a] = None
            elif op == 'int':
                succ[a] = None; dispatch.add(nxt)
            else:
                succ[a] = [nxt]
        # liveness (backward dataflow)
        info = {a: (self.flaginfo(insns[a]) if insns[a] else (ALLF, 0)) for a in order}
        live_in = {a: ALLF for a in order}
        live_out = {}
        changed = True
        while changed:
            changed = False
            for a in reversed(order):
                s = succ[a]
                if s is None: lo = ALLF
                else:
                    lo = 0
                    for t in s: lo |= live_in.get(t, ALLF)
                live_out[a] = lo
                u, d = info[a]
                li = u | (lo & ~d)
                if li != live_in[a]:
                    live_in[a] = li; changed = True
        # emit.  The segment is split into chunks of consecutive instructions,
        # each a small C function with its own switch over IP; a chunk returns 1
        # to continue at IP (possibly in another chunk) and 0 to leave the
        # segment (far transfer, fault).  Small functions keep the C compiler's
        # memory and time per function bounded.
        nextaddr = {order[i]: order[i + 1] for i in range(len(order) - 1)}
        chunk_of = {}
        starts = []
        n = 0
        for i, a in enumerate(order):
            prev = order[i - 1] if i else None
            pI = insns.get(prev) if prev is not None else None
            clean = prev is None or pI is None or succ[prev] is None or pI.op == 'jmp'
            if not starts or (n >= CHUNK and clean) or n >= CHUNK_MAX:
                starts.append(a); n = 0
            chunk_of[a] = len(starts) - 1
            n += 1
        self.chunk_of = chunk_of
        self.labels = set()                       # goto targets inside a chunk
        cases = set(a for a in dispatch if a in insns)   # IP entry points
        self.cases = cases
        self.parts = {}
        self.disp = out
        bodies = {}
        for a in order:
            I = insns[a]
            self.cur = chunk_of[a]
            if I is None:
                bodies[a] = ['    FAULT(0x%04x, "undecodable");' % a]
                self.traps.append((sel, a, 'undecodable'))
                continue
            need = info[a][1] & live_out[a]
            try:
                body = self.emit(sel, I, need, insns, gotos, dispatch)
            except Exception as e:
                body = 'FAULT(0x%04x, "unsupported %s");' % (a, I.op)
                self.traps.append((sel, a, '%s %s' % (I, e)))
            body = body.replace('goto dispatch;', 'return 1;').replace('return;', 'return 0;')
            lines = []
            if a in hooks:
                lines.append('    %s' % hooks[a])
            lines.append('    KG_T(0x%04x) %s /* %s */' % (a, body, repr(I)[5:].replace('*/', '* /')))
            # fall-through: must reach a+size even if the next emitted insn is
            # elsewhere (overlapping code, end of chunk, or not decoded)
            nxt = (a + I.size) & 0xffff
            if succ[a] is not None and I.op != 'jmp':
                nn = nextaddr.get(a)
                if nn != nxt or nxt not in insns or chunk_of.get(nn) != chunk_of[a]:
                    lines.append('    ' + self.jump(nxt, gotos, dispatch, insns))
            bodies[a] = lines
        fn = 'seg_%04x' % sel
        bounds = starts + [0x10000]
        for k in range(len(starts)):
            cf = 'kg_c%04x_%d' % (sel, k)
            out = self.parts.setdefault(k, [])
            out.append('int %s(void)\n{\n  unsigned long t, u, v, w;\n  (void)t; (void)u; (void)v; (void)w;\n  switch (IP) {' % cf)
            for a in order:
                if chunk_of[a] != k: continue
                lab = ''
                if a in cases: lab += '  case 0x%04x:' % a
                if a in self.labels: lab += ' L_%04x:' % a
                if lab: out.append(lab)
                out.extend(bodies[a])
            out.append('  default: FAULT(IP, "no entry");\n  }\n  return 0;\n}\n')
        # segment entry: pick the chunk that holds IP, until the segment is left
        out = self.disp
        for k in range(len(starts)):
            out.append('int kg_c%04x_%d(void);' % (sel, k))
        out.append('')
        def tree(lo, hi, ind):
            if hi - lo == 1:
                return '%sgo = kg_c%04x_%d();\n' % (ind, sel, lo)
            mid = (lo + hi) // 2
            return ('%sif (ip < 0x%04xu) {\n%s%s} else {\n%s%s}\n' %
                    (ind, bounds[mid], tree(lo, mid, ind + '  '), ind, tree(mid, hi, ind + '  '), ind))
        out.append('static void %s(void)\n{\n  int go;\n  do {\n    unsigned ip = IP;\n%s  } while (go);\n}\n'
                   % (fn, tree(0, len(starts), '    ')))
        self.nchunks = getattr(self, 'nchunks', 0) + len(starts)
        return fn

    def jump(self, t, gotos, dispatch, insns):
        t &= 0xffff
        if t in insns and self.chunk_of.get(t) == self.cur:
            self.labels.add(t)
            return 'goto L_%04x;' % t
        if t in insns:
            self.cases.add(t)
        return '{ IP=0x%04x; return 1; }' % t

    def emit(self, sel, I, need, insns, gotos, dispatch):
        op = I.op; o = I.ops; nxt = (I.off + I.size) & 0xffff
        g = self.get; s = self.set
        sz = o[0].size if o else I.opsize
        M = MASK.get(sz); SG = SIGN.get(sz)
        def fl(*pairs):
            return ' '.join(c for f, c in pairs if need & f)
        if op == 'nop': return ';'
        if op == 'mov':
            if isinstance(o[0], SReg) or isinstance(o[1], SReg):
                return s(o[0], g(o[1], 2))
            return s(o[0], g(o[1]))
        if op in ('add', 'sub', 'cmp', 'adc', 'sbb'):
            a, b = g(o[0]), g(o[1])
            if op in ('add', 'adc'):
                cin = '+CF' if op == 'adc' else ''
                r = 'u=(t+v%s)&%s;' % (cin, M)
                cf = ('CF=CF?(u<=t):(u<t);' if op == 'adc' else 'CF=u<t;')
                of = 'OF=((t^u)&(v^u)&%s)!=0;' % SG
            else:
                cin = '-CF' if op == 'sbb' else ''
                r = 'u=(t-v%s)&%s;' % (cin, M)
                cf = ('CF=CF?(t<=v):(t<v);' if op == 'sbb' else 'CF=t<v;')
                of = 'OF=((t^v)&(t^u)&%s)!=0;' % SG
            parts = ['t=%s; v=%s; %s' % (a, b, r)]
            parts.append(fl((O, of), (A, 'AF=((t^v^u)&0x10)!=0;')))
            parts.append(self.szp('u', sz, need))
            if need & C: parts.append(cf)
            if op != 'cmp': parts.append(s(o[0], 'u'))
            return ' '.join(p for p in parts if p)
        if op in ('and', 'or', 'xor', 'test'):
            cop = {'and': '&', 'or': '|', 'xor': '^', 'test': '&'}[op]
            parts = ['u=(%s)%s(%s);' % (g(o[0]), cop, g(o[1]))]
            parts.append(self.szp('u', sz, need))
            parts.append(fl((C, 'CF=0;'), (O, 'OF=0;'), (A, 'AF=0;')))
            if op != 'test': parts.append(s(o[0], 'u'))
            return ' '.join(p for p in parts if p)
        if op in ('inc', 'dec'):
            if op == 'inc':
                parts = ['u=(%s+1)&%s;' % (g(o[0]), M), fl((O, 'OF=u==%s;' % SG), (A, 'AF=(u&0xf)==0;'))]
            else:
                parts = ['u=(%s-1)&%s;' % (g(o[0]), M), fl((O, 'OF=u==(%s-1);' % SG), (A, 'AF=(u&0xf)==0xf;'))]
            parts.append(self.szp('u', sz, need)); parts.append(s(o[0], 'u'))
            return ' '.join(p for p in parts if p)
        if op == 'neg':
            parts = ['v=%s; u=(0-v)&%s;' % (g(o[0]), M), fl((C, 'CF=v!=0;'), (O, 'OF=(v&u&%s)!=0;' % SG),
                     (A, 'AF=((v^u)&0x10)!=0;')), self.szp('u', sz, need), s(o[0], 'u')]
            return ' '.join(p for p in parts if p)
        if op == 'not':
            return s(o[0], '(~%s)&%s' % (g(o[0]), M))
        if op in ('shl', 'shr', 'sar', 'rol', 'ror', 'rcl', 'rcr'):
            return self.emit_shift(I, need)
        if op in ('shld', 'shrd'):
            return 'u=%s; v=%s; w=%s&0x1f; if(w){u=SHxD(%d,u,v,w,%d); %s}' % (
                g(o[0]), g(o[1]), g(o[2]), 1 if op == 'shld' else 0, BITS[sz],
                s(o[0], 'u') + ' ' + self.szp('u', sz, need) + (' CF=kg_lastcf; OF=kg_lastof;' if need else ''))
        if op == 'xchg':
            return 't=%s; v=%s; %s %s' % (g(o[0]), g(o[1]), s(o[0], 'v'), s(o[1], 't'))
        if op == 'lea':
            return s(o[0], self.ea_off(o[1]))
        if op in ('les', 'lds', 'lss', 'lfs', 'lgs'):
            sr = {'les': 0, 'lds': 3, 'lss': 2, 'lfs': 4, 'lgs': 5}[op]
            m = o[1]
            rd = 'RW' if o[0].size == 2 else 'RD'
            return 't=%s(%s); v=RW(%s); LSEG(%d,v); %s' % (rd, self.ea(m), self.ea(m, o[0].size), sr, s(o[0], 't'))
        if op == 'push':
            v = g(o[0], 2) if isinstance(o[0], SReg) else g(o[0])
            if (isinstance(o[0], SReg) and I.opsize == 4) or o[0].size == 4:
                return 't=%s; PUSH32(t);' % v
            return 't=%s; PUSH16(t);' % v
        if op == 'pop':
            if o[0].size == 4 or (isinstance(o[0], SReg) and I.opsize == 4):
                return 'POP32(t); %s' % s(o[0], 't')
            if isinstance(o[0], Mem):
                return 'POP16(t); %s' % s(o[0], 't')
            return 'POP16(t); %s' % s(o[0], 't')
        if op == 'pusha':
            return 't=R[4]&0xffff; PUSH16(R[0]); PUSH16(R[1]); PUSH16(R[2]); PUSH16(R[3]); PUSH16(t); PUSH16(R[5]); PUSH16(R[6]); PUSH16(R[7]);'
        if op == 'popa':
            return ('POP16(t); R[7]=(R[7]&0xffff0000UL)|t; POP16(t); R[6]=(R[6]&0xffff0000UL)|t; POP16(t); R[5]=(R[5]&0xffff0000UL)|t; '
                    'POP16(t); POP16(t); R[3]=(R[3]&0xffff0000UL)|t; POP16(t); R[2]=(R[2]&0xffff0000UL)|t; POP16(t); R[1]=(R[1]&0xffff0000UL)|t; '
                    'POP16(t); R[0]=(R[0]&0xffff0000UL)|t;')
        if op == 'pushf':
            if I.opsize == 4: return 't=GETFLAGS(); PUSH32(t);'
            return 't=GETFLAGS(); PUSH16(t);'
        if op == 'popf':
            if I.opsize == 4: return 'POP32(t); SETFLAGS(t);'
            return 'POP16(t); SETFLAGS(t);'
        if op == 'lahf': return 'R[0]=(R[0]&0xffff00ffUL)|((GETFLAGS()&0xffUL)<<8);'
        if op == 'sahf': return 'SETFLAGS8((R[0]>>8)&0xff);'
        if op == 'cbw': return 't=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t);'
        if op == 'cwde': return 't=R[0]&0xffff; R[0]=(t&0x8000)?(t|0xffff0000UL):t;'
        if op == 'cwd': return 'R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL);'
        if op == 'cdq': return 'R[2]=(R[0]&0x80000000UL)?0xffffffffUL:0UL;'
        if op in ('movsx', 'movzx'):
            ssz = o[1].size
            v = g(o[1])
            if op == 'movsx':
                v = 'SXT(%s,%s,%s)' % (v, SIGN[ssz], MASK[o[0].size])
            return s(o[0], v)
        if op in ('clc', 'stc', 'cmc'):
            return {'clc': 'CF=0;', 'stc': 'CF=1;', 'cmc': 'CF=!CF;'}[op]
        if op == 'cld': return 'DF=0;'
        if op == 'std': return 'DF=1;'
        if op in ('cli', 'sti'): return 'IFL=%d;' % (op == 'sti')
        if op == 'jcc':
            return 'if (%s) %s' % (CCEXPR[I.cc], self.jump(o[0].target, gotos, dispatch, insns))
        if op == 'setcc':
            return s(o[0], '(%s)?1UL:0UL' % CCEXPR[I.cc])
        if op == 'jmp':
            return self.jump(o[0].target, gotos, dispatch, insns)
        if op in ('loop', 'loope', 'loopne'):
            cond = {'loop': '', 'loope': '&&ZF', 'loopne': '&&!ZF'}[op]
            return 't=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t%s) %s' % (cond, self.jump(o[0].target, gotos, dispatch, insns))
        if op == 'jcxz':
            return 'if ((R[1]&0xffffUL)==0) %s' % self.jump(o[0].target, gotos, dispatch, insns)
        if op == 'call':
            return 'PUSH16(0x%04xUL); %s' % (nxt, self.jump(o[0].target, gotos, dispatch, insns))
        if op == 'call_ind':
            return 't=%s; PUSH16(0x%04xUL); IP=(unsigned)t; goto dispatch;' % (g(o[0], 2), nxt)
        if op == 'lcall':
            return 'PUSH16(SR[1]); PUSH16(0x%04xUL); FARJMP(0x%04x,0x%04x); return;' % (nxt, o[0].sel, o[0].off)
        if op == 'lcall_ind':
            m = o[0]
            return 't=RW(%s); v=RW(%s); PUSH16(SR[1]); PUSH16(0x%04xUL); FARJMP(v,t); return;' % (self.ea(m), self.ea(m, 2), nxt)
        if op == 'ljmp':
            return 'FARJMP(0x%04x,0x%04x); return;' % (o[0].sel, o[0].off)
        if op == 'ljmp_ind':
            m = o[0]
            return 't=RW(%s); v=RW(%s); FARJMP(v,t); return;' % (self.ea(m), self.ea(m, 2))
        if op == 'jmp_ind':
            return 'IP=(unsigned)%s; goto dispatch;' % g(o[0], 2)
        if op == 'ret':
            n = o[0].val if o else 0
            return 'POP16(t); %sIP=(unsigned)t; goto dispatch;' % ('R[4]=(R[4]&0xffff0000UL)|((R[4]+%d)&0xffffUL); ' % n if n else '')
        if op == 'retf':
            n = o[0].val if o else 0
            return 'POP16(t); POP16(v); %sFARJMP(v,t); return;' % ('R[4]=(R[4]&0xffff0000UL)|((R[4]+%d)&0xffffUL); ' % n if n else '')
        if op == 'iret':
            return 'POP16(t); POP16(v); POP16(w); SETFLAGS(w); FARJMP(v,t); return;'
        if op == 'enter':
            n, lvl = o[0].val, o[1].val
            if lvl != 0: raise Exception('enter level')
            return 'PUSH16(R[5]); R[5]=(R[5]&0xffff0000UL)|(R[4]&0xffffUL); R[4]=(R[4]&0xffff0000UL)|((R[4]-%d)&0xffffUL);' % n
        if op == 'leave':
            return 'R[4]=(R[4]&0xffff0000UL)|(R[5]&0xffffUL); POP16(t); R[5]=(R[5]&0xffff0000UL)|t;'
        if op == 'int':
            return 'IP=0x%04x; INTR(0x%02x); goto dispatch;' % (nxt, o[0].val)
        if op in ('mul', 'imul') and len(o) == 1:
            return self.emit_mul(I, need)
        if op in ('imul2', 'imul3'):
            src = g(o[1]); im = g(o[2]) if op == 'imul3' else g(o[0])
            parts = ['IMULN(%d,%s,%s,&u,&w);' % (BITS[sz], src, im), s(o[0], 'u')]
            if need & (C | O): parts.append('CF=OF=w;')
            parts.append(self.szp('u', sz, need))
            if need & A: parts.append('AF=0;')
            return ' '.join(parts)
        if op in ('div', 'idiv'):
            return 'if (!%s(%d,%s)) { IP=0x%04x; FAULT(IP,"divide error"); return; }' % (
                'DIVU' if op == 'div' else 'DIVS', BITS[sz], g(o[0]), I.off)
        if op in ('movs', 'stos', 'lods', 'cmps', 'scas'):
            return self.emit_string(I, need)
        if op == 'xlat':
            return 'R[0]=(R[0]&0xffffff00UL)|RB(SB[%d]+((R[3]+(R[0]&0xff))&0xffffUL));' % I.srcseg
        if op == 'salc':
            return 'R[0]=(R[0]&0xffffff00UL)|(CF?0xffUL:0UL);'
        if op == 'aam':
            return 'AAM(%d);' % o[0].val
        if op == 'aad':
            return 'AAD(%d);' % o[0].val
        if op in ('daa', 'das', 'aaa', 'aas'):
            return '%s();' % op.upper()
        if op in ('bsf', 'bsr'):
            return 'v=%s; if(v==0) ZF=1; else { ZF=0; %s }' % (g(o[1]), s(o[0], ('BSF(v)' if op == 'bsf' else 'BSR(v)')))
        if op in ('bt', 'bts', 'btr', 'btc'):
            if isinstance(o[0], Mem) and isinstance(o[1], Reg):
                raise Exception('bt mem,reg')
            b = '(%s&%d)' % (g(o[1]), BITS[sz] - 1)
            parts = ['t=%s; v=%s; CF=(t>>v)&1;' % (g(o[0]), b)]
            if op == 'bts': parts.append(s(o[0], 't|(1UL<<v)'))
            if op == 'btr': parts.append(s(o[0], 't&~(1UL<<v)'))
            if op == 'btc': parts.append(s(o[0], 't^(1UL<<v)'))
            return ' '.join(parts)
        if op == 'bound':
            return ';'
        raise Exception('no template')

    def emit_shift(self, I, need):
        op = I.op; o = I.ops; sz = o[0].size; n = BITS[sz]
        g, s = self.get, self.set
        cnt = o[1]
        cexpr = '(%s&0x1fUL)' % g(cnt, 1)
        fn = {'shl': 'SHL', 'shr': 'SHR', 'sar': 'SAR', 'rol': 'ROL', 'ror': 'ROR', 'rcl': 'RCL', 'rcr': 'RCR'}[op]
        body = 'u=%s%d(t,w); %s' % (fn, n, s(o[0], 'u'))
        flags = []
        if op in ('shl', 'shr', 'sar'):
            flags.append(self.szp('u', sz, need))
            if need & C: flags.append('CF=kg_lastcf;')
            if need & O: flags.append('OF=kg_lastof;')
            if need & A: flags.append('AF=0;')
        else:
            if need & C: flags.append('CF=kg_lastcf;')
            if need & O: flags.append('OF=kg_lastof;')
        code = 't=%s; w=%s; ' % (g(o[0]), cexpr)
        if isinstance(cnt, Imm):
            return code + body + ' ' + ' '.join(flags)
        return code + 'if (w) { %s %s }' % (body, ' '.join(flags))

    def emit_mul(self, I, need):
        o = I.ops; sz = o[0].size; n = BITS[sz]
        src = self.get(o[0])
        fn = 'MUL1' if I.op == 'mul' else 'IMUL1'
        parts = ['%s(%d,%s);' % (fn, n, src)]
        if need & (C | O): parts.append('CF=OF=kg_lastcf;')
        if need & (Z | S | P):
            lo = {8: '(R[0]&0xffUL)', 16: '(R[0]&0xffffUL)', 32: 'R[0]'}[n]
            parts.append(self.szp(lo, sz, need))
        if need & A: parts.append('AF=0;')
        return ' '.join(parts)

    def emit_string(self, I, need):
        op = I.op; sz = I.strsize; n = sz
        rd = {1: 'RB', 2: 'RW', 4: 'RD'}[sz]; wr = {1: 'WB', 2: 'WW', 4: 'WD'}[sz]
        src = 'SB[%d]+(R[6]&0xffffUL)' % I.srcseg
        dst = 'SB[0]+(R[7]&0xffffUL)'
        inc_si = 'R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-%d:%d))&0xffffUL);' % (n, n)
        inc_di = 'R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-%d:%d))&0xffffUL);' % (n, n)
        acc = {1: '(R[0]&0xffUL)', 2: '(R[0]&0xffffUL)', 4: 'R[0]'}[sz]
        setacc = {1: 'R[0]=(R[0]&0xffffff00UL)|(v&0xffUL);', 2: 'R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL);', 4: 'R[0]=v;'}[sz]
        M = MASK[sz]; SG = SIGN[sz]
        cmpflags = 'u=(t-v)&%s; CF=t<v; OF=((t^v)&(t^u)&%s)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&%s)!=0; PF=PAR(u);' % (M, SG, SG)
        if op == 'movs': one = '%s(%s,%s(%s)); %s %s' % (wr, dst, rd, src, inc_si, inc_di)
        elif op == 'stos': one = '%s(%s,%s); %s' % (wr, dst, acc, inc_di)
        elif op == 'lods': one = 'v=%s(%s); %s %s' % (rd, src, setacc, inc_si)
        elif op == 'cmps': one = 't=%s(%s); v=%s(%s); %s %s %s' % (rd, src, rd, dst, cmpflags, inc_si, inc_di)
        elif op == 'scas': one = 't=%s; v=%s(%s); %s %s' % (acc, rd, dst, cmpflags, inc_di)
        if not I.rep:
            return one
        cond = ''
        if op in ('cmps', 'scas'):
            cond = ' if (%s) break;' % ('!ZF' if I.rep == 'rep' else 'ZF')
        return 'while (R[1]&0xffffUL) { %s R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL);%s }' % (one, cond)


def build(snap_path, outdir):
    snap = json.load(open(snap_path + '.json'))
    blob = open(snap_path + '.bin', 'rb').read()
    G = Gen(snap, blob)
    segs = []
    files = []
    for f in os.listdir(outdir):           # previous generation
        if f.startswith('kg_kg') or f.startswith('kg_kngmm'):
            os.remove(os.path.join(outdir, f))
    for name in CFG.MODS:
        mod = CFG.Module(name)
        insns, entries, calls, jt, ind = CFG.explore(mod)
        msel = snap['modules'][name]['sels']
        for segi, code in mod.code.items():
            sel = msel[segi - 1]
            addrs = set(of for (sg, of) in insns if sg == segi)
            ents = set(of for (sg, of) in entries if sg == segi) | set(of for (sg, of) in calls if sg == segi)
            if name == 'KNGMM':
                addrs = set(a for a in addrs if not (0x1400 <= a < 0x6f00))
                ents = set(a for a in ents if not (0x1400 <= a < 0x6f00))
            jts = {of: t for (sg, of), t in jt.items() if sg == segi}
            out = ['/* %s code segment %d (selector 0x%04x): entry and chunk dispatch */' % (name, segi, sel)]
            hk = {off: c for (m, off), c in HOOKS.items() if m == name and off in addrs}
            fn = G.gen_segment(sel, addrs, ents, jts, out, hk)
            segs.append((name, segi, sel, fn))
            head = ('/* Generated from the original Keynote Gold Multimedia machine code of %s.DLL\n'
                    ' * by gen.py.  Do not edit: regenerate instead. */\n#include "kg_cpu.h"\n\n' % name)
            base = 'kg_%s_%d' % (name.lower(), segi)
            with open(os.path.join(outdir, base + '.c'), 'w') as f:
                f.write(head + '\n'.join(out))
                f.write('\nvoid (*const kg_seg_%04x)(void) = %s;\n' % (sel, fn))
            files.append(base)
            ks = sorted(G.parts)
            for p in range(0, len(ks), FILE_CHUNKS):
                pname = '%s_%02d' % (base, p // FILE_CHUNKS)
                with open(os.path.join(outdir, pname + '.c'), 'w') as f:
                    f.write(head + '/* %s code segment %d, chunks %d-%d */\n\n' % (name, segi, ks[p], ks[min(p + FILE_CHUNKS, len(ks)) - 1]))
                    for k in ks[p:p + FILE_CHUNKS]:
                        f.write('\n'.join(G.parts[k]) + '\n')
                files.append(pname)
            print('generated', base, len(addrs), 'insns,', len(ks), 'functions')
    with open(os.path.join(outdir, 'kg_segs.h'), 'w') as f:
        f.write('/* Generated: code segment table */\n')
        for name, segi, sel, fn in segs:
            f.write('extern void (*const kg_seg_%04x)(void);\n' % sel)
        f.write('#define KG_SEGMENT_CASES \\\n')
        for name, segi, sel, fn in segs:
            f.write('  case 0x%04x: kg_seg_%04x(); break; \\\n' % (sel, sel))
        f.write('\n')
    with open(os.path.join(outdir, 'kg_engine.mk'), 'w') as f:
        f.write('# Generated by gen.py: engine object files\nENGINE_OBJ = ' +
                ' \\\n  '.join('src/%s.o' % b for b in files) + '\n')
    print('files:', len(files), 'functions:', G.nchunks, 'traps:', len(G.traps))
    for t in G.traps[:50]: print('  ', t)
    return G

if __name__ == '__main__':
    build(sys.argv[1], sys.argv[2])
