import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import sys
f,a,b=sys.argv[1],int(sys.argv[2],16),int(sys.argv[3],16)
for l in open(f):
    try:
        t=l.split()[0]; ad=int(t.split(':')[-1],16)
    except Exception: continue
    if a<=ad<b: sys.stdout.write(l)
