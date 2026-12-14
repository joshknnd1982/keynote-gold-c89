import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import sys, struct, wave; sys.path.insert(0, _HERE)
from win16 import *

class Oracle:
    def __init__(self, ini=None):
        w=self.w=Win16(ORIG, log=False)
        w.ini=read_ini(_os.path.join(ORIG, 'KNSYNTHS.INI'))
        if ini: w.ini.update(ini)
        m=self.m=w.load('KNGMM'); assert w.init_dll(m)[0]==1
        w.call_far(m['exports']['KVCINIT'])
        self.tts=w.modules['KGMTTS']; self.tds=self.tts['hinst']
        q=w.rl(self.tds,0x18e); self.qsel,self.qoff=q>>16,q&0xffff
        st=w.rl(w.m_ds if False else m['hinst'],0x726); self.ssel,self.soff=st>>16,st&0xffff
        self.timer=w.timers[0][0]
    def qfree(self):
        h=self.w.rw(self.qsel,self.qoff); t=self.w.rw(self.qsel,self.qoff+2)
        return (h-t-1)%0x80
    def put(self, b):
        w=self.w
        while self.qfree()==0: self.tick()
        t=w.rw(self.qsel,self.qoff+2)
        w.wr(self.qsel,self.qoff+4+t,bytes([b])); w.ww(self.qsel,self.qoff+2,(t+1)%0x80)
        w.wr(self.ssel,self.soff+0xa,b'\x01')
    def tick(self, ms=50):
        self.w.ticks+=ms
        self.w.call_far(self.timer,[0,0x113,1,0,0])
    def pcm(self): return b''.join(self.w.wave_out)

if __name__=='__main__':
    o=Oracle()
    print('queue', hex(o.qsel), hex(o.qoff), 'status', hex(o.ssel), hex(o.soff))
    for c in (sys.argv[1] if len(sys.argv)>1 else 'Hello world.\r').encode('latin1'): o.put(c)
    for i in range(int(sys.argv[2]) if len(sys.argv)>2 else 200): o.tick()
    p=o.pcm(); print('bytes',len(p),'nonzero',sum(1 for i in range(0,len(p),2) if p[i:i+2]!=b'\0\0'))
    wf=wave.open('out.wav','wb'); wf.setnchannels(1); wf.setsampwidth(2); wf.setframerate(11025); wf.writeframes(p); wf.close()
