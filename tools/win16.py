"""Minimal Win16 environment on Unicorn for running Keynote Gold Multimedia DLLs.
Reference oracle only (not part of the final library)."""
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import struct, sys, os, re
sys.path.insert(0, _HERE)
import ne as nelib
from unicorn import *
from unicorn.x86_const import *

GDT = 0x10000
GDT_ENTRIES = 8192
ARENA = 0x100000          # linear address where selector memory begins
SEGSPACE = 0x10000        # each selector gets its own 64K slot
MEMSIZE = 256 << 20

def _spec(fn):
    t = {}
    for l in open(_os.path.join(_HERE, 'specs', fn)):
        m = re.match(r'^(\d+)\s+(\S+)\s+(?:-\S+\s+)*(\S+?)(\(|\s|$)', l)
        if m: t[int(m.group(1))] = (m.group(3), m.group(2))
    return t
SPECS = {'KERNEL': _spec('krnl386.exe16.spec'), 'USER': _spec('user.exe16.spec'),
         'MMSYSTEM': _spec('mmsystem.spec'), 'KEYBOARD': _spec('keyboard.drv16.spec')}
EQUATES = {('KERNEL', 113): 3, ('KERNEL', 114): 8, ('KERNEL', 178): 0x413}

class Stop(Exception): pass
class Redirect:
    def __init__(self, target, regs, ret): self.target, self.regs, self.ret = target, regs, ret
SAVE_REGS = (UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_ECX, UC_X86_REG_EDX, UC_X86_REG_ESI, UC_X86_REG_EDI,
             UC_X86_REG_EBP, UC_X86_REG_DS, UC_X86_REG_ES, UC_X86_REG_SS, UC_X86_REG_FS, UC_X86_REG_GS)

class Win16:
    def __init__(self, dirpath, log=False):
        self.dir = dirpath; self.log = log
        mu = self.mu = Uc(UC_ARCH_X86, UC_MODE_32)
        mu.mem_map(0, MEMSIZE)
        mu.reg_write(UC_X86_REG_GDTR, (0, GDT, GDT_ENTRIES * 8 - 1, 0))
        mu.reg_write(UC_X86_REG_CR0, mu.reg_read(UC_X86_REG_CR0) | 1)
        self.next_idx = 0x10
        self.sel_size = {}
        self.sel_base = {}
        self.modules = {}       # name -> module dict
        self.handles = {}       # hInstance(sel) -> module
        self.thunks = {}        # offset -> (name, handler)
        self.thunk_by_name = {}
        self.ticks = 0
        self.timers = []
        self.files = {}
        self.next_fh = 5
        self.wave_out = []      # list of bytes written via waveOutWrite
        self.mmio_out = bytearray()
        self.events = []
        # thunk segment
        self.tsel = self.alloc(0x10000, code=True)
        self.tbase = self.sel_base[self.tsel]
        self.tnext = 0
        mu.mem_write(self.tbase, b'\xf4' * 0x10000)
        mu.hook_add(UC_HOOK_CODE, self._thunk_hook, begin=self.tbase, end=self.tbase + 0xffff)
        mu.hook_add(UC_HOOK_INTR, self._intr)
        # stack
        self.ss = self.alloc(0x10000)
        self.sp0 = 0xfff0
        self.ret_trap = self.thunk('__RETTRAP', None)
        self.cont_thunk = self.thunk('__CONT', None)
        self.cont_stack = []
        self.pending_init = []
        self.dos_env = self.alloc(0x100)
        mu.mem_write(self.sel_base[self.dos_env], b'PATH=C:\\\x00windir=C:\\WINDOWS\x00\x00')
        self.depth = 0
        self.dta = (0, 0)
        self.vxd_params = {}
        self.tick_step = 1

    # ---------- selectors / memory
    def set_desc(self, idx, base, limit, code):
        acc = 0x9b if code else 0x93
        d = struct.pack('<HHBBBB', limit & 0xffff, base & 0xffff, (base >> 16) & 0xff, acc,
                        (limit >> 16) & 0xf, (base >> 24) & 0xff)
        self.mu.mem_write(GDT + idx * 8, d)

    def alloc(self, size, n=1, code=False):
        """allocate n consecutive selectors with contiguous 64K-spaced bases"""
        idx = self.next_idx; self.next_idx += n
        first = idx * 8
        for k in range(n):
            sel = (idx + k) * 8
            base = ARENA + (idx + k) * SEGSPACE
            rem = size - k * 0x10000
            lim = 0xffff if rem > 0x10000 or n > 1 else max(rem, 1) - 1
            self.set_desc(idx + k, base, 0xffff, code)   # generous limits
            self.sel_base[sel] = base
            self.sel_size[sel] = min(max(rem, 0), 0x10000) if n > 1 else size
            self.mu.mem_write(base, bytes(min(0x10000, max(rem, 0)) if n > 1 else min(size, 0x10000)))
        return first

    def lin(self, sel, off):
        sel &= ~7
        if sel not in self.sel_base:
            raise Exception('bad selector %x' % sel)
        return self.sel_base[sel] + off

    def rd(self, sel, off, n): return bytes(self.mu.mem_read(self.lin(sel, off), n))
    def wr(self, sel, off, b): self.mu.mem_write(self.lin(sel, off), bytes(b))
    def rw(self, sel, off): return struct.unpack('<H', self.rd(sel, off, 2))[0]
    def rl(self, sel, off): return struct.unpack('<I', self.rd(sel, off, 4))[0]
    def ww(self, sel, off, v): self.wr(sel, off, struct.pack('<H', v & 0xffff))
    def wl(self, sel, off, v): self.wr(sel, off, struct.pack('<I', v & 0xffffffff))
    def rstr(self, segptr):
        sel, off = segptr >> 16, segptr & 0xffff
        if sel == 0: return None
        out = bytearray()
        while True:
            c = self.rd(sel, off + len(out), 1)[0]
            if c == 0: break
            out.append(c)
        return out.decode('latin1')

    # ---------- thunks
    def thunk(self, name, handler, argbytes=0, pascal=True):
        off = self.tnext; self.tnext += 4
        self.thunks[off] = (name, handler, argbytes, pascal)
        return (self.tsel << 16) | off

    def reg(self, r): return self.mu.reg_read(r)
    def setreg(self, r, v): self.mu.reg_write(r, v)

    def _thunk_hook(self, mu, addr, size, ud):
        off = addr - self.tbase
        if off not in self.thunks:
            return
        name, handler, argbytes, pascal = self.thunks[off]
        if name == '__RETTRAP':
            mu.emu_stop(); return
        ss = self.reg(UC_X86_REG_SS); sp = self.reg(UC_X86_REG_SP)
        retip = self.rw(ss, sp); retcs = self.rw(ss, sp + 2)
        args = self.rd(ss, sp + 4, argbytes) if argbytes else b''
        if name == '__CONT':
            st = self.cont_stack.pop()
            for r, v in st['regs'].items(): self.setreg(r, v)
            self.setreg(UC_X86_REG_AX, st['ret'] & 0xffff); self.setreg(UC_X86_REG_DX, 0)
            return
        if handler is None:
            raise Exception('unimplemented API %s' % name)
        if self.log: print('API', name, args.hex(), file=sys.stderr)
        res = handler(args)
        if isinstance(res, Redirect):
            # return state for after the redirected call
            regs = {r: self.reg(r) for r in SAVE_REGS}
            regs[UC_X86_REG_ESP] = sp + 4 + (argbytes if pascal else 0)
            regs[UC_X86_REG_CS] = retcs; regs[UC_X86_REG_EIP] = retip
            self.cont_stack.append({'regs': regs, 'ret': res.ret})
            nsp = sp + 4 + (argbytes if pascal else 0) - 0x20
            nsp -= 2; self.ww(ss, nsp, self.tsel)
            nsp -= 2; self.ww(ss, nsp, self.cont_thunk & 0xffff)
            self.setreg(UC_X86_REG_ESP, nsp)
            for r, v in res.regs.items(): self.setreg(r, v)
            self.setreg(UC_X86_REG_CS, res.target >> 16)
            self.setreg(UC_X86_REG_EIP, res.target & 0xffff)
            return
        if res is not None:
            if isinstance(res, tuple):
                self.setreg(UC_X86_REG_AX, res[0] & 0xffff); self.setreg(UC_X86_REG_DX, res[1] & 0xffff)
            else:
                self.setreg(UC_X86_REG_AX, res & 0xffff); self.setreg(UC_X86_REG_DX, (res >> 16) & 0xffff)
        ss = self.reg(UC_X86_REG_SS); sp = self.reg(UC_X86_REG_SP)
        self.setreg(UC_X86_REG_SP, sp + 4 + (argbytes if pascal else 0))
        self.setreg(UC_X86_REG_CS, retcs)
        self.setreg(UC_X86_REG_EIP, retip)

    # ---------- module loading
    def load(self, name):
        key = name.upper()
        if key.endswith('.DLL'): key = key[:-4]
        if key in self.modules: return self.modules[key]
        path = None
        for fn in os.listdir(self.dir):
            if fn.upper() in (key + '.DLL', key + '.EXE', key + '.DRV'):
                path = os.path.join(self.dir, fn)
        if path is None:
            return None
        m = nelib.parse(path)
        m['name'] = key
        sels = []
        for s in m['segs']:
            size = max(s['minalloc'], s['len']) if s['minalloc'] else 0x10000
            if s['minalloc'] == 0x10000 and s['len'] and s['len'] < 0x10000: size = 0x10000
            sel = self.alloc(size, code=not (s['flags'] & 1))
            if s['off']:
                self.wr(sel, 0, m['d'][s['off']:s['off'] + s['len']])
            sels.append(sel)
        m['sels'] = sels
        self.modules[key] = m
        m['hinst'] = sels[m['autodata'] - 1] if m['autodata'] else sels[0]
        self.handles[m['hinst']] = m
        # exports by name
        m['exports'] = {}
        for o, nm in m['res'][1:] + m['nres'][1:]:
            if o in m['ents']:
                sg, of = m['ents'][o]
                m['exports'][nm.upper()] = (sels[sg - 1] << 16) | of
        m['ord'] = {o: (sels[v[0] - 1] << 16) | v[1] for o, v in m['ents'].items()}
        # relocations
        for s in m['segs']:
            for r in nelib.relocs(m, s['i']):
                self.apply_reloc(m, s, r)
        if self.log: print('loaded', key, [hex(x) for x in sels], file=sys.stderr)
        return m

    def resolve_import(self, modname, ordinal=None, name=None):
        if modname in SPECS:
            if (modname, ordinal) in EQUATES:
                return ('equ', EQUATES[(modname, ordinal)])
            nm = SPECS[modname].get(ordinal, ('ord%d' % ordinal,))[0] if ordinal else name
            key = modname + '.' + nm
            if key not in self.thunk_by_name:
                h = getattr(self, 'api_' + nm, None)
                argb, pas = API_ARGS.get(nm, (0, True))
                self.thunk_by_name[key] = self.thunk(key, h, argb, pas)
            return ('ptr', self.thunk_by_name[key])
        mod = self.load(modname)
        if ordinal: return ('ptr', mod['ord'][ordinal])
        return ('ptr', mod['exports'][name.upper()])

    def apply_reloc(self, m, s, r):
        segsel = m['sels'][s['i'] - 1]
        if r['rtype'] == 0:
            if (r['a'] & 0xff) == 0xff:
                tgt = ('ptr', m['ord'][r['b']])
            else:
                tgt = ('ptr', (m['sels'][(r['a'] & 0xff) - 1] << 16) | r['b'])
        elif r['rtype'] == 1:
            tgt = self.resolve_import(m['mods'][r['a'] - 1], ordinal=r['b'])
        elif r['rtype'] == 2:
            tgt = self.resolve_import(m['mods'][r['a'] - 1], name=nelib.impname(m, r['a'], r['b']))
        else:
            if self.log: print('OSFIXUP ignored', r, file=sys.stderr)
            return
        kind, val = tgt
        st = r['stype']
        def patch(off, add):
            if kind == 'equ':
                if st == 2 or st == 5:
                    old = self.rw(segsel, off) if add else 0
                    self.ww(segsel, off, val + old)
                elif st == 0:
                    self.wr(segsel, off, bytes([val & 0xff]))
                else:
                    raise Exception('equ stype %d' % st)
                return
            sel, of = val >> 16, val & 0xffff
            if st == 0:
                self.wr(segsel, off, bytes([of & 0xff]))
            elif st == 2:
                self.ww(segsel, off, sel)
            elif st == 3:
                old = self.rw(segsel, off) if add else 0
                self.ww(segsel, off, of + old); self.ww(segsel, off + 2, sel)
            elif st == 5:
                old = self.rw(segsel, off) if add else 0
                self.ww(segsel, off, of + old)
            else:
                raise Exception('stype %d' % st)
        off = r['off']
        if r['additive']:
            patch(off, True)
        else:
            n = 0
            while off != 0xffff and n < 100000:
                nxt = self.rw(segsel, off)
                patch(off, False)
                off = nxt; n += 1

    # ---------- calling into 16-bit code
    def call_far(self, farptr, args=(), regs=None, words=None):
        """call far pascal/cdecl function; args are pushed in order given (list of 16-bit words)"""
        mu = self.mu
        saved = None
        if self.depth:
            saved = {r: self.reg(r) for r in (UC_X86_REG_EAX, UC_X86_REG_EBX, UC_X86_REG_ECX, UC_X86_REG_EDX,
                     UC_X86_REG_ESI, UC_X86_REG_EDI, UC_X86_REG_EBP, UC_X86_REG_ESP, UC_X86_REG_EIP,
                     UC_X86_REG_CS, UC_X86_REG_DS, UC_X86_REG_ES, UC_X86_REG_SS, UC_X86_REG_EFLAGS,
                     UC_X86_REG_FS, UC_X86_REG_GS)}
            sp = self.reg(UC_X86_REG_SP) - 0x40
            ss = self.reg(UC_X86_REG_SS)
        else:
            ss = self.ss; sp = self.sp0
        for w in args:
            sp -= 2; self.ww(ss, sp, w)
        sp -= 2; self.ww(ss, sp, self.tsel)
        sp -= 2; self.ww(ss, sp, self.ret_trap & 0xffff)
        self.setreg(UC_X86_REG_SS, ss); self.setreg(UC_X86_REG_ESP, sp)
        self.setreg(UC_X86_REG_EBP, 0)
        if regs:
            for r, v in regs.items(): self.setreg(r, v)
        if not regs or UC_X86_REG_DS not in regs:
            self.setreg(UC_X86_REG_DS, 0);
        self.setreg(UC_X86_REG_ES, 0)
        self.setreg(UC_X86_REG_FS, 0); self.setreg(UC_X86_REG_GS, 0)
        self.setreg(UC_X86_REG_CS, farptr >> 16)
        self.depth += 1
        try:
            mu.emu_start(farptr & 0xffff, self.tbase + (self.ret_trap & 0xffff) + 0x100000000, count=0)
        finally:
            self.depth -= 1
        res = (self.reg(UC_X86_REG_AX), self.reg(UC_X86_REG_DX))
        if saved:
            for r, v in saved.items(): self.setreg(r, v)
        return res

    def init_dll(self, m):
        cs = m['sels'][m['cs'] - 1]
        ds = m['hinst']
        r = self.call_far((cs << 16) | m['ip'], regs={UC_X86_REG_DS: ds, UC_X86_REG_DI: m['hinst'],
                          UC_X86_REG_CX: m['heap'], UC_X86_REG_ES: 0, UC_X86_REG_SI: 0})
        return r

    # ---------- interrupts
    def _intr(self, mu, intno, ud):
        if intno == 0x21:
            self.dos()
        elif intno == 0x31:
            self.dpmi()
        elif intno == 0x2f:
            self.int2f()
        else:
            raise Exception('unhandled int %x at %x:%x' % (intno, self.reg(UC_X86_REG_CS), self.reg(UC_X86_REG_EIP)))

    def setcf(self, c):
        f = self.reg(UC_X86_REG_EFLAGS)
        self.setreg(UC_X86_REG_EFLAGS, (f | 1) if c else (f & ~1))

    def int2f(self):
        ax = self.reg(UC_X86_REG_AX)
        if ax == 0x1684:    # get VxD API entry
            bx = self.reg(UC_X86_REG_BX)
            if bx == 0x3aa8:
                if not hasattr(self, 'vxd_thunk'):
                    self.vxd_thunk = self.thunk('VKNGMMD.PMAPI', self.vxd_pmapi, 0, False)
                self.setreg(UC_X86_REG_DI, self.vxd_thunk & 0xffff); self.setreg(UC_X86_REG_ES, self.vxd_thunk >> 16)
            else:
                self.setreg(UC_X86_REG_DI, 0); self.setreg(UC_X86_REG_ES, 0)
        elif ax == 0x1686:  # DPMI: in protected mode
            self.setreg(UC_X86_REG_AX, 0)
        elif ax == 0x1600:
            self.setreg(UC_X86_REG_AX, 0x0a03)
        else:
            if self.log: print('int2f', hex(ax), file=sys.stderr)

    def dpmi(self):
        ax = self.reg(UC_X86_REG_AX)
        if self.log: print('DPMI', hex(ax), file=sys.stderr)
        if ax == 0x300:
            es = self.reg(UC_X86_REG_ES); di = self.reg(UC_X86_REG_DI)
            intno = self.reg(UC_X86_REG_BL)
            rax = self.rl(es, di + 0x1c); rbx = self.rl(es, di + 0x10)
            if intno == 0x2f and (rax & 0xffff) == 0x1684 and (rbx & 0xffff) == 0x3aa8:
                self.ww(es, di + 0x22, 0xf000); self.ww(es, di + 0x00, 0x1234)   # fake V86 entry
            self.events.append(('rmint', hex(intno), hex(rax), hex(rbx)))
            self.setcf(False)
        elif ax == 0x400:
            self.setreg(UC_X86_REG_AX, 0x005a); self.setreg(UC_X86_REG_BX, 5)
            self.setreg(UC_X86_REG_CL, 3); self.setreg(UC_X86_REG_DX, 0x0870); self.setcf(False)
        elif ax == 0x006:
            b = self.sel_base.get(self.reg(UC_X86_REG_BX) & ~7, 0)
            self.setreg(UC_X86_REG_CX, b >> 16); self.setreg(UC_X86_REG_DX, b & 0xffff); self.setcf(False)
        elif ax == 0x200:
            self.setreg(UC_X86_REG_CX, 0); self.setreg(UC_X86_REG_DX, 0); self.setcf(False)
        elif ax in (0x301, 0x302):
            es = self.reg(UC_X86_REG_ES); di = self.reg(UC_X86_REG_DI)
            self.events.append(('rmcall', ax, self.rd(es, di, 0x32).hex()))
            self.setcf(True)
        else:
            self.setcf(True)

    def dos(self):
        ah = self.reg(UC_X86_REG_AH); ax = self.reg(UC_X86_REG_AX)
        ds = self.reg(UC_X86_REG_DS); dx = self.reg(UC_X86_REG_DX)
        bx = self.reg(UC_X86_REG_BX); cx = self.reg(UC_X86_REG_CX)
        if self.log: print('DOS', hex(ax), file=sys.stderr)
        self.setcf(False)
        if ah == 0x30: self.setreg(UC_X86_REG_AX, 0x1606)
        elif ah == 0x19: self.setreg(UC_X86_REG_AL, 2)
        elif ah == 0x2a:  # date: fixed
            self.setreg(UC_X86_REG_CX, 2000); self.setreg(UC_X86_REG_DX, 0x0101); self.setreg(UC_X86_REG_AL, 6)
        elif ah == 0x2c:
            t = self.ticks // 10
            self.setreg(UC_X86_REG_CX, ((t // 360000) % 24) << 8 | (t // 6000) % 60)
            self.setreg(UC_X86_REG_DX, ((t // 100) % 60) << 8 | t % 100)
        elif ah == 0x3d:
            fn = self.rstr((ds << 16) | dx)
            path = os.path.join(self.dir, os.path.basename(fn.replace('\\', '/')))
            ok = None
            for f in os.listdir(self.dir):
                if f.upper() == os.path.basename(fn.replace('\\', '/')).upper(): ok = os.path.join(self.dir, f)
            if self.log: print('open', fn, ok, file=sys.stderr)
            if not ok:
                self.setreg(UC_X86_REG_AX, 2); self.setcf(True)
            else:
                h = self.next_fh; self.next_fh += 1
                self.files[h] = [open(ok, 'rb').read(), 0]
                self.setreg(UC_X86_REG_AX, h)
        elif ah == 0x3e:
            self.files.pop(bx, None)
        elif ah == 0x3f:
            if bx in self.files:
                f = self.files[bx]; data = f[0][f[1]:f[1] + cx]; f[1] += len(data)
                self.wr(ds, dx, data); self.setreg(UC_X86_REG_AX, len(data))
            else:
                self.setreg(UC_X86_REG_AX, 0)
        elif ah == 0x40:
            data = self.rd(ds, dx, cx)
            if bx in (1, 2): sys.stderr.write('[DOSOUT] ' + data.decode('latin1'))
            self.setreg(UC_X86_REG_AX, cx)
        elif ah == 0x42:
            f = self.files[bx]; off = (cx << 16) | dx
            al = ax & 0xff
            if al == 0: f[1] = off
            elif al == 1: f[1] += off
            else: f[1] = len(f[0]) + off
            self.setreg(UC_X86_REG_AX, f[1] & 0xffff); self.setreg(UC_X86_REG_DX, f[1] >> 16)
        elif ah == 0x44:
            self.setreg(UC_X86_REG_DX, 0x80 if bx < 5 else 0);
        elif ah == 0x4c:
            raise Exception('DOS exit')
        elif ah in (0x25, 0x35):
            self.setreg(UC_X86_REG_ES, 0); self.setreg(UC_X86_REG_BX, 0)
        elif ah == 0x0e:
            self.setreg(UC_X86_REG_AL, 26)
        elif ah == 0x43:
            fn = self.rstr((ds << 16) | dx)
            if self.findfile(fn): self.setreg(UC_X86_REG_CX, 0x20)
            else: self.setreg(UC_X86_REG_AX, 2); self.setcf(True)
        elif ah == 0x47:
            self.wr(ds, self.reg(UC_X86_REG_SI), b'KEYNOTE\0')
        elif ah == 0x1a:
            self.dta = (ds, dx)
        elif ah == 0x2f:
            self.setreg(UC_X86_REG_ES, self.dta[0]); self.setreg(UC_X86_REG_BX, self.dta[1])
        elif ah in (0x4e, 0x4f):
            self.setreg(UC_X86_REG_AX, 18); self.setcf(True)
        elif ah == 0x3c:
            self.setreg(UC_X86_REG_AX, 5); self.setcf(True)
        else:
            raise Exception('unhandled DOS %x' % ax)

    def findfile(self, fn):
        b = os.path.basename(fn.replace('\\', '/')).upper()
        for f in os.listdir(self.dir):
            if f.upper() == b: return os.path.join(self.dir, f)
        return None

    def vxd_pmapi(self, a):
        ss = self.reg(UC_X86_REG_SS); sp = self.reg(UC_X86_REG_SP)
        fn = self.rw(ss, sp + 4); p = self.rl(ss, sp + 6)
        self.events.append(('vxd', fn, hex(p)))
        if self.log: print('VXD fn', fn, hex(p), file=sys.stderr)
        if fn == 7:
            self.wr(p >> 16, p & 0xffff, struct.pack('<HHHH', 1, 0xf, 8, 2))
        self.vxd_params[fn] = p
        return 0

    # ---------- API helpers
    @staticmethod
    def a(args, fmt): return struct.unpack('<' + fmt, args)

    # KERNEL
    def api_GetVersion(self, a): return (0x0a03, 0x0616)
    def api_LocalInit(self, a): return 1
    def api_InitTask(self, a): return 1
    def api_SetErrorMode(self, a): return 0
    def api_LockSegment(self, a):
        (s,) = self.a(a, 'H'); return s
    def api_GetModuleUsage(self, a): return 1
    def api_FatalExit(self, a): raise Exception('FatalExit')
    def api_FatalAppExit(self, a):
        s, = struct.unpack('<I', a[:4]); raise Exception('FatalAppExit ' + str(self.rstr(s)))
    def api_GetDOSEnvironment(self, a): return (0, self.dos_env)
    def api_GlobalAlloc(self, a):
        size, flags = self.a(a, 'IH')
        if size == 0: size = 1
        n = (size + 0xffff) // 0x10000
        sel = self.alloc(size, n=n) if n > 1 else self.alloc(size)
        if self.log: print('GlobalAlloc', hex(size), hex(flags), '->', hex(sel), file=sys.stderr)
        return sel
    def api_GlobalReAlloc(self, a):
        flags, size, h = self.a(a, 'HIH')
        old = self.sel_size.get(h, 0)
        if size <= 0x10000:
            if size > old:
                pass  # slot is 64K already, zero-filled at alloc
            self.sel_size[h] = size
            return h
        n = (size + 0xffff) // 0x10000
        ns = self.alloc(size, n=n)
        self.mu.mem_write(self.sel_base[ns], bytes(self.mu.mem_read(self.sel_base[h], min(old, 0x10000))))
        return ns
    def api_GlobalFree(self, a): return 0
    def api_GlobalLock(self, a):
        (h,) = self.a(a, 'H'); return (0, h) if h else (0, 0)
    def api_GlobalUnlock(self, a): return 0
    def api_GlobalSize(self, a):
        (h,) = self.a(a, 'H'); return self.sel_size.get(h, 0)
    def api_GetModuleFileName(self, a):
        size, buf, h = self.a(a, 'HIH')
        m = self.handles.get(h)
        nm = 'C:\\KEYNOTE\\%s.DLL' % (m['name'] if m else 'KNGMM')
        b = nm.encode()[:size - 1] + b'\0'
        self.wr(buf >> 16, buf & 0xffff, b); return len(b) - 1
    def api_LoadLibrary(self, a):
        (p,) = self.a(a, 'I'); nm = self.rstr(p)
        base = os.path.basename(nm.replace('\\', '/'))
        if self.log: print('LoadLibrary', nm, file=sys.stderr)
        key = base.upper().replace('.DLL', '')
        fresh = key not in self.modules
        m = self.load(base)
        if m is None: return 2
        if fresh:
            cs = m['sels'][m['cs'] - 1]
            return Redirect((cs << 16) | m['ip'], {UC_X86_REG_DS: m['hinst'], UC_X86_REG_DI: m['hinst'],
                            UC_X86_REG_CX: m['heap'], UC_X86_REG_ES: 0, UC_X86_REG_SI: 0}, m['hinst'])
        return m['hinst']
    def api_FreeLibrary(self, a): return 0
    def api_GetProcAddress(self, a):
        p, h = self.a(a, 'IH')
        m = self.handles[h]
        if p >> 16 == 0:
            return m['ord'][p & 0xffff]
        nm = self.rstr(p).upper()
        return m['exports'].get(nm, 0)
    def api_MakeProcInstance(self, a):
        inst, p = self.a(a, 'HI'); return p
    def api_GetPrivateProfileString(self, a):
        fn, size, buf, dflt, key, sect = self.a(a, 'IHIIII')
        sect = self.rstr(sect); key = self.rstr(key); dflt = self.rstr(dflt) or ''
        val = self.profile(sect, key, dflt)
        b = val.encode('latin1')[:size - 1] + b'\0'
        self.wr(buf >> 16, buf & 0xffff, b)
        if self.log: print('Profile', sect, key, '->', val, file=sys.stderr)
        return len(b) - 1
    def profile(self, sect, key, dflt):
        ini = self.ini
        return ini.get((sect.upper(), key.upper()), dflt) if key else dflt
    def api_DOS3Call(self, a):
        self.dos(); return None
    def api_AllocDStoCSAlias(self, a):
        (s,) = self.a(a, 'H')
        idx = self.next_idx; self.next_idx += 1
        self.set_desc(idx, self.sel_base[s], 0xffff, True)
        self.sel_base[idx * 8] = self.sel_base[s]; self.sel_size[idx * 8] = self.sel_size[s]
        return idx * 8
    def api_FreeSelector(self, a): return 0
    def api_GlobalDOSAlloc(self, a):
        (size,) = self.a(a, 'I'); sel = self.alloc(size); return (sel, 0x9000)
    def api_GlobalDOSFree(self, a): return 0
    # USER
    def api_GetTickCount(self, a):
        self.ticks += self.tick_step
        return self.ticks
    def api_MessageBox(self, a):
        t, cap, txt, h = self.a(a, 'HIIH')
        self.events.append(('MessageBox', self.rstr(txt), self.rstr(cap))); return 1
    def api_SetTimer(self, a):
        fn, el, idd, hw = self.a(a, 'IHHH')
        self.timers.append((fn, el, idd, hw)); return idd or 1
    def api_KillTimer(self, a): return 1
    def api_PeekMessage(self, a): return 0
    def api_WaitMessage(self, a): return 0
    def api_TranslateMessage(self, a): return 0
    def api_DispatchMessage(self, a): return 0
    def api_LoadString(self, a):
        size, buf, idd, h = self.a(a, 'HIHH')
        self.wr(buf >> 16, buf & 0xffff, b'\0'); return 0
    def api_AnsiToOemBuff(self, a):
        n, dst, src = self.a(a, 'HII')
        self.wr(dst >> 16, dst & 0xffff, self.rd(src >> 16, src & 0xffff, n or 0x10000)); return 0
    def api__wsprintf(self, a):
        ss = self.reg(UC_X86_REG_SS); sp = self.reg(UC_X86_REG_SP)
        buf = self.rl(ss, sp + 4); fmt = self.rstr(self.rl(ss, sp + 8))
        self.wr(buf >> 16, buf & 0xffff, fmt.encode('latin1')[:200] + b'\0')
        return len(fmt)
    def api_DefDriverProc(self, a): return 0
    def api_OpenDriver(self, a): return 0
    def api_CloseDriver(self, a): return 0
    def api_SendDriverMessage(self, a): return 0
    # MMSYSTEM
    def api_waveOutGetNumDevs(self, a): return 1
    def api_waveOutGetDevCaps(self, a):
        size, p, dev = self.a(a, 'HIH')
        caps = struct.pack('<HHI32sIHH', 1, 1, 0x100, b'Emulated Wave', 0xfff, 1, 0)[:size]
        self.wr(p >> 16, p & 0xffff, caps); return 0
    def api_waveOutOpen(self, a):
        flags, inst, cb, fmt, dev, ph = self.a(a, 'IIIIHI')
        self.events.append(('waveOutOpen', self.rd(fmt >> 16, fmt & 0xffff, 16).hex(), hex(flags)))
        if ph: self.ww(ph >> 16, ph & 0xffff, 0x77)
        return 0
    def api_waveOutClose(self, a): return 0
    def api_waveOutPrepareHeader(self, a):
        size, hdr, h = self.a(a, 'HIH')
        f = self.rl(hdr >> 16, (hdr & 0xffff) + 16); self.wl(hdr >> 16, (hdr & 0xffff) + 16, f | 2); return 0
    def api_waveOutUnprepareHeader(self, a):
        size, hdr, h = self.a(a, 'HIH')
        f = self.rl(hdr >> 16, (hdr & 0xffff) + 16); self.wl(hdr >> 16, (hdr & 0xffff) + 16, f & ~2); return 0
    def api_waveOutWrite(self, a):
        size, hdr, h = self.a(a, 'HIH')
        s, o = hdr >> 16, hdr & 0xffff
        data = self.rl(s, o); ln = self.rl(s, o + 4)
        pcm = self.rd(data >> 16, data & 0xffff, ln)
        self.wave_out.append(pcm)
        f = self.rl(s, o + 16); self.wl(s, o + 16, f | 1)   # WHDR_DONE immediately
        return 0
    def api_waveOutReset(self, a): return 0
    def api_waveOutGetPosition(self, a):
        size, p, h = self.a(a, 'HIH')
        n = sum(len(x) for x in self.wave_out)
        self.wr(p >> 16, p & 0xffff, struct.pack('<HI', 4, n)); return 0
    def api_mmioOpen(self, a):
        fl, info, fn = self.a(a, 'IIIx'[:3]) if False else struct.unpack('<III', a)
        self.events.append(('mmioOpen', self.rstr(fn), hex(fl)))
        self.mmio_out = bytearray(); return 0x55
    def api_mmioClose(self, a):
        self.events.append(('mmioClose',)); return 0
    def api_mmioWrite(self, a):
        n, p, h = struct.unpack('<IIH', a)
        self.mmio_out += self.rd(p >> 16, p & 0xffff, n); return n
    def api_mmioAscend(self, a): return 0
    def api_mmioCreateChunk(self, a): return 0

API_ARGS = {
    'FatalExit': (2, True), 'GetVersion': (0, True), 'LocalInit': (6, True), 'GlobalAlloc': (6, True),
    'GlobalReAlloc': (8, True), 'GlobalFree': (2, True), 'GlobalLock': (2, True), 'GlobalUnlock': (2, True),
    'GlobalSize': (2, True), 'LockSegment': (2, True), 'GetModuleUsage': (2, True),
    'GetModuleFileName': (8, True), 'GetProcAddress': (6, True), 'MakeProcInstance': (6, True),
    'InitTask': (0, True), 'LoadLibrary': (4, True), 'FreeLibrary': (2, True), 'DOS3Call': (0, True),
    'SetErrorMode': (2, True), 'GetPrivateProfileString': (22, True), 'GetDOSEnvironment': (0, True),
    'FatalAppExit': (6, True), 'AllocDStoCSAlias': (2, True), 'FreeSelector': (2, True),
    'GlobalDOSAlloc': (4, True), 'GlobalDOSFree': (2, True),
    'MessageBox': (12, True), 'SetTimer': (10, True), 'KillTimer': (4, True), 'GetTickCount': (0, True),
    'PeekMessage': (12, True), 'WaitMessage': (0, True), 'TranslateMessage': (4, True),
    'DispatchMessage': (4, True), 'LoadString': (10, True), 'SendDriverMessage': (12, True),
    'OpenDriver': (12, True), 'CloseDriver': (10, True), 'DefDriverProc': (16, True),
    '_wsprintf': (0, False), 'AnsiToOemBuff': (10, True),
    'waveOutGetNumDevs': (0, True), 'waveOutGetDevCaps': (8, True), 'waveOutOpen': (22, True),
    'waveOutClose': (2, True), 'waveOutPrepareHeader': (8, True), 'waveOutUnprepareHeader': (8, True),
    'waveOutWrite': (8, True), 'waveOutReset': (2, True), 'waveOutGetPosition': (8, True),
    'mmioOpen': (12, True), 'mmioClose': (4, True), 'mmioWrite': (10, True), 'mmioAscend': (8, True),
    'mmioCreateChunk': (8, True),
}

def read_ini(path):
    d = {}; sect = ''
    for l in open(path, encoding='latin1'):
        l = l.strip()
        if not l or l.startswith(';'): continue
        if l.startswith('['): sect = l.strip('[]').upper(); continue
        if '=' in l:
            k, v = l.split('=', 1); d[(sect, k.strip().upper())] = v.strip()
    return d
