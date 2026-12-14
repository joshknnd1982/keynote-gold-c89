import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import os, sys, hashlib
c, o = '/tmp/cout', '/tmp/oout'
names = sorted(f[:-4] for f in os.listdir(_os.path.join(_HERE, '..', 'test', 'corpus')))
same = diff = pend = 0; samples = 0
for n in names:
    fo = os.path.join(o, n + '.raw'); fc = os.path.join(c, n + '.raw')
    if not os.path.exists(fo) or os.path.getsize(fo) == 0 and not os.path.exists(fo.replace('.raw', '.done')):
        if not os.path.exists(fo): pend += 1; continue
    a = open(fo, 'rb').read(); b = open(fc, 'rb').read()
    if a == b: same += 1; samples += len(a) // 2
    else:
        diff += 1
        i = next((k for k in range(min(len(a), len(b))) if a[k] != b[k]), min(len(a), len(b)))
        print('DIFF', n, 'ref', len(a), 'c', len(b), 'first diff byte', i)
print('identical %d  different %d  pending %d   (%.1f minutes of identical audio)' % (same, diff, pend, samples / 11025 / 60))
