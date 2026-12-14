"""Second, harsher randomised corpus."""
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import os, random, sys, re
out = sys.argv[1]; os.makedirs(out, exist_ok=True)
rnd = random.Random(99)
D = ORIG + '/'
docs = {0: 'README.TXT', 3: 'DEUTSCH.TXT', 4: 'ITALIA.TXT', 5: 'LEESMY.TXT'}
sent = {}
for l, f in docs.items():
    t = re.sub(r'\s+', ' ', open(D + f, encoding='latin1').read())
    sent[l] = [s.strip() for s in re.split(r'(?<=[.!?])\s', t) if 20 < len(s) < 300]
sent[1] = ["El veloz murciélago hindú comía feliz cardillo y kiwi.", "La cigüeña tocaba el saxofón detrás del palenque de paja.",
           "Mañana a las 9:30 llegarán 25 personas.", "¿Cuántos años tienes? Tengo treinta y dos."]
sent[2] = ["Portez ce vieux whisky au juge blond qui fume.", "Le cœur déçu mais l'âme plutôt naïve, Louÿs rêva de crapaüter.",
           "À 9 h 30, 25 personnes arriveront.", "Quel âge as-tu? J'ai trente-deux ans."]
for i in range(60):
    lines = []
    for _ in range(rnd.randint(2, 7)):
        r = rnd.random()
        if r < 0.2: lines.append('lang %d' % rnd.randint(0, 5))
        elif r < 0.3: lines.append('rate %d' % rnd.randint(-80, 250))
        elif r < 0.4: lines.append('pitch %d' % rnd.randint(30, 160))
        elif r < 0.48: lines.append('vol %d' % rnd.randint(0, 127))
        elif r < 0.52: lines.append('rateparam %d' % rnd.randint(0, 127))
        elif r < 0.55: lines.append('tone %d %d' % (rnd.randint(0, 600), rnd.randint(100, 4000)))
        elif r < 0.6: lines.append('text [%s%d]' % (rnd.choice('ceghluvrf'), rnd.randint(0, 120)))
        elif r < 0.63: lines.append('pump %d' % rnd.randint(1, 5)); lines.append('stop')
        elif r < 0.68:
            b = bytes(rnd.randint(0, 255) for _ in range(rnd.randint(4, 40)))
            lines.append('raw ' + b.hex() + '0d')
        else:
            l = rnd.randint(0, 5); n = rnd.randint(1, 4)
            lines.append('say ' + ' '.join(rnd.choice(sent[l]) for _ in range(n)))
        if rnd.random() < 0.5: lines.append('sync')
    lines.append('sync')
    open(os.path.join(out, 'fz2_%02d.txt' % i), 'w', encoding='cp1252', errors='replace').write('\n'.join(lines) + '\n')
print('ok')
