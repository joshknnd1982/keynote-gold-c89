"""Reference host: the same host algorithm as kgmm.c, running the ORIGINAL engine
code in the Unicorn-based Win16 environment.  Used to verify the C library."""
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import sys, struct
sys.path.insert(0, _HERE)
from snapshot import make_oracle
from win16 import UC_X86_REG_DS

TICK_MS = 50
IDLE_TICKS = 4

class Ref:
    def __init__(self):
        self.o = make_oracle(); self.w = self.o.w
        self.count = 0; self.mode = 0; self.b2 = 0; self.acc = 0
        self.kcs = self.o.m['sels'][0]
        # power-on state of the library: one empty utterance (see kgmm.h)
        self.write_byte(13); self.sync()
        self.count = 0; self.mode = 0
        self.n0 = len(self.w.wave_out)           # nothing before this is part of the output
    # --- engine access
    def q(self): return self.w.rw(self.o.qsel, self.o.qoff), self.w.rw(self.o.qsel, self.o.qoff + 2)
    def st8(self, off): return self.w.rd(self.o.ssel, self.o.soff + off, 1)[0]
    def tick(self):
        n = len(self.w.wave_out)
        self.w.ticks = (self.w.ticks + TICK_MS) & 0xffffffff
        self.w.call_far(self.o.timer, [0, 0x113, 1, 0, 0])
        return sum(len(b) for b in self.w.wave_out[n:]) // 2
    def idle(self):
        h, t = self.q(); return h == t and self.st8(0xa) == 0
    def sync(self):
        quiet = 0; total = 0
        for _ in range(200000):
            r = self.tick(); total += r
            if r == 0 and self.idle():
                quiet += 1
                if quiet >= IDLE_TICKS: break
            else: quiet = 0
        return total
    def mailbox(self, cmd, a1, a2):
        self.w.call_far((self.kcs << 16) | 0, [a2 & 0xffff, a1 & 0xffff, cmd])
    def queue_put(self, c):
        h, t = self.q(); nt = (t + 1) & 0x7f; r = 0
        if nt == h: r = 1
        else:
            self.w.wr(self.o.qsel, self.o.qoff + 4 + t, bytes([c])); self.w.ww(self.o.qsel, self.o.qoff + 2, nt)
        self.w.wr(self.o.ssel, self.o.soff + 0xa, b'\x01')
        return r
    def proto(self, c):
        if self.count:
            self.count -= 1
            m = self.mode
            if m == 1:
                if c == 0xf0: self.w.wr(self.o.ssel, self.o.soff + 4, bytes([self.st8(5)])); return 0
                if 0xe0 <= c <= 0xef:
                    lang = self.st8(4) if c == 0xe0 else 0xef - c
                    mask = self.st8(0) | (self.st8(1) << 8)
                    if lang < 16 and (1 << lang) & mask: self.mailbox(2, lang, 0); return 0
                    return 0xff
                return 0xff
            if m == 2: return None  # queries not compared
            if m == 4: self.mailbox(1, ((((c - 0x80) & 0xffff) * 2) - 0x63) & 0xffff, 0); return 0
            if m == 5: self.mailbox(3, c - 0x80 if c >= 0x80 else 0, 0); return 0
            if m == 6:
                k = self.count
                if k == 4: self.b2 = c; self.acc = 0
                elif k in (3, 1): self.acc = (self.acc + (c << 8)) & 0xffff
                elif k == 2: self.acc = (self.acc + c) & 0xffff
                else:
                    self.acc = (self.acc + c) & 0xffff; self.mailbox(4, self.b2, self.acc)
                return 0
            return self.queue_put(c)
        if c <= 0x1f:
            self.mode = c
            if c in (1, 2, 4, 5): self.count = 1; return 0
            if c == 6: self.count = 5; return 0
            if c == 3:
                self.mailbox(0, 0, 0)
                self.w.ww(self.o.qsel, self.o.qoff + 2, 0); self.w.ww(self.o.qsel, self.o.qoff, 0)
                return 0
            self.count = 1 if c in (0x1d, 0x1e) else 0
        return self.queue_put(c)
    def write_byte(self, c):
        while True:
            h, t = self.q()
            if ((t + 1) & 0x7f) != h: break
            self.tick()
        return self.proto(c)
    def write(self, bs):
        for c in bs: self.write_byte(c)
    def pcm(self): return b''.join(self.w.wave_out[self.n0:])

def oem(s):
    import codecs
    out = bytearray()
    tbl = OEMTBL
    for ch in s.encode('cp1252', errors='replace'):
        out.append(ch if ch < 0x80 else tbl[ch - 0x80])
    return bytes(out)

OEMTBL = None

def run_script(lines, ref=None):
    """script language shared with test/kgmm_script.c"""
    global OEMTBL
    if OEMTBL is None:
        OEMTBL = [int(x, 16) for x in open(_os.path.join(_HERE, 'cp437.txt')).read().strip().split(',')]
    r = ref or Ref()
    for line in lines:
        line = line.rstrip('\n')
        if not line or line.startswith('#'): continue
        cmd, _, arg = line.partition(' ')
        if cmd == 'say':
            out = bytearray()
            for i, ch in enumerate(arg.replace('\\n', '\n')):
                c = ord(ch) if ord(ch) < 256 else ord('?')
                if c in (13, 10):
                    if c == 10 and i and arg[i - 1] == '\r': continue
                    out.append(13); continue
                if c < 0x20: c = 0x20
                elif c >= 0x80: c = OEMTBL[bytes([c]).decode('latin1').encode('cp1252', errors='replace')[0] - 0x80] if False else OEMTBL[c - 0x80]
                out.append(c)
            out.append(13)
            r.write(out)
        elif cmd == 'lang': r.write(bytes([1, 0xef - int(arg)]))
        elif cmd == 'vol': r.write(bytes([5, 0x80 + int(arg)]))
        elif cmd == 'rateparam': r.write(bytes([4, 0x80 + int(arg)]))
        elif cmd == 'rate': r.write(('[r%d]' % int(arg)).encode())
        elif cmd == 'pitch': r.write(('[f%d]' % int(arg)).encode())
        elif cmd == 'tone':
            ms, hz = map(int, arg.split()); u = (ms + 25) // 50; dv = (2500000 + hz // 2) // hz; r.write(bytes([6, u, dv >> 8, dv & 0xff, 0, 0]))
        elif cmd == 'stop': r.write_byte(3)
        elif cmd == 'raw': r.write(bytes.fromhex(arg))
        elif cmd == 'text': r.write(arg.encode('latin1'))
        elif cmd == 'sync': r.sync()
        elif cmd == 'pump':
            for _ in range(int(arg or 1)): r.tick()
        else: raise Exception('bad script line ' + line)
    return r

if __name__ == '__main__':
    lines = open(sys.argv[1], encoding='latin1').readlines()
    r = run_script(lines)
    open(sys.argv[2], 'wb').write(r.pcm())
    print(len(r.pcm()) // 2, 'samples')
