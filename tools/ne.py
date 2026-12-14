import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import struct, sys
def parse(path):
    d=open(path,'rb').read()
    ne=struct.unpack_from('<H',d,0x3c)[0]
    h=d[ne:ne+64]
    (magic,ver,rev,enttab,entlen,crc,flags,autodata,heap,stack,ip,cs,sp,ss,nseg,nmod,nresnamsz,segtab,rsrctab,resnamtab,modreftab,impnamtab,nresnamtab,nmovent,align,nres,exetyp)=struct.unpack_from('<2sBBHHIHHHHHHHHHHHHHHHHIHHHB',h)
    sh=1<<align if align else 512
    segs=[]
    for i in range(nseg):
        off,ln,fl,mn=struct.unpack_from('<HHHH',d,ne+segtab+i*8)
        segs.append(dict(i=i+1,off=off*sh,len=ln or (0x10000 if off else 0),flags=fl,minalloc=mn or 0x10000))
    # resident names
    def names(p):
        out=[]
        while True:
            l=d[p]; 
            if l==0: break
            nm=d[p+1:p+1+l].decode('latin1'); o=struct.unpack_from('<H',d,p+1+l)[0]; out.append((o,nm)); p+=3+l
        return out
    res=names(ne+resnamtab); nres_=names(nresnamtab)
    mods=[]
    for i in range(nmod):
        o=struct.unpack_from('<H',d,ne+modreftab+i*2)[0]; p=ne+impnamtab+o; mods.append(d[p+1:p+1+d[p]].decode())
    # entry table
    ents={}; p=ne+enttab; ordn=1
    while True:
        cnt=d[p]; 
        if cnt==0: break
        seg=d[p+1]; p+=2
        for k in range(cnt):
            if seg==0: pass
            elif seg==0xff:
                fl,_,sg,of=struct.unpack_from('<BHBH',d,p); p+=6; ents[ordn]=(sg,of)
            else:
                fl,of=struct.unpack_from('<BH',d,p); p+=3; ents[ordn]=(seg,of)
            ordn+=1
    return dict(d=d,segs=segs,res=res,nres=nres_,mods=mods,ents=ents,autodata=autodata,cs=cs,ip=ip,ss=ss,sp=sp,heap=heap,stack=stack,align=sh)
if __name__=='__main__':
    m=parse(sys.argv[1])
    print('modules',m['mods'],'autodata',m['autodata'],'cs:ip',m['cs'],hex(m['ip']))
    for s in m['segs']: print('seg',s['i'],hex(s['off']),hex(s['len']),hex(s['flags']),'DATA' if s['flags']&1 else 'CODE', 'RELOC' if s['flags']&0x100 else '')
    for o,n in m['res']+m['nres']: print('name',o,n, m['ents'].get(o))

def relocs(m, segi):
    d=m['d']; s=m['segs'][segi-1]
    if not (s['flags']&0x100) or s['off']==0: return []
    p=s['off']+ (s['len'] if s['len'] else 0x10000)
    n=struct.unpack_from('<H',d,p)[0]; p+=2; out=[]
    for i in range(n):
        st,fl,off,a,b=struct.unpack_from('<BBHHH',d,p); p+=8
        out.append(dict(stype=st,rtype=fl&3,additive=bool(fl&4),off=off,a=a,b=b))
    return out

def impname(m, mod, nameoff):
    d=m['d']; ne=struct.unpack_from('<H',d,0x3c)[0]
    impnamtab=struct.unpack_from('<H',d,ne+0x2a)[0]
    p=ne+impnamtab+nameoff; return d[p+1:p+1+d[p]].decode()

def reloc_sites(m, segi):
    """returns dict offset->(stype, target-desc) following chains"""
    d=m['d']; s=m['segs'][segi-1]; data=bytearray(d[s['off']:s['off']+s['len']])
    sites={}
    for r in relocs(m,segi):
        if r['rtype']==0:
            tgt=('int', r['a']&0xff, r['b']) if (r['a']&0xff)!=0xff else ('ent', r['b'])
        elif r['rtype']==1: tgt=('imp', m['mods'][r['a']-1], r['b'])
        elif r['rtype']==2: tgt=('impn', m['mods'][r['a']-1], impname(m,r['a'],r['b']))
        else: tgt=('osfix', r['a'], r['b'])
        off=r['off']
        if r['additive']:
            sites[off]=(r['stype'],tgt,True)
        else:
            seen=0
            while off!=0xffff and seen<10000:
                nxt=struct.unpack_from('<H',data,off)[0]
                sites[off]=(r['stype'],tgt,False); off=nxt; seen+=1
    return sites
