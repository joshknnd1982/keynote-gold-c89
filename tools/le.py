import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import struct, sys
from capstone import *
def parse(path):
    d=open(path,'rb').read()
    le=struct.unpack_from('<I',d,0x3c)[0]
    h=d[le:le+0xc4]
    assert h[:2]==b'LE'
    pagesize=struct.unpack_from('<I',h,0x28)[0]; lastpage=struct.unpack_from('<I',h,0x2c)[0]
    objtab=struct.unpack_from('<I',h,0x40)[0]; nobj=struct.unpack_from('<I',h,0x44)[0]
    pagetab=struct.unpack_from('<I',h,0x48)[0]
    fixpg=struct.unpack_from('<I',h,0x68)[0]; fixrec=struct.unpack_from('<I',h,0x6c)[0]
    datapages=struct.unpack_from('<I',h,0x80)[0]; npages=struct.unpack_from('<I',h,0x14)[0]
    restab=struct.unpack_from('<I',h,0x58)[0]
    objs=[]
    for i in range(nobj):
        vs,base,fl,pti,npg,_=struct.unpack_from('<IIIIII',d,le+objtab+i*24); objs.append(dict(vs=vs,base=base,fl=fl,pti=pti,npg=npg))
    # pages: LE page table entries 4 bytes: [hi,mid? ] page number big-endian-ish
    pages=[]
    for i in range(npages):
        b=d[le+pagetab+i*4:le+pagetab+i*4+4]; pn=(b[0]<<16)|(b[1]<<8)|b[2]; pages.append(pn)
    img={}
    for oi,o in enumerate(objs):
        buf=bytearray(max(o['vs'],o['npg']*pagesize))
        for k in range(o['npg']):
            pn=pages[o['pti']-1+k]
            off=datapages+(pn-1)*pagesize
            ln=pagesize if pn!=npages else lastpage
            buf[k*pagesize:k*pagesize+ln]=d[off:off+ln]
        img[oi+1]=buf
    # fixups
    fixups=[]
    for oi,o in enumerate(objs):
        for k in range(o['npg']):
            pg=o['pti']-1+k
            a=struct.unpack_from('<I',d,le+fixpg+pg*4)[0]; b=struct.unpack_from('<I',d,le+fixpg+pg*4+4)[0]
            p=le+fixrec+a; end=le+fixrec+b
            while p<end:
                src=d[p]; fl=d[p+1]; p+=2
                if src&0x20:
                    cnt=d[p]; p+=1; soffs=None
                else:
                    soff=struct.unpack_from('<h',d,p)[0]; p+=2; cnt=None
                if (fl&3)==0:
                    if fl&0x40: tobj=struct.unpack_from('<H',d,p)[0]; p+=2
                    else: tobj=d[p]; p+=1
                    if (src&0xf)!=2:
                        if fl&0x10: toff=struct.unpack_from('<I',d,p)[0]; p+=4
                        else: toff=struct.unpack_from('<H',d,p)[0]; p+=2
                    else: toff=0
                    if cnt is None:
                        fixups.append((oi+1,k*pagesize+soff,src&0xf,tobj,toff))
                    else:
                        for j in range(cnt):
                            so=struct.unpack_from('<h',d,p)[0]; p+=2
                            fixups.append((oi+1,k*pagesize+so,src&0xf,tobj,toff))
                else: raise Exception('fixup type %d'%(fl&3))
    return dict(objs=objs,img=img,fixups=fixups,d=d)
if __name__=='__main__':
    m=parse(sys.argv[1])
    for i,o in enumerate(m['objs']): print(i+1,hex(o['vs']),hex(o['base']),hex(o['fl']),o['npg'])
    print(len(m['fixups']))
