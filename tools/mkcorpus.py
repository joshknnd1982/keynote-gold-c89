"""Generate the verification corpus (scripts in the kgmm_script / refhost language)."""
import os as _os
_HERE = _os.path.dirname(_os.path.abspath(__file__))
ORIG = _os.environ.get('KGMM_ORIG', _os.path.join(_HERE, '..', 'orig', 'kdm11508'))
import os, random, re, sys
D = ORIG + '/'
out = sys.argv[1]
os.makedirs(out, exist_ok=True)
rnd = random.Random(1234)

def paras(fn, n, minlen=120):
    txt = open(D + fn, encoding='latin1').read().replace('\r', '')
    ps = [re.sub(r'\s+', ' ', p).strip() for p in txt.split('\n\n')]
    ps = [p for p in ps if len(p) >= minlen and not set(p) <= set('=-* ')]
    rnd.shuffle(ps)
    return ps[:n]

def w(name, lines):
    open(os.path.join(out, name + '.txt'), 'w', encoding='cp1252').write('\n'.join(lines) + '\n')

SAMPLES = {
    0: ["The quick brown fox jumps over the lazy dog.", "Dr. Smith lives at 221B Baker St., London.",
        "On 12/25/1999 at 3:45 p.m. it cost $1,234.56 -- or about 45%!", "I read the book; then I read it again.",
        "Please e-mail info@pulsedata.co.nz or visit http://www.pulsedata.co.nz today.",
        "Mr. and Mrs. O'Brien's children aren't home; they're at St. Mary's.",
        "Call 1-800-555-0199, ext. 42, between 9am and 5pm, Mon-Fri.",
        "The 1st, 2nd, 3rd and 4th place finishers received 100, 50, 25 and 10 points."],
    1: ["Hola, ¿cómo estás? Muy bien, gracias.", "El niño comió una manzana en el jardín.",
        "Son las 3:45 de la tarde del 25 de diciembre de 1999.", "Cuesta 1.234,56 pesetas, ¡qué barato!",
        "La señora Martínez vive en la calle Mayor, número 22.", "¿Dónde está la estación de ferrocarril?"],
    2: ["Bonjour, comment ça va? Très bien, merci.", "L'élève a lu le livre à l'école.",
        "Il est 15 h 45, le 25 décembre 1999.", "Ça coûte 1 234,56 francs, c'est cher!",
        "Où est la gare? Elle est près de l'hôtel de ville.", "Les enfants jouent dans le jardin après l'école."],
    3: ["Guten Tag, wie geht es Ihnen? Sehr gut, danke.", "Die Straße ist naß und die Bäume sind grün.",
        "Es ist 15:45 Uhr am 25. Dezember 1999.", "Das kostet 1.234,56 DM, ganz schön teuer!",
        "Herr Müller wohnt in der Goethestraße 22.", "Fünfundzwanzig Äpfel und dreiundzwanzig Birnen."],
    4: ["Buongiorno, come stai? Molto bene, grazie.", "Il bambino mangia una mela nel giardino.",
        "Sono le 15:45 del 25 dicembre 1999.", "Costa 1.234,56 lire, è caro!",
        "Dov'è la stazione? È vicino all'albergo.", "Perché non vieni con noi al cinema stasera?"],
    5: ["Goedendag, hoe gaat het? Heel goed, dank u.", "Het meisje leest een boek in de tuin.",
        "Het is 15:45 uur op 25 december 1999.", "Dat kost ƒ 1.234,56, erg duur!",
        "Waar is het station? Het is vlak bij het hotel.", "Tweeëntwintig kinderen speelden op het plein."],
}
DOCS = {0: 'README.TXT', 3: 'DEUTSCH.TXT', 4: 'ITALIA.TXT', 5: 'LEESMY.TXT'}

n = 0
for lang in range(6):
    # sentences
    lines = ['lang %d' % lang]
    for s in SAMPLES[lang]: lines += ['say ' + s, 'sync']
    w('l%d_samples' % lang, lines)
    # documentation paragraphs (long: exercise queue full)
    if lang in DOCS:
        for i, p in enumerate(paras(DOCS[lang], 6)):
            w('l%d_doc%d' % (lang, i), ['lang %d' % lang, 'say ' + p[:1500], 'sync'])
    # numbers
    nums = ' '.join(str(rnd.choice([0, 7, 13, 21, 99, 100, 101, 1000, 1999, 2000, 65535, 1234567, 3.14, -42])) for _ in range(12))
    w('l%d_numbers' % lang, ['lang %d' % lang, 'say ' + nums, 'sync', 'say 1/2 3/4 10% 5x7 2^8 #1 @home', 'sync'])
    # all printable ASCII and high bytes (as OEM via raw text)
    w('l%d_ascii' % lang, ['lang %d' % lang, 'text ' + ''.join(chr(c) for c in range(0x21, 0x7f)), 'raw 0d', 'sync'])
    hb = ''.join('%02x' % c for c in range(0x80, 0x100))
    w('l%d_highbytes' % lang, ['lang %d' % lang, 'raw ' + hb + '0d', 'sync'])
    # letters spelled / single characters
    w('l%d_chars' % lang, ['lang %d' % lang] + ['say ' + c for c in 'aBzQ09.,?!;:-'] + ['sync'])
    # parameter sweeps
    lines = ['lang %d' % lang]
    for r in (-69, -40, 0, 50, 120, 200):
        lines += ['rate %d' % r, 'say ' + SAMPLES[lang][0], 'sync']
    lines += ['rate 0']
    w('l%d_rate' % lang, lines)
    lines = ['lang %d' % lang]
    for p in (45, 60, 80, 101, 126, 200):
        lines += ['pitch %d' % p, 'say ' + SAMPLES[lang][1], 'sync']
    lines += ['pitch 80']
    w('l%d_pitch' % lang, lines)
    lines = ['lang %d' % lang]
    for v in (127, 100, 64, 20, 1, 0, 127):
        lines += ['vol %d' % v, 'say ' + SAMPLES[lang][2], 'sync']
    w('l%d_volume' % lang, lines)
    lines = ['lang %d' % lang]
    for L in 'ceghluv':
        for N in (0, 1, 5, 9, 50):
            lines += ['text [%s%d]' % (L, N), 'say ' + SAMPLES[lang][3][:40], 'sync']
    w('l%d_inline' % lang, lines)
    lines = ['lang %d' % lang]
    for N in (0, 30, 64, 100, 127):
        lines += ['rateparam %d' % N, 'say ' + SAMPLES[lang][4], 'sync']
    w('l%d_rateparam' % lang, lines)

# cross-language switching without sync, stops, tones, pumps
w('mix_switch', ['say Hello there.', 'lang 3', 'say Guten Tag.', 'lang 2', 'say Bonjour.', 'sync',
                 'lang 1', 'say Hola.', 'lang 5', 'say Hallo.', 'lang 4', 'say Ciao.', 'sync', 'lang 0', 'say Done.', 'sync'])
w('mix_stop', ['say This is a long sentence that will be cut off before it has finished speaking.', 'pump 1', 'stop',
               'say Second sentence.', 'pump 2', 'stop', 'stop', 'say Third.', 'sync',
               'say Fourth sentence is long enough to be interrupted halfway.', 'pump 3', 'stop', 'sync'])
w('mix_tone', ['tone 100 440', 'sync', 'tone 500 1000', 'say Beep done.', 'sync', 'tone 50 3000', 'tone 50 200', 'sync',
               'tone 0 1000', 'tone 12750 39', 'pump 5', 'stop', 'sync'])
w('mix_nosync', ['say One.', 'say Two.', 'say Three.', 'say Four.', 'say Five.', 'sync'])
w('mix_partial', ['text Unterminated text without CR', 'pump 10', 'text  continues here', 'raw 0d', 'sync'])
w('mix_langdefault', ['lang 3', 'say Deutsch.', 'raw 01f0', 'say Default?', 'raw 01e0', 'say Current.', 'raw 01ee 01e5', 'say Mixed.', 'sync'])
w('mix_badparams', ['raw 0100 01ff 01e8 0205 0499 0500 05ff 1d41 1e42 1f', 'say After bad parameters.', 'sync'])
w('mix_ctl', ['raw ' + ''.join('%02x' % c for c in [0, 7, 8, 9, 10, 11, 12, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28]), 'say Control codes.', 'sync'])
w('mix_queries', ['raw ' + ' '.join('02%02x' % c for c in range(0x7e, 0x9a)), 'say Queries.', 'sync'])
w('mix_longpause', ['say Before pause.', 'sync', 'pump 400', 'say After a pause.', 'sync'])
w('mix_repeat', ['say Hello.'] * 3 + ['sync'] + ['say Hello.', 'sync'] * 3)
w('mix_long', ['say ' + ' '.join(SAMPLES[0]) * 3, 'sync'])
w('mix_empty', ['raw 0d0d0d', 'say ', 'sync', 'say .', 'sync'])

# fuzz: random protocol byte streams and random words
for i in range(24):
    b = bytearray()
    for _ in range(rnd.randint(20, 200)):
        r = rnd.random()
        if r < 0.75: b.append(rnd.randint(0x20, 0x7e))
        elif r < 0.85: b.append(rnd.randint(0x80, 0xff))
        elif r < 0.9: b.append(0x0d)
        elif r < 0.95: b += bytes([rnd.choice([1, 4, 5]), rnd.randint(0x80, 0xff) if rnd.random() < 0.7 else rnd.randint(0xe0, 0xf0)])
        else: b.append(rnd.randint(0, 0x1f))
    b += b'\x0d'
    lines = ['lang %d' % rnd.randint(0, 5), 'raw ' + b.hex(), 'sync']
    w('fuzz_raw%02d' % i, lines)
for i in range(12):
    lang = rnd.randint(0, 5)
    words = []
    for _ in range(rnd.randint(5, 40)):
        words.append(''.join(rnd.choice('abcdefghijklmnopqrstuvwxyzáéíóúàèìòùäöüßçñ') for _ in range(rnd.randint(1, 12))))
    w('fuzz_words%02d' % i, ['lang %d' % lang, 'rate %d' % rnd.randint(-69, 200), 'pitch %d' % rnd.randint(45, 126),
                             'say ' + ' '.join(words) + '.', 'sync'])
print(len(os.listdir(out)), 'scripts')
