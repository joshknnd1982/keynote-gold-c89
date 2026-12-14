import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import sys, struct; sys.path.insert(0, _HERE); import ne
from capstone import *
KERNEL={1:'FatalExit',3:'GetVersion',4:'LocalInit',5:'LocalAlloc',15:'GlobalAlloc',16:'GlobalReAlloc',17:'GlobalFree',18:'GlobalLock',19:'GlobalUnlock',20:'GlobalSize',23:'LockSegment',48:'GetModuleUsage',49:'GetModuleFileName',50:'GetProcAddress',51:'MakeProcInstance',91:'InitTask',95:'LoadLibrary',96:'FreeLibrary',102:'DOS3Call',107:'SetErrorMode',113:'__AHSHIFT',114:'__AHINCR',128:'GetPrivateProfileInt',131:'GetDOSEnvironment',137:'FatalAppExit',171:'AllocDStoCSAlias',176:'FreeSelector',178:'__WINFLAGS',184:'GlobalDOSAlloc',185:'GlobalDOSFree'}
MMS={401:'waveOutGetNumDevs',402:'waveOutGetDevCaps',404:'waveOutGetVolume',405:'waveOutSetVolume',406:'waveOutGetErrorText',407:'waveOutOpen',408:'waveOutClose',411:'waveOutPrepareHeader',412:'waveOutUnprepareHeader',413:'waveOutWrite',1210:'mmioOpen?',1211:'',1213:'',1224:'',1225:''}
import re as _re
def _spec(fn):
    t={}
    for l in open(_os.path.join(_HERE, 'specs', fn)):
        m=_re.match(r'^(\d+)\s+\S+\s+(?:-\S+\s+)*(\S+?)(\(|\s|$)',l)
        if m: t[int(m.group(1))]=m.group(2)
    return t
SPECS={'KERNEL':_spec('krnl386.exe16.spec'),'USER':_spec('user.exe16.spec'),'MMSYSTEM':_spec('mmsystem.spec'),'KEYBOARD':_spec('keyboard.drv16.spec')}
def tname(t):
    if t[0]=='imp':
        tb=SPECS.get(t[1],{})
        return '%s.%s'%(t[1],tb.get(t[2],t[2]))
    if t[0]=='int': return 'seg%d:%04x'%(t[1],t[2])
    return str(t)
def run(path,out):
    m=ne.parse(path); d=m['d']
    md=Cs(CS_ARCH_X86,CS_MODE_16); md.skipdata=True
    f=open(out,'w')
    ents={v:k for k,v in m['ents'].items()}
    names={}
    for o,n in m['res']+m['nres']:
        if o in m['ents']: names[m['ents'][o]]=n
    for s in m['segs']:
        if s['flags']&1 or s['off']==0: continue
        code=d[s['off']:s['off']+s['len']]
        sites=ne.reloc_sites(m,s['i'])
        f.write('; ===== segment %d len %x\n'%(s['i'],s['len']))
        for ins in md.disasm(code,0):
            a=ins.address
            if (s['i'],a) in names: f.write('\n%s:\n'%names[(s['i'],a)])
            ann=[]
            for k in range(ins.size):
                if a+k in sites: ann.append('%s@%d'%(tname(sites[a+k][1]),sites[a+k][0]))
            f.write('%d:%04x  %-20s %s %s%s\n'%(s['i'],a,ins.bytes.hex(),ins.mnemonic,ins.op_str,('   ; '+' '.join(ann)) if ann else ''))
run(sys.argv[1],sys.argv[2])
