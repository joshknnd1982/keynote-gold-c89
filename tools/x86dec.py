"""Small x86 decoder for 16-bit code (286/386 integer subset), independent of capstone.
Produces Insn objects with explicit operand-size semantics."""
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import struct

REG16 = ['ax', 'cx', 'dx', 'bx', 'sp', 'bp', 'si', 'di']
REG8 = ['al', 'cl', 'dl', 'bl', 'ah', 'ch', 'dh', 'bh']
SREG = ['es', 'cs', 'ss', 'ds', 'fs', 'gs']
ES, CS, SS, DS, FS, GS = range(6)

class Op:
    pass

class Reg(Op):
    def __init__(self, idx, size): self.idx, self.size = idx, size
    def __repr__(self):
        if self.size == 1: return REG8[self.idx]
        if self.size == 2: return REG16[self.idx]
        return 'e' + REG16[self.idx]

class SReg(Op):
    def __init__(self, idx): self.idx = idx; self.size = 2
    def __repr__(self): return SREG[self.idx]

class Imm(Op):
    def __init__(self, val, size): self.val, self.size = val, size
    def __repr__(self): return hex(self.val)

class Mem(Op):
    """16-bit addressing: base regs list (indices into REG16), disp, segment"""
    def __init__(self, regs, disp, seg, size):
        self.regs, self.disp, self.seg, self.size = regs, disp, seg, size
    def __repr__(self):
        p = '+'.join(REG16[r] for r in self.regs)
        if self.disp or not p: p += ('+' if p else '') + hex(self.disp & 0xffff)
        return '%s%s:[%s]' % ({1: 'b', 2: 'w', 4: 'd', 6: 'f', 0: ''}.get(self.size, '?'), SREG[self.seg], p)

class Rel(Op):
    def __init__(self, target): self.target = target; self.size = 2
    def __repr__(self): return hex(self.target)

class Far(Op):
    def __init__(self, sel, off): self.sel, self.off = sel, off; self.size = 4
    def __repr__(self): return '%x:%x' % (self.sel, self.off)

class Insn:
    def __init__(self, off):
        self.off = off; self.size = 0; self.op = None; self.ops = []
        self.opsize = 2; self.seg = None; self.rep = None; self.raw = b''
        self.cc = None
    def __repr__(self):
        return '%04x %s%s %s' % (self.off, (self.rep + ' ') if self.rep else '', self.op, ', '.join(map(repr, self.ops)))

class DecodeError(Exception):
    pass

CC = ['o', 'no', 'b', 'ae', 'e', 'ne', 'be', 'a', 's', 'ns', 'p', 'np', 'l', 'ge', 'le', 'g']
ARITH = ['add', 'or', 'adc', 'sbb', 'and', 'sub', 'xor', 'cmp']
SHIFT = ['rol', 'ror', 'rcl', 'rcr', 'shl', 'shr', 'sal', 'sar']

def decode(code, off):
    ins = Insn(off)
    p = off
    seg = None; rep = None; opsize = 2; adsize = 2
    while True:
        b = code[p]
        if b in (0x26, 0x2e, 0x36, 0x3e):
            seg = {0x26: ES, 0x2e: CS, 0x36: SS, 0x3e: DS}[b]; p += 1
        elif b == 0x64: seg = FS; p += 1
        elif b == 0x65: seg = GS; p += 1
        elif b == 0x66: opsize = 4; p += 1
        elif b == 0x67: adsize = 4; p += 1
        elif b == 0xf3: rep = 'rep'; p += 1
        elif b == 0xf2: rep = 'repne'; p += 1
        elif b == 0xf0: p += 1
        else: break
    if adsize != 2:
        raise DecodeError('32-bit addressing at %x' % off)
    ins.seg = seg; ins.rep = rep; ins.opsize = opsize
    os_ = opsize

    def u8():
        nonlocal p; v = code[p]; p += 1; return v
    def s8():
        v = u8(); return v - 256 if v >= 128 else v
    def u16():
        nonlocal p; v = struct.unpack_from('<H', code, p)[0]; p += 2; return v
    def u32():
        nonlocal p; v = struct.unpack_from('<I', code, p)[0]; p += 4; return v
    def imm(sz):
        return u8() if sz == 1 else (u16() if sz == 2 else u32())

    def modrm(size):
        b = u8(); mod = b >> 6; reg = (b >> 3) & 7; rm = b & 7
        if mod == 3:
            return reg, Reg(rm, size), b
        table = [[3, 6], [3, 7], [5, 6], [5, 7], [6], [7], [5], [3]]
        regs = list(table[rm]); dseg = SS if (rm in (2, 3, 6)) else DS
        if mod == 0 and rm == 6:
            regs = []; disp = u16(); dseg = DS
        elif mod == 0: disp = 0
        elif mod == 1: disp = s8() & 0xffff
        else: disp = u16()
        return reg, Mem(regs, disp, seg if seg is not None else dseg, size), b

    def segdef():
        return seg if seg is not None else DS

    op = code[p]; p += 1
    I = ins
    if op < 0x40 and (op & 7) < 6 and op not in (0x0f,):
        k = op >> 3; t = op & 7
        I.op = ARITH[k]
        if t == 0: r, m, _ = modrm(1); I.ops = [m, Reg(r, 1)]
        elif t == 1: r, m, _ = modrm(os_); I.ops = [m, Reg(r, os_)]
        elif t == 2: r, m, _ = modrm(1); I.ops = [Reg(r, 1), m]
        elif t == 3: r, m, _ = modrm(os_); I.ops = [Reg(r, os_), m]
        elif t == 4: I.ops = [Reg(0, 1), Imm(u8(), 1)]
        elif t == 5: I.ops = [Reg(0, os_), Imm(imm(os_), os_)]
    elif op in (0x06, 0x0e, 0x16, 0x1e):
        I.op = 'push'; I.ops = [SReg({0x06: ES, 0x0e: CS, 0x16: SS, 0x1e: DS}[op])]
    elif op in (0x07, 0x17, 0x1f):
        I.op = 'pop'; I.ops = [SReg({0x07: ES, 0x17: SS, 0x1f: DS}[op])]
    elif op in (0x27, 0x2f, 0x37, 0x3f):
        I.op = {0x27: 'daa', 0x2f: 'das', 0x37: 'aaa', 0x3f: 'aas'}[op]
    elif 0x40 <= op < 0x48: I.op = 'inc'; I.ops = [Reg(op - 0x40, os_)]
    elif 0x48 <= op < 0x50: I.op = 'dec'; I.ops = [Reg(op - 0x48, os_)]
    elif 0x50 <= op < 0x58: I.op = 'push'; I.ops = [Reg(op - 0x50, os_)]
    elif 0x58 <= op < 0x60: I.op = 'pop'; I.ops = [Reg(op - 0x58, os_)]
    elif op == 0x60: I.op = 'pusha'
    elif op == 0x61: I.op = 'popa'
    elif op == 0x62: I.op = 'bound'; r, m, _ = modrm(os_); I.ops = [Reg(r, os_), m]
    elif op == 0x68: I.op = 'push'; I.ops = [Imm(imm(os_), os_)]
    elif op == 0x6a: I.op = 'push'; v = s8(); I.ops = [Imm(v & (0xffff if os_ == 2 else 0xffffffff), os_)]
    elif op in (0x69, 0x6b):
        r, m, _ = modrm(os_)
        if op == 0x69: v = imm(os_)
        else:
            v = s8() & (0xffff if os_ == 2 else 0xffffffff)
        I.op = 'imul3'; I.ops = [Reg(r, os_), m, Imm(v, os_)]
    elif 0x70 <= op < 0x80:
        d = s8(); I.op = 'jcc'; I.cc = op - 0x70; I.ops = [Rel((p + d) & 0xffff)]
    elif op in (0x80, 0x81, 0x82, 0x83):
        sz = 1 if op in (0x80, 0x82) else os_
        r, m, _ = modrm(sz)
        if op == 0x83: v = s8() & (0xffff if sz == 2 else 0xffffffff)
        else: v = imm(sz)
        I.op = ARITH[r]; I.ops = [m, Imm(v, sz)]
    elif op in (0x84, 0x85):
        sz = 1 if op == 0x84 else os_; r, m, _ = modrm(sz); I.op = 'test'; I.ops = [m, Reg(r, sz)]
    elif op in (0x86, 0x87):
        sz = 1 if op == 0x86 else os_; r, m, _ = modrm(sz); I.op = 'xchg'; I.ops = [m, Reg(r, sz)]
    elif 0x88 <= op <= 0x8b:
        sz = 1 if op in (0x88, 0x8a) else os_; r, m, _ = modrm(sz)
        I.op = 'mov'; I.ops = [m, Reg(r, sz)] if op <= 0x89 else [Reg(r, sz), m]
    elif op == 0x8c:
        r, m, _ = modrm(2)
        if isinstance(m, Reg) and os_ == 4: m = Reg(m.idx, 4)
        I.op = 'mov'; I.ops = [m, SReg(r)]
    elif op == 0x8d:
        r, m, _ = modrm(os_); I.op = 'lea'; I.ops = [Reg(r, os_), m]
    elif op == 0x8e:
        r, m, _ = modrm(2); I.op = 'mov'; I.ops = [SReg(r), m]
    elif op == 0x8f:
        r, m, _ = modrm(os_); I.op = 'pop'; I.ops = [m]
    elif op == 0x90: I.op = 'nop'
    elif 0x91 <= op <= 0x97: I.op = 'xchg'; I.ops = [Reg(0, os_), Reg(op - 0x90, os_)]
    elif op == 0x98: I.op = 'cbw' if os_ == 2 else 'cwde'
    elif op == 0x99: I.op = 'cwd' if os_ == 2 else 'cdq'
    elif op == 0x9a:
        o = u16(); s = u16(); I.op = 'lcall'; I.ops = [Far(s, o)]
    elif op == 0x9b: I.op = 'nop'   # wait
    elif op == 0x9c: I.op = 'pushf'
    elif op == 0x9d: I.op = 'popf'
    elif op == 0x9e: I.op = 'sahf'
    elif op == 0x9f: I.op = 'lahf'
    elif 0xa0 <= op <= 0xa3:
        sz = 1 if op in (0xa0, 0xa2) else os_
        m = Mem([], u16(), segdef(), sz)
        I.op = 'mov'; I.ops = [Reg(0, sz), m] if op <= 0xa1 else [m, Reg(0, sz)]
    elif 0xa4 <= op <= 0xa7 or 0xaa <= op <= 0xaf:
        nm = {0xa4: 'movs', 0xa6: 'cmps', 0xaa: 'stos', 0xac: 'lods', 0xae: 'scas'}[op & 0xfe]
        I.op = nm; I.strsize = 1 if not (op & 1) else os_
        I.srcseg = segdef()
    elif op in (0xa8, 0xa9):
        sz = 1 if op == 0xa8 else os_; I.op = 'test'; I.ops = [Reg(0, sz), Imm(imm(sz), sz)]
    elif 0xb0 <= op < 0xb8: I.op = 'mov'; I.ops = [Reg(op - 0xb0, 1), Imm(u8(), 1)]
    elif 0xb8 <= op < 0xc0: I.op = 'mov'; I.ops = [Reg(op - 0xb8, os_), Imm(imm(os_), os_)]
    elif op in (0xc0, 0xc1, 0xd0, 0xd1, 0xd2, 0xd3):
        sz = 1 if op in (0xc0, 0xd0, 0xd2) else os_
        r, m, _ = modrm(sz)
        if op in (0xc0, 0xc1): cnt = Imm(u8(), 1)
        elif op in (0xd0, 0xd1): cnt = Imm(1, 1)
        else: cnt = Reg(1, 1)
        I.op = SHIFT[r]
        if I.op == 'sal': I.op = 'shl'
        I.ops = [m, cnt]
    elif op == 0xc2: I.op = 'ret'; I.ops = [Imm(u16(), 2)]
    elif op == 0xc3: I.op = 'ret'
    elif op in (0xc4, 0xc5):
        r, m, _ = modrm(os_ + 2); I.op = 'les' if op == 0xc4 else 'lds'; I.ops = [Reg(r, os_), m]
    elif op in (0xc6, 0xc7):
        sz = 1 if op == 0xc6 else os_; r, m, _ = modrm(sz)
        I.op = 'mov'; I.ops = [m, Imm(imm(sz), sz)]
    elif op == 0xc8:
        a = u16(); b = u8(); I.op = 'enter'; I.ops = [Imm(a, 2), Imm(b, 1)]
    elif op == 0xc9: I.op = 'leave'
    elif op == 0xca: I.op = 'retf'; I.ops = [Imm(u16(), 2)]
    elif op == 0xcb: I.op = 'retf'
    elif op == 0xcc: I.op = 'int'; I.ops = [Imm(3, 1)]
    elif op == 0xcd: I.op = 'int'; I.ops = [Imm(u8(), 1)]
    elif op == 0xcf: I.op = 'iret'
    elif op == 0xd4: I.op = 'aam'; I.ops = [Imm(u8(), 1)]
    elif op == 0xd5: I.op = 'aad'; I.ops = [Imm(u8(), 1)]
    elif op == 0xd6: I.op = 'salc'
    elif op == 0xd7: I.op = 'xlat'; I.srcseg = segdef()
    elif 0xd8 <= op <= 0xdf:
        r, m, _ = modrm(0); I.op = 'fpu'
    elif op in (0xe0, 0xe1, 0xe2):
        d = s8(); I.op = {0xe0: 'loopne', 0xe1: 'loope', 0xe2: 'loop'}[op]; I.ops = [Rel((p + d) & 0xffff)]
    elif op == 0xe3:
        d = s8(); I.op = 'jcxz'; I.ops = [Rel((p + d) & 0xffff)]
    elif op in (0xe4, 0xe5, 0xe6, 0xe7, 0xec, 0xed, 0xee, 0xef, 0x6c, 0x6d, 0x6e, 0x6f):
        if op in (0xe4, 0xe5, 0xe6, 0xe7): u8()
        I.op = 'io'
    elif op == 0xe8:
        d = u16() if os_ == 2 else u32(); I.op = 'call'; I.ops = [Rel((p + d) & 0xffff)]
    elif op == 0xe9:
        d = u16() if os_ == 2 else u32(); I.op = 'jmp'; I.ops = [Rel((p + d) & 0xffff)]
    elif op == 0xea:
        o = u16(); s = u16(); I.op = 'ljmp'; I.ops = [Far(s, o)]
    elif op == 0xeb:
        d = s8(); I.op = 'jmp'; I.ops = [Rel((p + d) & 0xffff)]
    elif op == 0xf4: I.op = 'hlt'
    elif op == 0xf5: I.op = 'cmc'
    elif op in (0xf6, 0xf7):
        sz = 1 if op == 0xf6 else os_; r, m, _ = modrm(sz)
        I.op = ['test', 'test', 'not', 'neg', 'mul', 'imul', 'div', 'idiv'][r]
        I.ops = [m, Imm(imm(sz), sz)] if r < 2 else [m]
    elif op == 0xf8: I.op = 'clc'
    elif op == 0xf9: I.op = 'stc'
    elif op == 0xfa: I.op = 'cli'
    elif op == 0xfb: I.op = 'sti'
    elif op == 0xfc: I.op = 'cld'
    elif op == 0xfd: I.op = 'std'
    elif op == 0xfe:
        r, m, _ = modrm(1)
        if r > 1: raise DecodeError('fe /%d' % r)
        I.op = ['inc', 'dec'][r]; I.ops = [m]
    elif op == 0xff:
        b = code[p]; r = (b >> 3) & 7
        if r in (3, 5):
            r, m, _ = modrm(os_ + 2); I.op = 'lcall_ind' if r == 3 else 'ljmp_ind'; I.ops = [m]
        else:
            r, m, _ = modrm(os_)
            I.op = {0: 'inc', 1: 'dec', 2: 'call_ind', 4: 'jmp_ind', 6: 'push'}.get(r)
            if I.op is None: raise DecodeError('ff /7')
            I.ops = [m]
    elif op == 0x0f:
        op2 = u8()
        if 0x80 <= op2 < 0x90:
            d = u16() if os_ == 2 else u32(); I.op = 'jcc'; I.cc = op2 - 0x80; I.ops = [Rel((p + d) & 0xffff)]
        elif 0x90 <= op2 < 0xa0:
            r, m, _ = modrm(1); I.op = 'setcc'; I.cc = op2 - 0x90; I.ops = [m]
        elif op2 in (0xa0, 0xa8): I.op = 'push'; I.ops = [SReg(FS if op2 == 0xa0 else GS)]
        elif op2 in (0xa1, 0xa9): I.op = 'pop'; I.ops = [SReg(FS if op2 == 0xa1 else GS)]
        elif op2 in (0xb6, 0xb7, 0xbe, 0xbf):
            ssz = 1 if op2 in (0xb6, 0xbe) else 2
            r, m, _ = modrm(ssz); I.op = 'movzx' if op2 < 0xb8 else 'movsx'; I.ops = [Reg(r, os_), m]
        elif op2 == 0xaf:
            r, m, _ = modrm(os_); I.op = 'imul2'; I.ops = [Reg(r, os_), m]
        elif op2 in (0xa4, 0xa5, 0xac, 0xad):
            r, m, _ = modrm(os_)
            cnt = Imm(u8(), 1) if op2 in (0xa4, 0xac) else Reg(1, 1)
            I.op = 'shld' if op2 < 0xa8 else 'shrd'; I.ops = [m, Reg(r, os_), cnt]
        elif op2 in (0xb2, 0xb4, 0xb5):
            r, m, _ = modrm(os_ + 2); I.op = {0xb2: 'lss', 0xb4: 'lfs', 0xb5: 'lgs'}[op2]; I.ops = [Reg(r, os_), m]
        elif op2 in (0xbc, 0xbd):
            r, m, _ = modrm(os_); I.op = 'bsf' if op2 == 0xbc else 'bsr'; I.ops = [Reg(r, os_), m]
        elif op2 in (0xa3, 0xab, 0xb3, 0xbb):
            r, m, _ = modrm(os_); I.op = {0xa3: 'bt', 0xab: 'bts', 0xb3: 'btr', 0xbb: 'btc'}[op2]; I.ops = [m, Reg(r, os_)]
        elif op2 == 0xba:
            r, m, _ = modrm(os_)
            if r < 4: raise DecodeError('0f ba /%d' % r)
            I.op = ['bt', 'bts', 'btr', 'btc'][r - 4]; I.ops = [m, Imm(u8(), 1)]
        else:
            raise DecodeError('0f %02x' % op2)
    else:
        raise DecodeError('opcode %02x' % op)
    ins.size = p - off
    ins.raw = bytes(code[off:p])
    return ins
