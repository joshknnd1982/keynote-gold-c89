/*
 * kgdrv.c - streaming driver over the kgmm library (see kgdrv.h).  C89.
 *
 * The engine is one global machine with a 128-byte input queue.  It is run one tick
 * at a time whenever the queue is full, as the library itself does, so the audio is
 * the library's audio to the sample.  One tick speaks everything in the queue (up to
 * several seconds of audio in a few tens of milliseconds); the audio is handed to the
 * caller from inside the tick, buffer by buffer, so the first sound arrives about a
 * millisecond after the text.
 *
 * Every engine call is made under one process-wide lock, and the callback runs under
 * it: a second handle speaking at the same time in the same process waits for the
 * tick of the first to end.
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "kgmm.h"
#include "kgdrv.h"

#ifdef _WIN32
#include <windows.h>
static CRITICAL_SECTION engine_cs;
static volatile LONG engine_cs_state;     /* 0: not made, 1: being made, 2: ready */
static void lock(void)
{
    if (engine_cs_state != 2) {
        if (InterlockedCompareExchange((LONG *)&engine_cs_state, 1, 0) == 0) {
            InitializeCriticalSection(&engine_cs);
            InterlockedExchange((LONG *)&engine_cs_state, 2);
        } else {
            while (engine_cs_state != 2) Sleep(0);
        }
    }
    EnterCriticalSection(&engine_cs);
}
static void unlock(void) { LeaveCriticalSection(&engine_cs); }
#else
#include <pthread.h>
static pthread_mutex_t engine_lock = PTHREAD_MUTEX_INITIALIZER;
static void lock(void) { pthread_mutex_lock(&engine_lock); }
static void unlock(void) { pthread_mutex_unlock(&engine_lock); }
#endif

#define SIL_THR      24      /* |sample| at or below this counts as silence */
#define MAX_LEAD     5512    /* never trim more than this (0.5 s) before a sound */
#define MAXBLOCK     8192
#define FIRST_MARK   2       /* the engine emits marks 0 and 1 itself */
#define LAST_MARK    255
#define IDLE_TICKS   4       /* silent ticks with no input left: the engine is done */
#define MAX_TICKS    200000L

#define E_ARG   (-1)
#define E_ENG   (-2)
#define E_MEM   (-3)

typedef struct { int pos, value; } Ev;
typedef struct { int value, first, count; } Group;

typedef struct {
    kgmm_t *k;
    KgdCallback cb;
    void *user;
    volatile int stop;
    volatile int volume;
    int cfg[KGD_NCFG];
    int set[KGD_NPARAMS];
    int sent[KGD_NPARAMS];      /* what the open engine utterance was told */
    int active;                 /* between kgd_begin and kgd_end */
    int open;                   /* an engine utterance is in progress */
    int started;                /* a sound has gone out since kgd_begin */
    int trim, skipped;          /* dropping the silence before the next sound */
    int fresh;                  /* nothing written since the prefix of the engine utterance */
    int oom;
    int in_engine;              /* inside an engine call (the callback must not re-enter) */
    /* marks written to the engine as [iN], waiting to be reported */
    Group *grp; int ngrp, capgrp, ghead;
    int *ids; int nids, capids;
    int next_value;
    int *pend; int npend, cappend;   /* marks waiting for the next word */
    /* silence not yet known to be inside or after the speech, and its marks */
    short *held; int nheld, capheld;
    Ev *hm; int nhm, caphm;
    short out[MAXBLOCK];
} Kgd;

static const struct { const char *name, *code; int lcid; } langs[KGMM_NUM_LANGUAGES] = {
    {"English", "en-US", 0x409},
    {"Spanish", "es-ES", 0x40a},
    {"French",  "fr-FR", 0x40c},
    {"German",  "de-DE", 0x407},
    {"Italian", "it-IT", 0x410},
    {"Dutch",   "nl-NL", 0x413}
};

static const int set_lo[KGD_NPARAMS] = {0, 10, 43, -100, 1, 1, -70, 0, 0, 0};
static const int set_hi[KGD_NPARAMS] = {KGMM_NUM_LANGUAGES - 1, 1000, 600, 150, 3, 7, 20, 1, 1, 1};
static const int set_def[KGD_NPARAMS] = {0, 100, 80, 0, 1, 3, 0, 0, 1, 1};

int kgd_version(void) { return KGD_VERSION; }
const char *kgd_engine_version(void) { return kgmm_version(); }
int kgd_sample_rate(void) { return KGMM_SAMPLE_RATE; }
int kgd_num_languages(void) { return KGMM_NUM_LANGUAGES; }
const char *kgd_language_name(int l) { return l >= 0 && l < KGMM_NUM_LANGUAGES ? langs[l].name : ""; }
const char *kgd_language_code(int l) { return l >= 0 && l < KGMM_NUM_LANGUAGES ? langs[l].code : ""; }
int kgd_language_lcid(int l) { return l >= 0 && l < KGMM_NUM_LANGUAGES ? langs[l].lcid : 0; }

/* ---- value scales ---------------------------------------------------------- */

static int rnd(double v) { return (int)(v < 0 ? v - 0.5 : v + 0.5); }

/* [r] scales the segment durations; measured: duration of a test text relative to
   [r0].  Short segments have a minimum, so below -90 nothing changes. */
static const struct { int r; double dur; } rate_table[] = {
    {200, 2.700}, {100, 1.865}, {50, 1.409}, {0, 1.0}, {-25, 0.726},
    {-50, 0.493}, {-70, 0.384}, {-90, 0.275}
};
#define NRATE ((int)(sizeof rate_table / sizeof rate_table[0]))

static int speed_to_r(int percent)
{
    double dur = 100.0 / (percent < 1 ? 1 : percent);
    int i;
    if (dur >= rate_table[0].dur) return rate_table[0].r;
    for (i = 0; i + 1 < NRATE; i++) {
        double d1 = rate_table[i].dur, d2 = rate_table[i + 1].dur;
        if (dur <= d1 && dur >= d2)
            return rnd(rate_table[i].r + (rate_table[i + 1].r - rate_table[i].r) * (d1 - dur) / (d1 - d2));
    }
    return rate_table[NRATE - 1].r;
}

static int clampi(int v, int lo, int hi) { return v < lo ? lo : v > hi ? hi : v; }

int kgd_percent_to_speed(int p)
{
    double s;
    p = clampi(p, 0, 100);
    if (p <= 50) s = pow(1.0 / rate_table[0].dur, (50 - p) / 50.0);
    else s = pow(1.0 / rate_table[NRATE - 1].dur, (p - 50) / 50.0);
    return rnd(s * 100.0);
}

int kgd_percent_to_pitch(int p)
{
    double hz;
    p = clampi(p, 0, 100);
    if (p >= 50) hz = 80.0 * pow(2.0, (p - 50) / 25.0);
    else hz = 80.0 * pow(43.0 / 80.0, (50 - p) / 50.0);
    return clampi(rnd(hz), 43, 600);
}

int kgd_percent_to_inflection(int p)
{
    p = clampi(p, 0, 100);
    return p <= 50 ? (p - 50) * 2 : (p - 50) * 3;
}

int kgd_percent_to_unvoiced(int p)
{
    p = clampi(p, 0, 100);
    return p <= 50 ? rnd((p - 50) * 1.4) : rnd((p - 50) * 0.4);
}

/* ---- text: UTF-8 to the engine's code page (CP437) ---------------------------- */

static const unsigned short cp437_hi[128] = {
    0x00c7, 0x00fc, 0x00e9, 0x00e2, 0x00e4, 0x00e0, 0x00e5, 0x00e7, 0x00ea, 0x00eb, 0x00e8, 0x00ef, 0x00ee, 0x00ec, 0x00c4, 0x00c5,
    0x00c9, 0x00e6, 0x00c6, 0x00f4, 0x00f6, 0x00f2, 0x00fb, 0x00f9, 0x00ff, 0x00d6, 0x00dc, 0x00a2, 0x00a3, 0x00a5, 0x20a7, 0x0192,
    0x00e1, 0x00ed, 0x00f3, 0x00fa, 0x00f1, 0x00d1, 0x00aa, 0x00ba, 0x00bf, 0x2310, 0x00ac, 0x00bd, 0x00bc, 0x00a1, 0x00ab, 0x00bb,
    0x2591, 0x2592, 0x2593, 0x2502, 0x2524, 0x2561, 0x2562, 0x2556, 0x2555, 0x2563, 0x2551, 0x2557, 0x255d, 0x255c, 0x255b, 0x2510,
    0x2514, 0x2534, 0x252c, 0x251c, 0x2500, 0x253c, 0x255e, 0x255f, 0x255a, 0x2554, 0x2569, 0x2566, 0x2560, 0x2550, 0x256c, 0x2567,
    0x2568, 0x2564, 0x2565, 0x2559, 0x2558, 0x2552, 0x2553, 0x256b, 0x256a, 0x2518, 0x250c, 0x2588, 0x2584, 0x258c, 0x2590, 0x2580,
    0x03b1, 0x00df, 0x0393, 0x03c0, 0x03a3, 0x03c3, 0x00b5, 0x03c4, 0x03a6, 0x0398, 0x03a9, 0x03b4, 0x221e, 0x03c6, 0x03b5, 0x2229,
    0x2261, 0x00b1, 0x2265, 0x2264, 0x2320, 0x2321, 0x00f7, 0x2248, 0x00b0, 0x2219, 0x00b7, 0x221a, 0x207f, 0x00b2, 0x25a0, 0x00a0
};

/* U+00C0..U+00FF that the code page lacks: the same letter in lower case where the
   code page has that, else the base letter (0 = no letter: a blank) */
static const unsigned char latin1_alt[64] = {
    0x85, 0xa0, 0x83, 'A',  0,    0,    0,    0,    0x8a, 0,    0x88, 0x89, 0x8d, 0xa1, 0x8c, 0x8b,
    'D',  0,    0x95, 0xa2, 0x93, 'O',  0,    'x',  'O',  0x97, 0xa3, 0x96, 0,    'Y',  0,    0,
    0,    0,    0,    'a',  0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    'd',  0,    0,    0,    0,    'o',  0,    0,    'o',  0,    0,    0,    0,    'y',  0,    0
};

/* Latin Extended-A, U+0100..U+017F, as the base letter */
static const char latin_ext_a[] =
    "AaAaAaCcCcCcCcDdDdEeEeEeEeEeGgGgGgGgHhHhIiIiIiIiIi"
    "JjJjKkkLlLlLlLlLlNnNnNnnNnOoOoOo"
    "OoRrRrRrSsSsSsSsTtTtTtUuUuUuUuUuUuWwYyYZzZzZzs";

static int put2(unsigned char *o, const char *s)
{
    int n = 0;
    while (s[n]) { o[n] = (unsigned char)s[n]; n++; }
    return n;
}

/* one code point as 0..3 engine bytes; what the engine cannot read becomes a blank */
static int put_cp(unsigned long cp, unsigned char *o)
{
    int k;
    if (cp < 0x20 || cp == 0x7f) { o[0] = ' '; return 1; }
    if (cp < 0x7f) { o[0] = (unsigned char)cp; return 1; }
    switch (cp) {
    case 0x2018: case 0x2019: case 0x201a: case 0x201b: case 0x2032: o[0] = '\''; return 1;
    case 0x201c: case 0x201d: case 0x201e: case 0x201f: case 0x2033: o[0] = '"'; return 1;
    case 0x2010: case 0x2011: case 0x2012: case 0x2013: case 0x2212: o[0] = '-'; return 1;
    case 0x2014: case 0x2015: return put2(o, " - ");
    case 0x2026: return put2(o, "...");
    case 0x20ac: return put2(o, "EUR");
    case 0x2122: return put2(o, "TM");
    case 0x0152: return put2(o, "OE");
    case 0x0153: return put2(o, "oe");
    case 0x0132: return put2(o, "IJ");
    case 0x0133: return put2(o, "ij");
    case 0x00de: return put2(o, "Th");
    case 0x00fe: return put2(o, "th");
    case 0x00be: return put2(o, "3/4");
    case 0x00b3: o[0] = '3'; return 1;
    case 0x00b9: o[0] = '1'; return 1;
    case 0xfb01: return put2(o, "fi");
    case 0xfb02: return put2(o, "fl");
    case 0x00ad: case 0x200b: case 0x200c: case 0x200d: case 0x2060: case 0xfeff: return 0;
    case 0x00a0: case 0x2022: case 0x00b7: o[0] = ' '; return 1;
    }
    for (k = 0; k < 128; k++)
        if (cp437_hi[k] == cp) { o[0] = (unsigned char)(0x80 + k); return 1; }
    if (cp >= 0xc0 && cp <= 0xff) {
        o[0] = latin1_alt[cp - 0xc0] ? latin1_alt[cp - 0xc0] : (unsigned char)' ';
        return 1;
    }
    if (cp >= 0x100 && cp <= 0x17f) { o[0] = (unsigned char)latin_ext_a[cp - 0x100]; return 1; }
    if (cp >= 0xff01 && cp <= 0xff5e) { o[0] = (unsigned char)(cp - 0xff01 + 0x21); return 1; }
    o[0] = ' ';
    return 1;
}

/* UTF-8 (bad sequences become blanks) to engine text; out holds 3 * len + 1 bytes.
   Unless raw, square brackets (the engine's command characters) become parentheses. */
static int convert(const char *s, int len, unsigned char *out, int raw)
{
    const unsigned char *p = (const unsigned char *)s, *end = p + len;
    int n = 0, k, m;
    while (p < end) {
        unsigned long cp = *p++;
        int need = 0;
        if (cp >= 0xc2 && cp <= 0xdf) { need = 1; cp &= 0x1f; }
        else if (cp >= 0xe0 && cp <= 0xef) { need = 2; cp &= 0x0f; }
        else if (cp >= 0xf0 && cp <= 0xf4) { need = 3; cp &= 0x07; }
        else if (cp >= 0x80) cp = ' ';
        while (need > 0 && p < end && (*p & 0xc0) == 0x80) {
            cp = cp << 6 | (unsigned long)(*p++ & 0x3f);
            need--;
        }
        if (need > 0) cp = ' ';
        m = put_cp(cp, out + n);
        if (!raw)
            for (k = 0; k < m; k++) {
                if (out[n + k] == '[') out[n + k] = '(';
                else if (out[n + k] == ']') out[n + k] = ')';
            }
        n += m;
    }
    out[n] = 0;
    return n;
}

static int is_digit(int c) { return c >= '0' && c <= '9'; }

/* a letter or digit of the engine's code page */
static int is_word(int c)
{
    if (c < 0x80)
        return is_digit(c) || (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z');
    return (c >= 0x80 && c <= 0x9a) || c == 0x9f || (c >= 0xa0 && c <= 0xa7) || c == 0xab ||
           c == 0xac || (c >= 0xe0 && c <= 0xeb) || c == 0xed || c == 0xee || c == 0xfc || c == 0xfd;
}

/* length of the engine command starting at s[i] ('[' ... ']'), 0 if none */
static int command_at(const unsigned char *s, int n, int i)
{
    int j;
    if (s[i] != '[') return 0;
    for (j = i + 1; j < n; j++)
        if (s[j] == ']') return j - i + 1;
    return 0;
}

/* offset of the first letter or digit outside engine commands, -1 if none */
static int word_start(const unsigned char *s, int n)
{
    int i = 0, c;
    while (i < n) {
        if ((c = command_at(s, n, i)) > 0) { i += c; continue; }
        if (is_word(s[i])) return i;
        i++;
    }
    return -1;
}

/* digit runs of 5 or more get thousands separators; out holds 2 * n + 1 bytes */
static int group_numbers(const unsigned char *s, int n, unsigned char *out, int sep)
{
    int i = 0, o = 0, c, run, z, k;
    while (i < n) {
        if ((c = command_at(s, n, i)) > 0) {
            memcpy(out + o, s + i, (size_t)c);
            o += c; i += c;
            continue;
        }
        if (!is_digit(s[i])) { out[o++] = s[i++]; continue; }
        for (run = 0; i + run < n && is_digit(s[i + run]); run++) ;
        if (run >= 5 && !(i > 0 && (s[i - 1] == '.' || s[i - 1] == ','))) {
            for (z = 0; z < run - 1 && s[i + z] == '0'; z++) ;
            for (k = z; k < run; k++) {
                out[o++] = s[i + k];
                if (k + 1 < run && (run - 1 - k) % 3 == 0) out[o++] = (unsigned char)sep;
            }
        } else {
            memcpy(out + o, s + i, (size_t)run);
            o += run;
        }
        i += run;
    }
    out[o] = 0;
    return o;
}

int kgd_engine_text(const char *utf8, int len, int raw, int group_sep, char *out, int size)
{
    unsigned char *a, *b, *t;
    int n;
    if (!utf8 || !out || size < 1) return -1;
    if (len < 0) len = (int)strlen(utf8);
    a = (unsigned char *)malloc((size_t)len * 3 + 16);
    b = (unsigned char *)malloc((size_t)len * 6 + 32);
    if (!a || !b) { free(a); free(b); return -1; }
    n = convert(utf8, len, a, raw);
    t = a;
    if (group_sep) { n = group_numbers(a, n, b, group_sep); t = b; }
    memcpy(out, t, (size_t)(n < size - 1 ? n : size - 1));
    out[n < size - 1 ? n : size - 1] = 0;
    free(a);
    free(b);
    return n;
}

/* ---- memory ----------------------------------------------------------------- */

/* room for need items of size bytes; returns the (new) block, NULL if out of memory */
static void *grow(void *p, int *cap, int need, size_t size)
{
    void *b;
    int c;
    if (need <= *cap && p) return p;
    c = need * 2 + 64;
    b = realloc(p, (size_t)c * size);
    if (b) *cap = c;
    return b;
}

/* ---- output: volume, trimming, marks in order ---------------------------------- */

static void halt(Kgd *d)
{
    d->stop = 1;
    kgmm_abort(d->k);
}

static void emit(Kgd *d, const short *s, int n)
{
    int v = d->volume, max = d->cfg[KGD_CFG_BLOCK], k, i;
    while (n > 0 && !d->stop) {
        k = n > max ? max : n;
        if (v >= 100) {
            if (d->cb(d->user, s, k, -1)) halt(d);
        } else {
            for (i = 0; i < k; i++) d->out[i] = (short)((int)s[i] * v / 100);
            if (d->cb(d->user, d->out, k, -1)) halt(d);
        }
        s += k;
        n -= k;
    }
}

static void emit_mark(Kgd *d, int id)
{
    if (!d->stop && d->cb(d->user, NULL, 0, id)) halt(d);
}

static void emit_zeros(Kgd *d, long n)
{
    int max = d->cfg[KGD_CFG_BLOCK];
    memset(d->out, 0, sizeof d->out);
    while (n > 0 && !d->stop) {
        int k = n > max ? max : (int)n;
        if (d->cb(d->user, d->out, k, -1)) halt(d);
        n -= k;
    }
}

static void hold(Kgd *d, const short *s, int n)
{
    short *b = (short *)grow(d->held, &d->capheld, d->nheld + n, sizeof(short));
    if (!b) return;     /* out of memory: this silence is lost */
    d->held = b;
    memcpy(b + d->nheld, s, (size_t)n * sizeof(short));
    d->nheld += n;
}

/* the held silence was inside the speech (keep = all of it) or after it (keep = what
   the pause allows); its marks go out in order either way */
static void flush_held(Kgd *d, int keep)
{
    int p = 0, k;
    if (keep > d->nheld) keep = d->nheld;
    for (k = 0; k < d->nhm; k++) {
        int at = d->hm[k].pos < keep ? d->hm[k].pos : keep;
        if (at > p) { emit(d, d->held + p, at - p); p = at; }
        emit_mark(d, d->hm[k].value);
    }
    if (keep > p) emit(d, d->held + p, keep - p);
    d->nheld = 0;
    d->nhm = 0;
}

static void out_mark(Kgd *d, int id)
{
    if (d->nheld > 0 || d->nhm > 0) {
        Ev *b = (Ev *)grow(d->hm, &d->caphm, d->nhm + 1, sizeof(Ev));
        if (b) {
            d->hm = b;
            b[d->nhm].pos = d->nheld;
            b[d->nhm].value = id;
            d->nhm++;
            return;
        }
    }
    emit_mark(d, id);
}

static void audio(Kgd *d, const short *s, int n)
{
    int last;
    if (d->trim) {
        while (n > 0 && *s >= -SIL_THR && *s <= SIL_THR && d->skipped < MAX_LEAD) {
            s++; n--; d->skipped++;
        }
        if (n > 0) d->trim = 0;
    }
    if (n <= 0) return;
    for (last = n - 1; last >= 0 && s[last] >= -SIL_THR && s[last] <= SIL_THR; last--) ;
    if (last < 0) { hold(d, s, n); return; }
    /* the held silence was inside the speech: all of it, or what the pause limit allows */
    if (d->started && d->cfg[KGD_CFG_MAX_PAUSE_MS] >= 0)
        flush_held(d, (int)((long)d->cfg[KGD_CFG_MAX_PAUSE_MS] * KGMM_SAMPLE_RATE / 1000));
    else
        flush_held(d, d->nheld);
    d->started = 1;
    emit(d, s, last + 1);
    if (last + 1 < n) hold(d, s + last + 1, n - last - 1);
}

/* the engine reported its mark v: every group up to that one has been reached */
static void engine_mark(Kgd *d, int v)
{
    int g, i;
    if (v < FIRST_MARK) return;
    for (g = d->ghead; g < d->ngrp && d->grp[g].value != v; g++) ;
    if (g == d->ngrp) return;
    for (; d->ghead <= g; d->ghead++)
        for (i = 0; i < d->grp[d->ghead].count; i++)
            out_mark(d, d->ids[d->grp[d->ghead].first + i]);
}

/* the engine's callbacks: they run inside an engine call, under the lock */
static void on_audio(void *user, const short *s, size_t n)
{
    Kgd *d = (Kgd *)user;
    if (!d->stop && n > 0) audio(d, s, (int)n);
    /* stopped: halt the engine at once, in the middle of its tick. The next utterance
       starts with kgmm_reset, which every engine utterance does anyway. */
    if (d->stop) kgmm_abort(d->k);
}

static void on_mark(void *user, int value)
{
    Kgd *d = (Kgd *)user;
    if (!d->stop) engine_mark(d, value);
}

static int stopped(Kgd *d)
{
    d->nheld = 0; d->nhm = 0;
    d->npend = 0; d->ngrp = 0; d->ghead = 0; d->nids = 0;
    d->open = 0;
    d->active = 0;
    return 1;
}

static int failed(Kgd *d, int r)
{
    stopped(d);
    return r;
}

/* write engine bytes; while the engine's input queue is full it is run a tick at a
   time, which is when it speaks */
static int feed(Kgd *d, const unsigned char *p, int n)
{
    int i = 0, r;
    long ticks = 0;
    while (i < n) {
        if (d->stop) return 1;
        lock();
        d->in_engine = 1;
        if (kgmm_can_write(d->k)) {
            r = kgmm_write_byte(d->k, p[i]);
            if (r >= 0) { i++; r = 0; }
        } else {
            r = kgmm_pump(d->k);
            if (r >= 0) r = ++ticks > MAX_TICKS ? KGMM_EFAULT : 0;
        }
        d->in_engine = 0;
        unlock();
        if (d->stop || r == KGMM_ABORTED) return 1;
        if (r < 0) return E_ENG;
    }
    return d->oom ? E_MEM : 0;
}

static int feeds(Kgd *d, const char *s)
{
    return feed(d, (const unsigned char *)s, (int)strlen(s));
}

/* run the engine until it has spoken everything it was given */
static int run_idle(Kgd *d)
{
    long n;
    int quiet = 0, r, idle;
    for (n = 0; n < MAX_TICKS; n++) {
        if (d->stop) return 1;
        lock();
        d->in_engine = 1;
        r = kgmm_pump(d->k);
        idle = r == 0 ? kgmm_is_idle(d->k) : 0;
        d->in_engine = 0;
        unlock();
        if (d->stop || r == KGMM_ABORTED) return 1;
        if (r < 0) return E_ENG;
        if (r == 0 && idle) { if (++quiet >= IDLE_TICKS) break; }
        else quiet = 0;
    }
    return d->oom ? E_MEM : 0;
}

/* ---- engine utterances --------------------------------------------------------- */

static void pitch_commands(Kgd *d, char *buf)
{
    /* [v] and [f] reset the inflection, so [h] always follows [f] */
    sprintf(buf, "[f%d][h%d]", d->set[KGD_PITCH], d->set[KGD_INFLECTION]);
}

/* reset the engine and give it the language and every setting */
static int start_utt(Kgd *d)
{
    char buf[160], pc[40];
    int r;
    lock();
    r = kgmm_reset(d->k);
    if (r == KGMM_OK && kgmm_set_language(d->k, d->set[KGD_LANGUAGE]) < 0) r = KGMM_EFAULT;
    unlock();
    if (r != KGMM_OK) return r == KGMM_ENOMEM ? E_MEM : E_ENG;
    if (d->stop) return 1;     /* stopped meanwhile: the reset must not hide it */
    pitch_commands(d, pc);
    sprintf(buf, "[r%d][e%d][v%d]%s[u%d][n10,%d][~1,%d]%s", speed_to_r(d->set[KGD_SPEED]),
            d->set[KGD_EXCITATION], d->set[KGD_HEAD], pc, d->set[KGD_UNVOICED],
            d->set[KGD_ABBREV] ? 0 : 1, d->set[KGD_PHRASE] ? 0 : 1, d->set[KGD_SPELL] ? "[n1,1]" : "");
    memcpy(d->sent, d->set, sizeof d->sent);
    d->open = 1;
    d->ngrp = 0; d->ghead = 0; d->nids = 0;
    d->next_value = FIRST_MARK;
    strcat(buf, " ");
    d->fresh = 1;
    return feeds(d, buf);
}

/* the blank between two pieces (the prefix already ends with one) */
static int gap(Kgd *d)
{
    int fresh = d->fresh;
    d->fresh = 0;
    return !fresh && d->cfg[KGD_CFG_JOIN] ? feeds(d, " ") : 0;
}

/* end the engine utterance and let it speak everything; the marks it did not report
   (nothing was spoken after them) follow the last audio */
static int finish_utt(Kgd *d)
{
    int r, i;
    if (!d->open) return 0;
    r = feeds(d, " ~|");
    if (r == 0) r = feed(d, (const unsigned char *)"\r", 1);
    if (r == 0) r = run_idle(d);
    d->open = 0;
    if (r != 0) return r;
    for (; d->ghead < d->ngrp; d->ghead++)
        for (i = 0; i < d->grp[d->ghead].count; i++)
            out_mark(d, d->ids[d->grp[d->ghead].first + i]);
    d->ngrp = 0; d->ghead = 0; d->nids = 0;
    return d->stop ? 1 : 0;
}

/* the silence after an engine utterance that is followed by more: keep ms of it, and
   trim the silence before the next sound again */
static void close_gap(Kgd *d, int ms)
{
    flush_held(d, ms < 0 ? d->nheld : (int)((long)ms * KGMM_SAMPLE_RATE / 1000));
    if (d->cfg[KGD_CFG_TRIM_START]) { d->trim = 1; d->skipped = 0; }
}

static void pending_out(Kgd *d)
{
    int i;
    for (i = 0; i < d->npend; i++) out_mark(d, d->pend[i]);
    d->npend = 0;
}

/* ---- public ---------------------------------------------------------------------- */

void *kgd_open(void)
{
    Kgd *d = (Kgd *)calloc(1, sizeof *d);
    if (!d) return NULL;
    lock();
    d->k = kgmm_create();
    if (d->k) {
        kgmm_set_audio_callback(d->k, on_audio, d);
        kgmm_set_mark_callback(d->k, on_mark, d);
    }
    unlock();
    if (!d->k) { free(d); return NULL; }
    d->volume = 100;
    memcpy(d->set, set_def, sizeof d->set);
    d->cfg[KGD_CFG_TRIM_START] = 1;
    d->cfg[KGD_CFG_END_PAUSE_MS] = 60;
    d->cfg[KGD_CFG_BLOCK] = 512;
    d->cfg[KGD_CFG_JOIN] = 1;
    d->cfg[KGD_CFG_MAX_PAUSE_MS] = -1;
    return d;
}

void kgd_close(void *h)
{
    Kgd *d = (Kgd *)h;
    if (!d) return;
    lock();
    kgmm_destroy(d->k);
    unlock();
    free(d->grp); free(d->ids); free(d->pend);
    free(d->held); free(d->hm);
    free(d);
}

int kgd_config(void *h, int key, int value)
{
    Kgd *d = (Kgd *)h;
    if (!d || key < 0 || key >= KGD_NCFG || d->active) return E_ARG;
    switch (key) {
    case KGD_CFG_END_PAUSE_MS:
    case KGD_CFG_MAX_PAUSE_MS: if (value < -1 || value > 60000) return E_ARG; break;
    case KGD_CFG_BLOCK: if (value < 64 || value > MAXBLOCK) return E_ARG; break;
    default: value = value != 0;
    }
    d->cfg[key] = value;
    return 0;
}

int kgd_get_config(void *h, int key)
{
    Kgd *d = (Kgd *)h;
    return d && key >= 0 && key < KGD_NCFG ? d->cfg[key] : -1;
}

void kgd_abort(void *h)
{
    Kgd *d = (Kgd *)h;
    if (d) halt(d);
}

void kgd_set_volume(void *h, int percent)
{
    Kgd *d = (Kgd *)h;
    if (d) d->volume = clampi(percent, 0, 100);
}

int kgd_begin(void *h, KgdCallback cb, void *user)
{
    Kgd *d = (Kgd *)h;
    if (!d || !cb || d->in_engine) return E_ARG;
    stopped(d);
    d->cb = cb;
    d->user = user;
    d->stop = 0;
    d->oom = 0;
    d->active = 1;
    d->started = 0;
    d->trim = d->cfg[KGD_CFG_TRIM_START];
    d->skipped = 0;
    return 0;
}

static int ready(Kgd *d)
{
    if (!d || d->in_engine) return E_ARG;     /* not from inside the callback */
    if (!d->active) return d->stop ? 1 : E_ARG;
    return d->stop ? stopped(d) : 0;
}

/* r from a step of the utterance: tidy up when it stopped or failed */
static int done(Kgd *d, int r)
{
    if (r == 0 && d->stop) r = 1;
    if (r > 0) return stopped(d);
    if (r < 0) return failed(d, r);
    return 0;
}

int kgd_get(void *h, int param)
{
    Kgd *d = (Kgd *)h;
    return d && param >= 0 && param < KGD_NPARAMS ? d->set[param] : -1;
}

int kgd_set(void *h, int param, int value)
{
    Kgd *d = (Kgd *)h;
    char buf[64], pc[40];
    int r;
    if (!d || d->in_engine || param < 0 || param >= KGD_NPARAMS) return E_ARG;
    if (value < set_lo[param] || value > set_hi[param]) return E_ARG;
    if (d->active && d->stop) return stopped(d);
    d->set[param] = value;
    if (!d->active || !d->open || d->sent[param] == value) return 0;
    /* inside an engine utterance: tell the engine now */
    if (param == KGD_LANGUAGE) {
        /* the engine changes language between utterances */
        r = finish_utt(d);
        if (r == 0) close_gap(d, d->cfg[KGD_CFG_END_PAUSE_MS]);
        return done(d, r);
    }
    d->sent[param] = value;
    pitch_commands(d, pc);
    switch (param) {
    case KGD_SPEED:      sprintf(buf, "[r%d]", speed_to_r(value)); break;
    case KGD_PITCH:
    case KGD_INFLECTION: sprintf(buf, "%s", pc); break;
    case KGD_HEAD:       sprintf(buf, "[v%d]%s", value, pc); break;
    case KGD_EXCITATION: sprintf(buf, "[e%d]", value); break;
    case KGD_UNVOICED:   sprintf(buf, "[u%d]", value); break;
    case KGD_SPELL:      sprintf(buf, "[n1,%d]", value); break;
    case KGD_ABBREV:     sprintf(buf, "[n10,%d]", value ? 0 : 1); break;
    default:             sprintf(buf, "[~1,%d]", value ? 0 : 1); break;
    }
    r = gap(d);
    if (r == 0) r = feeds(d, buf);
    return done(d, r);
}

int kgd_text(void *h, const char *utf8, int len)
{
    Kgd *d = (Kgd *)h;
    unsigned char *a, *b, *t;
    char cmd[16];
    int r = ready(d), n, i, at, blank = 1;
    if (r != 0) return r;
    if (!utf8) return E_ARG;
    if (len < 0) len = (int)strlen(utf8);
    if (len == 0) return 0;
    a = (unsigned char *)malloc((size_t)len * 3 + 16);
    b = (unsigned char *)malloc((size_t)len * 6 + 32);
    if (!a || !b) { free(a); free(b); return failed(d, E_MEM); }
    n = convert(utf8, len, a, d->cfg[KGD_CFG_RAW_COMMANDS]);
    t = a;
    if (d->cfg[KGD_CFG_GROUP_NUMBERS]) {
        n = group_numbers(a, n, b, d->set[KGD_LANGUAGE] == KGMM_LANG_ENGLISH ? ',' : '.');
        t = b;
    }
    for (i = 0; i < n; i++)
        if (t[i] != ' ') { blank = 0; break; }
    if (blank) { free(a); free(b); return 0; }
    if (!d->open) r = start_utt(d);
    if (r == 0) r = gap(d);
    at = r == 0 && d->npend > 0 ? word_start(t, n) : -1;
    if (at >= 0) {
        /* the waiting marks become one engine mark right before the first letter or
           digit, where it does not change the speech */
        Group *g = (Group *)grow(d->grp, &d->capgrp, d->ngrp + 1, sizeof(Group));
        int *ids = (int *)grow(d->ids, &d->capids, d->nids + d->npend, sizeof(int));
        if (g) d->grp = g;
        if (ids) d->ids = ids;
        if (!g || !ids) r = E_MEM;
        else {
            g[d->ngrp].value = d->next_value;
            g[d->ngrp].first = d->nids;
            g[d->ngrp].count = d->npend;
            memcpy(ids + d->nids, d->pend, (size_t)d->npend * sizeof(int));
            d->nids += d->npend;
            d->ngrp++;
            d->npend = 0;
            sprintf(cmd, "[i%d]", d->next_value);
            d->next_value = d->next_value == LAST_MARK ? FIRST_MARK : d->next_value + 1;
            r = feed(d, t, at);
            if (r == 0) r = feeds(d, cmd);
            if (r == 0) r = feed(d, t + at, n - at);
        }
    } else if (r == 0) {
        r = feed(d, t, n);
    }
    free(a);
    free(b);
    return done(d, r);
}

int kgd_mark(void *h, int id)
{
    Kgd *d = (Kgd *)h;
    int *b, r = ready(d);
    if (r != 0) return r;
    if (id < 0) return E_ARG;
    b = (int *)grow(d->pend, &d->cappend, d->npend + 1, sizeof(int));
    if (!b) return failed(d, E_MEM);
    d->pend = b;
    b[d->npend++] = id;
    return 0;
}

int kgd_silence(void *h, int ms)
{
    Kgd *d = (Kgd *)h;
    int r = ready(d);
    if (r != 0) return r;
    if (ms < 1 || ms > 60000) return E_ARG;
    r = finish_utt(d);
    if (r != 0) return done(d, r);
    close_gap(d, 0);       /* the silence asked for replaces the engine's own */
    pending_out(d);
    emit_zeros(d, (long)ms * KGMM_SAMPLE_RATE / 1000);
    return done(d, 0);
}

int kgd_tone(void *h, int ms, int hz)
{
    Kgd *d = (Kgd *)h;
    int r = ready(d), e;
    if (r != 0) return r;
    if (ms < 1 || ms > 12750 || hz < 39 || hz > 5500) return E_ARG;
    r = finish_utt(d);
    if (r != 0) return done(d, r);
    close_gap(d, d->cfg[KGD_CFG_END_PAUSE_MS]);
    pending_out(d);
    lock();
    d->in_engine = 1;
    e = kgmm_reset(d->k);
    if (e == KGMM_OK) e = kgmm_tone(d->k, ms, hz);
    d->in_engine = 0;
    unlock();
    if (e < 0 && e != KGMM_ABORTED) return failed(d, E_ENG);
    r = run_idle(d);
    return done(d, r);
}

int kgd_end(void *h)
{
    Kgd *d = (Kgd *)h;
    int r = ready(d), keep;
    if (r != 0) return r;
    r = finish_utt(d);
    if (r != 0) return done(d, r);
    /* the silence after the last sound: keep what the end pause allows (none if
       nothing was heard at all); then the marks that had no word after them */
    keep = d->cfg[KGD_CFG_END_PAUSE_MS];
    keep = keep < 0 ? d->nheld : (int)((long)keep * KGMM_SAMPLE_RATE / 1000);
    if (!d->started && d->cfg[KGD_CFG_TRIM_START]) keep = 0;
    flush_held(d, keep);
    pending_out(d);
    d->active = 0;
    return d->stop ? 1 : 0;
}

int kgd_speak(void *h, const char *utf8, KgdCallback cb, void *user)
{
    int r = kgd_begin(h, cb, user);
    if (r == 0) r = kgd_text(h, utf8, -1);
    if (r == 0) r = kgd_end(h);
    return r;
}
