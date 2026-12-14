/*
 * kgd_test.c - checks of the streaming driver (driver/kgdrv.h) against the library
 * it drives.  usage: kgd_test
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "kgmm.h"
#include "kgdrv.h"

#ifdef _WIN32
#include <windows.h>
#else
#include <pthread.h>
#endif

static long checks, failures;

/* milliseconds, as fine as the system gives them */
static double now_ms(void)
{
#ifdef _WIN32
    LARGE_INTEGER f, c;
    QueryPerformanceFrequency(&f);
    QueryPerformanceCounter(&c);
    return (double)c.QuadPart * 1000.0 / (double)f.QuadPart;
#else
    return (double)clock() * 1000.0 / CLOCKS_PER_SEC;
#endif
}

static void check(int ok, int line, const char *what, long a, long b)
{
    checks++;
    if (!ok) {
        failures++;
        printf("FAIL line %d: %s (%ld, %ld)\n", line, what, a, b);
    }
}
#define CHECK(c, what, a, b) check((c) != 0, __LINE__, what, (long)(a), (long)(b))

#define MAXMARKS 1024

typedef struct {
    short *s;
    int n, cap;
    int mark[MAXMARKS], markat[MAXMARKS], nmarks;
    int stop_after;        /* stop once this many samples have arrived (0 = never) */
    int maxblock;
    double first;
    double stopped;        /* when the callback first asked for the stop */
} Cap;

static void cap_reset(Cap *c)
{
    c->n = 0; c->nmarks = 0; c->stop_after = 0; c->maxblock = 0; c->first = 0.0; c->stopped = 0.0;
}

static void cap_add(Cap *c, const short *s, int count)
{
    if (c->n == 0) c->first = now_ms();
    if (c->n + count > c->cap) {
        c->cap = (c->n + count) * 2;
        c->s = (short *)realloc(c->s, (size_t)c->cap * sizeof(short));
        if (!c->s) exit(2);
    }
    memcpy(c->s + c->n, s, (size_t)count * sizeof(short));
    c->n += count;
}

static int on_drv(void *user, const short *s, int count, int mark)
{
    Cap *c = (Cap *)user;
    if (count == 0) {
        if (c->nmarks < MAXMARKS) {
            c->mark[c->nmarks] = mark;
            c->markat[c->nmarks] = c->n;
            c->nmarks++;
        }
        return 0;
    }
    if (count > c->maxblock) c->maxblock = count;
    cap_add(c, s, count);
    if (c->stop_after > 0 && c->n >= c->stop_after) {
        if (c->stopped == 0.0) c->stopped = now_ms();
        return 1;
    }
    return 0;
}

static void lib_audio(void *user, const short *s, size_t n) { cap_add((Cap *)user, s, (int)n); }

static void lib_mark(void *user, int value)
{
    Cap *c = (Cap *)user;
    if (c->nmarks < MAXMARKS) {
        c->mark[c->nmarks] = value;
        c->markat[c->nmarks] = c->n;
        c->nmarks++;
    }
}

#define PREFIX "[r0][e3][v1][f80][h0][u0][n10,0][~1,0]"

/* the library alone: reset, language, engine text, CR, run until idle */
static void direct(int lang, const char *engine_text, Cap *c)
{
    kgmm_t *k = kgmm_create();
    cap_reset(c);
    if (!k) { CHECK(0, "kgmm_create", 0, 0); return; }
    kgmm_set_audio_callback(k, lib_audio, c);
    kgmm_set_mark_callback(k, lib_mark, c);
    kgmm_reset(k);
    kgmm_set_language(k, lang);
    kgmm_write(k, engine_text, strlen(engine_text));
    kgmm_write_byte(k, KGMM_CTL_CR);
    kgmm_sync(k);
    kgmm_destroy(k);
}

static void *open_raw(void)
{
    void *h = kgd_open();
    CHECK(h != NULL, "kgd_open", 0, 0);
    CHECK(kgd_config(h, KGD_CFG_TRIM_START, 0) == 0, "config trim", 0, 0);
    CHECK(kgd_config(h, KGD_CFG_END_PAUSE_MS, -1) == 0, "config end pause", 0, 0);
    return h;
}

static int same(const Cap *a, const Cap *b)
{
    return a->n == b->n && (a->n == 0 || memcmp(a->s, b->s, (size_t)a->n * sizeof(short)) == 0);
}

static int quiet(int v) { return v >= -24 && v <= 24; }

static const char *const sample_text[6] = {
    "The quick brown fox jumps over the lazy dog. Is it 5 o'clock yet?",
    "El zorro marron salta sobre el perro perezoso. Son las 5?",
    "Le renard brun saute par-dessus le chien paresseux. Est-il 5 heures?",
    "Der schnelle braune Fuchs springt ueber den faulen Hund. Ist es 5 Uhr?",
    "La volpe marrone salta sopra il cane pigro. Sono le 5?",
    "De snelle bruine vos springt over de luie hond. Is het 5 uur?"
};

static void test_languages(void)
{
    Cap a, b;
    char eng[512];
    int l, lead, last, trail, keep, r;
    void *h;
    memset(&a, 0, sizeof a);
    memset(&b, 0, sizeof b);
    for (l = 0; l < kgd_num_languages(); l++) {
        sprintf(eng, PREFIX " %s ~|", sample_text[l]);
        direct(l, eng, &a);
        CHECK(a.n > 20000, "direct output", a.n, l);

        h = open_raw();
        cap_reset(&b);
        CHECK(kgd_set(h, KGD_LANGUAGE, l) == 0, "set language", l, 0);
        r = kgd_speak(h, sample_text[l], on_drv, &b);
        CHECK(r == 0, "kgd_speak", r, l);
        CHECK(same(&a, &b), "raw driver output differs", a.n, b.n);
        CHECK(b.maxblock <= 512, "block size", b.maxblock, 0);
        kgd_close(h);

        h = kgd_open();
        cap_reset(&b);
        kgd_set(h, KGD_LANGUAGE, l);
        r = kgd_speak(h, sample_text[l], on_drv, &b);
        CHECK(r == 0, "kgd_speak trimmed", r, l);
        for (lead = 0; lead < a.n && quiet(a.s[lead]); lead++) ;
        for (last = a.n - 1; last >= 0 && quiet(a.s[last]); last--) ;
        trail = a.n - 1 - last;
        keep = trail < 11025 * 60 / 1000 ? trail : 11025 * 60 / 1000;
        CHECK(b.n == last + 1 - lead + keep, "trimmed length", b.n, last + 1 - lead + keep);
        CHECK(b.n > 0 && b.n <= a.n && memcmp(b.s, a.s + lead, (size_t)b.n * sizeof(short)) == 0,
              "trimmed audio is not the middle of the raw audio", l, 0);
        CHECK(b.n > 0 && !quiet(b.s[0]), "first sample is silent", l, 0);
        if (l == 0)
            printf("  English: %d samples raw, %d ms trimmed at the start, %d ms at the end\n",
                   a.n, lead * 1000 / 11025, (trail - keep) * 1000 / 11025);
        kgd_close(h);
    }
    free(a.s);
    free(b.s);
}

static void test_marks(void)
{
    static const char *const words[5] = {"One potato, ", "two potatoes, ", "three potatoes, ", "four. ", "And that is all."};
    Cap a, b;
    char eng[512];
    int k, r, n, seen;
    void *h;
    memset(&a, 0, sizeof a);
    memset(&b, 0, sizeof b);

    /* the engine text the driver is expected to write: a mark right before each word */
    strcpy(eng, PREFIX);
    for (k = 0; k < 5; k++) {
        strcat(eng, " ");
        if (k > 0) sprintf(eng + strlen(eng), "[i%d]", k + 1);
        strcat(eng, words[k]);
    }
    strcat(eng, " ~|");
    direct(0, eng, &a);
    h = open_raw();
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    for (k = 0; k < 5; k++) {
        if (k > 0) CHECK(kgd_mark(h, 1000 + k) == 0, "mark", k, 0);
        CHECK(kgd_text(h, words[k], -1) == 0, "text", k, 0);
    }
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    CHECK(same(&a, &b), "marks: audio differs", a.n, b.n);
    /* the library also reports the engine's own marks 0 and 1 */
    for (k = 0, n = 0; k < a.nmarks; k++)
        if (a.mark[k] >= 2) {
            CHECK(n < b.nmarks && b.mark[n] == 1000 + a.mark[k] - 1 && b.markat[n] == a.markat[k],
                  "mark position", n < b.nmarks ? b.markat[n] : -1, a.markat[k]);
            n++;
        }
    CHECK(n == 4 && b.nmarks == 4, "marks: count", n, b.nmarks);
    for (k = 1; k < b.nmarks; k++)
        CHECK(b.markat[k] > b.markat[k - 1], "marks in order of position", k, 0);
    kgd_close(h);

    /* trimming on: a mark first, one after each piece, two at the very end */
    h = kgd_open();
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_mark(h, 100);
    for (k = 0; k < 5; k++) {
        kgd_text(h, words[k], -1);
        kgd_mark(h, 101 + k);
    }
    kgd_mark(h, 106);
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    CHECK(b.nmarks == 7, "trimmed marks: count", b.nmarks, 7);
    for (k = 0; k < b.nmarks; k++)
        CHECK(b.mark[k] == 100 + k && b.markat[k] <= b.n && (k == 0 || b.markat[k] >= b.markat[k - 1]),
              "trimmed mark", b.mark[k], b.markat[k]);
    CHECK(b.nmarks > 0 && b.markat[0] == 0, "the first mark comes before any audio", b.markat[0], 0);
    CHECK(b.nmarks == 7 && b.markat[5] == b.n && b.markat[6] == b.n, "the last marks follow the audio", b.n, 0);

    /* marks without any text, and text without letters */
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_mark(h, 7); kgd_text(h, "  ", -1); kgd_mark(h, 8); kgd_text(h, "...", -1); kgd_mark(h, 9);
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    CHECK(b.nmarks == 3 && b.mark[0] == 7 && b.mark[1] == 8 && b.mark[2] == 9, "marks without words", b.nmarks, 0);

    /* more marks than the engine's one byte can number: all arrive once, in order */
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    r = 0;
    for (k = 0; k < 700 && r == 0; k++) {
        char w[32];
        sprintf(w, "Word %d. ", k % 10);
        kgd_mark(h, 5000 + k);
        r = kgd_text(h, w, -1);
    }
    CHECK(r == 0 && kgd_end(h) == 0, "700 marks: speak", r, 0);
    CHECK(b.nmarks == 700, "700 marks: count", b.nmarks, 700);
    for (k = 0, seen = 1; k < b.nmarks; k++)
        if (b.mark[k] != 5000 + k || (k > 0 && b.markat[k] < b.markat[k - 1])) seen = 0;
    CHECK(seen, "700 marks: order", 0, 0);
    for (k = 1, n = 0; k < b.nmarks; k++)
        if (b.markat[k] > b.markat[k - 1]) n++;
    CHECK(n > 650, "700 marks: spread over the audio", n, b.n);
    kgd_close(h);
    free(a.s);
    free(b.s);
}

static void test_features(void)
{
    Cap a, b, c;
    char eng[2048], out[256];
    int k, r, n100, n, zc;
    void *h;
    double t0, t1;
    memset(&a, 0, sizeof a);
    memset(&b, 0, sizeof b);
    memset(&c, 0, sizeof c);

    /* text in pieces: the engine text is the pieces joined by blanks */
    sprintf(eng, PREFIX " %s %s ~|", "Hello there.", "How are you today?");
    direct(0, eng, &a);
    h = open_raw();
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    CHECK(kgd_text(h, "Hello there.", -1) == 0, "piece 1", 0, 0);
    CHECK(kgd_text(h, "How are you today?", -1) == 0, "piece 2", 0, 0);
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    CHECK(same(&a, &b), "pieces: audio differs", a.n, b.n);

    /* settings before the text go into the prefix, in the engine's units */
    sprintf(eng, "[r-50][e5][v2][f120][h40][u-10][n10,1][~1,1] %s ~|", "Dr. Smith lives at 12 Main St.");
    direct(0, eng, &a);
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    CHECK(kgd_set(h, KGD_SPEED, 203) == 0, "speed", 0, 0);       /* 1 / 0.493 */
    CHECK(kgd_set(h, KGD_EXCITATION, 5) == 0 && kgd_set(h, KGD_HEAD, 2) == 0 && kgd_set(h, KGD_PITCH, 120) == 0 &&
          kgd_set(h, KGD_INFLECTION, 40) == 0 && kgd_set(h, KGD_UNVOICED, -10) == 0 &&
          kgd_set(h, KGD_ABBREV, 0) == 0 && kgd_set(h, KGD_PHRASE, 0) == 0, "settings", 0, 0);
    CHECK(kgd_text(h, "Dr. Smith lives at 12 Main St.", -1) == 0 && kgd_end(h) == 0, "speak", 0, 0);
    CHECK(same(&a, &b), "settings: audio differs", a.n, b.n);

    /* settings changed inside the utterance are written where they are made */
    sprintf(eng, "[r-50][e5][v2][f120][h40][u-10][n10,1][~1,1] One. [r0] Two. [f90][h40] Three. [n1,1] abc ~|");
    direct(0, eng, &a);
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_text(h, "One.", -1);
    CHECK(kgd_set(h, KGD_SPEED, 100) == 0, "speed inside", 0, 0);
    kgd_text(h, "Two.", -1);
    CHECK(kgd_set(h, KGD_PITCH, 90) == 0, "pitch inside", 0, 0);
    kgd_text(h, "Three.", -1);
    CHECK(kgd_set(h, KGD_SPELL, 1) == 0, "spell inside", 0, 0);
    kgd_text(h, "abc", -1);
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    CHECK(same(&a, &b), "settings inside: audio differs", a.n, b.n);
    for (k = 0; k < KGD_NPARAMS; k++) {
        static const int def[KGD_NPARAMS] = {0, 100, 80, 0, 1, 3, 0, 0, 1, 1};
        kgd_set(h, k, def[k]);
        CHECK(kgd_get(h, k) == def[k], "kgd_get", k, kgd_get(h, k));
    }
    CHECK(kgd_set(h, KGD_PITCH, 42) == -1 && kgd_set(h, KGD_HEAD, 4) == -1 && kgd_set(h, 99, 0) == -1 &&
          kgd_set(h, KGD_LANGUAGE, 6) == -1, "ranges", 0, 0);

    /* pieces joined as they are */
    sprintf(eng, PREFIX " %s ~|", "Hello there. How are you today?");
    direct(0, eng, &a);
    CHECK(kgd_config(h, KGD_CFG_JOIN, 0) == 0, "join off", 0, 0);
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_text(h, "Hel", -1); kgd_text(h, "lo there. ", -1); kgd_text(h, "How are you to", -1); kgd_text(h, "day?", -1);
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    CHECK(same(&a, &b), "pieces joined as they are: audio differs", a.n, b.n);
    sprintf(eng, PREFIX " One. [r-50]Two. ~|");
    direct(0, eng, &a);
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_text(h, "One. ", -1); kgd_set(h, KGD_SPEED, 203); kgd_text(h, "Two.", -1);
    CHECK(kgd_end(h) == 0 && same(&a, &b), "a setting between joined pieces", a.n, b.n);
    kgd_set(h, KGD_SPEED, 100);
    CHECK(kgd_config(h, KGD_CFG_JOIN, 1) == 0, "join on", 0, 0);

    /* speed */
    cap_reset(&b);
    kgd_speak(h, sample_text[0], on_drv, &b);
    n100 = b.n;
    kgd_set(h, KGD_SPEED, 200);
    cap_reset(&b);
    kgd_speak(h, sample_text[0], on_drv, &b);
    CHECK(b.n * 100L > n100 * 42L && b.n * 100L < n100 * 58L, "speed 200", b.n, n100);
    kgd_set(h, KGD_SPEED, 50);
    cap_reset(&b);
    kgd_speak(h, sample_text[0], on_drv, &b);
    CHECK(b.n * 100L > n100 * 180L && b.n * 100L < n100 * 220L, "speed 50", b.n, n100);
    kgd_set(h, KGD_SPEED, 100);
    kgd_close(h);

    /* an explicit silence: exactly that long, in place of the engine's own pause */
    h = kgd_open();
    cap_reset(&a);
    kgd_speak(h, "Hello there.", on_drv, &a);
    cap_reset(&c);
    kgd_speak(h, "How are you today?", on_drv, &c);
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_text(h, "Hello there.", -1);
    kgd_mark(h, 77);
    CHECK(kgd_silence(h, 200) == 0, "silence", 0, 0);
    kgd_text(h, "How are you today?", -1);
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    for (k = 0, n = 0, r = 0; k < b.n; k++) {          /* the longest run of zeros */
        if (b.s[k] == 0) { if (++n > r) r = n; } else n = 0;
    }
    CHECK(r >= 2205 && r < 2205 + 40, "silence: longest zero run", r, 2205);
    CHECK(b.nmarks == 1 && b.mark[0] == 77, "silence: the mark before it", b.nmarks, 0);
    CHECK(b.nmarks == 1 && b.markat[0] > 3000 && b.markat[0] < b.n - 3000 && !quiet(b.s[b.markat[0] - 1]) &&
          b.s[b.markat[0]] == 0, "silence: the mark is where the silence starts", b.markat[0], b.n);
    /* the first part without its end pause (661 samples), the silence, the second part */
    CHECK(abs(b.n - (a.n - 661 + 2205 + c.n)) < 40, "silence: total length", b.n, a.n - 661 + 2205 + c.n);
    /* a silence first, and one last */
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    CHECK(kgd_silence(h, 100) == 0 && kgd_text(h, "Hi.", -1) == 0 && kgd_silence(h, 100) == 0 && kgd_end(h) == 0,
          "silence at the ends", 0, 0);
    CHECK(b.n > 2 * 1102 && b.s[0] == 0 && b.s[1101] == 0 && !quiet(b.s[1102]) && b.s[b.n - 1] == 0 &&
          b.s[b.n - 1102] == 0 && !quiet(b.s[b.n - 1103]), "silence at the ends: placement", b.n, 0);

    /* a language change inside an utterance */
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_text(h, "This is English.", -1);
    kgd_mark(h, 1);
    CHECK(kgd_set(h, KGD_LANGUAGE, 3) == 0, "language inside", 0, 0);
    kgd_text(h, "Das ist Deutsch.", -1);
    kgd_mark(h, 2);
    CHECK(kgd_set(h, KGD_LANGUAGE, 0) == 0, "language back", 0, 0);
    kgd_text(h, "English again.", -1);
    CHECK(kgd_end(h) == 0, "end", 0, 0);
    CHECK(b.n > 25000, "language change: audio", b.n, 0);
    CHECK(b.nmarks == 2 && b.markat[0] > 5000 && b.markat[1] > b.markat[0] + 5000 && b.markat[1] < b.n - 5000,
          "language change: marks", b.nmarks, b.markat[1]);
    cap_reset(&a);
    kgd_set(h, KGD_LANGUAGE, 3);
    kgd_speak(h, "Das ist Deutsch.", on_drv, &a);
    kgd_set(h, KGD_LANGUAGE, 0);
    CHECK(b.nmarks == 2 && b.markat[1] - b.markat[0] >= a.n - 700 && b.markat[1] - b.markat[0] <= a.n + 700 &&
          memcmp(b.s + b.markat[0], a.s, 2000 * sizeof(short)) == 0, "language change: the German part",
          b.markat[1] - b.markat[0], a.n);

    /* volume */
    cap_reset(&a);
    kgd_speak(h, "Volume.", on_drv, &a);
    kgd_set_volume(h, 50);
    cap_reset(&b);
    kgd_speak(h, "Volume.", on_drv, &b);
    for (k = 0, r = a.n == b.n; r && k < a.n; k++)
        if (b.s[k] != (short)(a.s[k] * 50 / 100)) r = 0;
    CHECK(r, "volume 50: samples are not halved", a.n, b.n);
    kgd_set_volume(h, 100);

    /* stop from the callback, then speak again */
    cap_reset(&b);
    b.stop_after = 3000;
    kgd_begin(h, on_drv, &b);
    r = kgd_text(h, "This sentence is cut short. And this one is never heard at all, although it is long "
                    "enough to fill the input queue of the engine more than once, which makes it speak.", -1);
    if (r == 0) r = kgd_end(h);
    CHECK(r == 1, "stop: result", r, 0);
    CHECK(b.n >= 3000 && b.n < 3000 + 512, "stop: samples that arrived", b.n, 0);
    k = b.n;
    CHECK(kgd_text(h, "More.", -1) == 1 && kgd_mark(h, 5) == 1 && kgd_end(h) == 1, "stopped: later calls", 0, 0);
    CHECK(b.n == k, "nothing arrives after the stop", b.n, k);
    cap_reset(&b);
    CHECK(kgd_speak(h, "Back again.", on_drv, &b) == 0 && b.n > 5000, "speak after stop", b.n, 0);
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    kgd_abort(h);
    CHECK(kgd_text(h, "Never heard.", -1) == 1 && kgd_end(h) == 1 && b.n == 0, "abort", b.n, 0);
    cap_reset(&b);
    CHECK(kgd_speak(h, "Back again.", on_drv, &b) == 0 && b.n > 5000, "speak after abort", b.n, 0);

    /* empty and blank utterances */
    cap_reset(&b);
    CHECK(kgd_begin(h, on_drv, &b) == 0 && kgd_end(h) == 0 && b.n == 0, "empty utterance", b.n, 0);
    cap_reset(&b);
    CHECK(kgd_speak(h, "   ", on_drv, &b) == 0 && b.n == 0, "blank utterance", b.n, 0);

    /* the tone generator */
    cap_reset(&b);
    kgd_begin(h, on_drv, &b);
    r = kgd_tone(h, 300, 440);
    CHECK(r == 0 && kgd_end(h) == 0, "tone", r, 0);
    for (k = 1, zc = 0; k < b.n; k++)
        if ((b.s[k - 1] < 0) != (b.s[k] < 0)) zc++;
    printf("  tone 300 ms 440 Hz: %d samples, %d zero crossings\n", b.n, zc);
    CHECK(b.n > 11025 * 200 / 1000 && b.n < 11025 * 450 / 1000, "tone: length", b.n, 3307);
    CHECK(b.n > 0 && zc * 11025L / b.n > 700 && zc * 11025L / b.n < 1060, "tone: pitch", zc, b.n);

    /* text the engine cannot read as it is */
    CHECK(kgd_engine_text("a[r200]b", -1, 0, 0, out, sizeof out) == 8 && strcmp(out, "a(r200)b") == 0, "brackets", 0, 0);
    CHECK(kgd_engine_text("a[r200]b", -1, 1, 0, out, sizeof out) == 8 && strcmp(out, "a[r200]b") == 0, "raw brackets", 0, 0);
    kgd_engine_text("Caf\xc3\xa9 \xc3\x80 \xc3\x8a \xc5\x93uvre \xe2\x80\x9cq\xe2\x80\x9d \xe2\x80\x94 \xe2\x82\xac" "5 \xe6\x97\xa5 \t\n x\xff", -1, 0, 0, out, sizeof out);
    CHECK(strcmp(out, "Caf\x82 \x85 \x88 oeuvre \"q\"  -  EUR5      x ") == 0, "code page", (unsigned char)out[3], strlen(out));
    kgd_engine_text("1234567 12345 1234 0012345 3.123456 1,234567 [i12345] x123456", -1, 1, ',', out, sizeof out);
    CHECK(strcmp(out, "1,234,567 12,345 1234 12,345 3.123456 1,234567 [i12345] x123,456") == 0, "number grouping", strlen(out), 0);
    kgd_engine_text("1234567", -1, 0, '.', out, sizeof out);
    CHECK(strcmp(out, "1.234.567") == 0, "number grouping with a point", 0, 0);
    CHECK(kgd_engine_text("abcdef", -1, 0, 0, out, 4) == 6 && strcmp(out, "abc") == 0, "short buffer", 0, 0);
    cap_reset(&b);
    CHECK(kgd_speak(h, "Caf\xc3\xa9 na\xc3\xafve \xe2\x80\x9cquoted\xe2\x80\x9d \xf0\x9f\x98\x80 \xff\xfe \xc3 end.", on_drv, &b) == 0 &&
          b.n > 8000, "speak UTF-8", b.n, 0);
    /* brackets in text are not commands unless allowed */
    cap_reset(&a);
    kgd_speak(h, "one [r-90] two three four five six", on_drv, &a);
    CHECK(kgd_config(h, KGD_CFG_RAW_COMMANDS, 1) == 0, "raw commands", 0, 0);
    cap_reset(&b);
    kgd_speak(h, "one [r-90] two three four five six", on_drv, &b);
    CHECK(b.n * 100L < a.n * 70L, "raw commands change the speed", b.n, a.n);
    kgd_config(h, KGD_CFG_RAW_COMMANDS, 0);

    /* scales */
    CHECK(kgd_percent_to_speed(50) == 100 && kgd_percent_to_speed(0) == 37 && kgd_percent_to_speed(100) == 364,
          "speed scale", kgd_percent_to_speed(0), kgd_percent_to_speed(100));
    CHECK(kgd_percent_to_pitch(50) == 80 && kgd_percent_to_pitch(0) == 43 && kgd_percent_to_pitch(75) == 160 &&
          kgd_percent_to_pitch(100) == 320, "pitch scale", kgd_percent_to_pitch(0), kgd_percent_to_pitch(100));
    CHECK(kgd_percent_to_inflection(0) == -100 && kgd_percent_to_inflection(50) == 0 &&
          kgd_percent_to_inflection(100) == 150, "inflection scale", 0, 0);
    CHECK(kgd_percent_to_unvoiced(0) == -70 && kgd_percent_to_unvoiced(50) == 0 &&
          kgd_percent_to_unvoiced(100) == 20, "unvoiced scale", 0, 0);
    CHECK(kgd_version() == KGD_VERSION && kgd_sample_rate() == 11025 && kgd_num_languages() == 6 &&
          kgd_language_lcid(3) == 0x407 && strcmp(kgd_language_code(2), "fr-FR") == 0, "tables", 0, 0);

    /* response time: a long text, time until the first audio arrives */
    {
        static char big[20000];
        int len = 0;
        while (len < 18000) len += sprintf(big + len, "This is sentence number %d of a long text. ", len);
        cap_reset(&b);
        b.stop_after = 11025;
        t0 = now_ms();
        kgd_begin(h, on_drv, &b);
        r = kgd_text(h, big, -1);
        t1 = now_ms();
        CHECK(r == 1, "long text stopped", r, 0);
        printf("  long text (%d characters): first audio after %.2f ms\n", len, b.first - t0);
        CHECK(b.first - t0 < 200.0, "first audio is slow", 0, 0);
        /* the engine is halted in the middle of its tick, not run to the end of it */
        printf("  stop asked after 1 second of audio: the call returned %.2f ms later\n", t1 - b.stopped);
        CHECK(t1 - b.stopped < 5.0, "stop is slow (tenths of a millisecond)", (t1 - b.stopped) * 10, 0);
        /* and it is whole again afterwards: the same audio as a new engine gives */
        {
            void *h2 = open_raw(), *h3 = open_raw();
            Cap c2, c3;
            memset(&c2, 0, sizeof c2);
            memset(&c3, 0, sizeof c3);
            c3.stop_after = 30000;
            kgd_begin(h3, on_drv, &c3);
            CHECK(kgd_text(h3, big, -1) == 1, "long text stopped on a new engine", 0, 0);
            cap_reset(&c3);
            CHECK(kgd_speak(h3, "Back again after the stop.", on_drv, &c3) == 0, "speak after the halt", 0, 0);
            CHECK(kgd_speak(h2, "Back again after the stop.", on_drv, &c2) == 0, "speak on a new engine", 0, 0);
            CHECK(c2.n > 5000 && same(&c3, &c2), "audio after a halt differs from a new engine", c3.n, c2.n);
            kgd_close(h2);
            kgd_close(h3);
            free(c2.s);
            free(c3.s);
        }
        cap_reset(&b);
        t0 = now_ms();
        kgd_speak(h, "Yes.", on_drv, &b);
        printf("  short text: first audio after %.2f ms, all of it after %.2f ms\n", b.first - t0, now_ms() - t0);
    }
    kgd_close(h);
    free(a.s);
    free(b.s);
    free(c.s);
}

/* two handles speaking at the same time on two threads give what each gives alone */
typedef struct { int lang; Cap cap; int r; } Job;

#ifdef _WIN32
static DWORD WINAPI job_main(LPVOID p)
#else
static void *job_main(void *p)
#endif
{
    Job *j = (Job *)p;
    void *h = kgd_open();
    int k;
    kgd_set(h, KGD_LANGUAGE, j->lang);
    j->r = 0;
    cap_reset(&j->cap);
    for (k = 0; k < 3 && j->r == 0; k++)
        j->r = kgd_speak(h, sample_text[j->lang], on_drv, &j->cap);
    kgd_close(h);
    return 0;
}

static void test_threads(void)
{
    static Job alone[2], both[2];
    int k;
    for (k = 0; k < 2; k++) {
        alone[k].lang = both[k].lang = k == 0 ? 0 : 3;
        job_main(&alone[k]);
    }
#ifdef _WIN32
    {
        HANDLE t[2];
        for (k = 0; k < 2; k++) t[k] = CreateThread(NULL, 0, job_main, &both[k], 0, NULL);
        WaitForMultipleObjects(2, t, TRUE, INFINITE);
        for (k = 0; k < 2; k++) CloseHandle(t[k]);
    }
#else
    {
        pthread_t t[2];
        for (k = 0; k < 2; k++) pthread_create(&t[k], NULL, job_main, &both[k]);
        for (k = 0; k < 2; k++) pthread_join(t[k], NULL);
    }
#endif
    for (k = 0; k < 2; k++) {
        CHECK(both[k].r == 0 && alone[k].r == 0, "threads: result", both[k].r, alone[k].r);
        CHECK(alone[k].cap.n > 50000 && same(&alone[k].cap, &both[k].cap), "threads: audio differs",
              alone[k].cap.n, both[k].cap.n);
        free(alone[k].cap.s);
        free(both[k].cap.s);
    }
}

/* the longest run of silent samples between the first and the last sound, and the
 * number of samples that are not silent */
static void pauses(const Cap *c, int *longest, int *loud)
{
    int i, run = 0, seen = 0;
    *longest = 0;
    *loud = 0;
    for (i = 0; i < c->n; i++) {
        if (quiet(c->s[i])) {
            run++;
        } else {
            if (seen && run > *longest) *longest = run;
            run = 0;
            seen = 1;
            (*loud)++;
        }
    }
}

static int say3(void *h, Cap *c)
{
    cap_reset(c);
    return kgd_begin(h, on_drv, c) == 0 && kgd_mark(h, 1) == 0 && kgd_text(h, "Hello there.", -1) == 0 &&
           kgd_mark(h, 2) == 0 && kgd_text(h, "How are you today?", -1) == 0 && kgd_mark(h, 3) == 0 &&
           kgd_text(h, "I am fine.", -1) == 0 && kgd_end(h) == 0;
}

/* the limit on the pauses inside the speech */
static void test_pause_limit(void)
{
    Cap a, b, c;
    int la, lb, lc, na, nb, nc, limit = 100 * 11025 / 1000, k;
    void *h = open_raw();
    memset(&a, 0, sizeof a); memset(&b, 0, sizeof b); memset(&c, 0, sizeof c);

    CHECK(say3(h, &a), "pause limit: reference", 0, 0);
    pauses(&a, &la, &na);
    CHECK(la > limit + 512, "pause limit: the engine's own sentence pause is too short to test", la, limit);

    CHECK(kgd_config(h, KGD_CFG_MAX_PAUSE_MS, 100) == 0, "config pause limit", 0, 0);
    CHECK(say3(h, &b), "pause limit: limited", 0, 0);
    pauses(&b, &lb, &nb);
    CHECK(lb <= limit + 512 && lb >= limit, "pause limit: longest pause", lb, limit);
    CHECK(nb == na, "pause limit: sound was lost", nb, na);
    CHECK(b.n < a.n, "pause limit: nothing was cut", b.n, a.n);
    CHECK(b.nmarks == 3 && a.nmarks == 3, "pause limit: marks", b.nmarks, a.nmarks);
    for (k = 0; k < 3 && k < b.nmarks; k++)
        CHECK(b.mark[k] == k + 1 && b.markat[k] <= a.markat[k] && (k == 0 || b.markat[k] > b.markat[k - 1]),
              "pause limit: mark place", b.markat[k], a.markat[k]);
    printf("  pause limit 100 ms: sentence pause %d ms cut to %d ms, %d ms of audio instead of %d ms\n",
           la * 1000 / 11025, lb * 1000 / 11025, b.n * 1000 / 11025, a.n * 1000 / 11025);

    /* a limit above every pause changes nothing */
    CHECK(kgd_config(h, KGD_CFG_MAX_PAUSE_MS, 60000) == 0, "config pause limit", 0, 0);
    CHECK(say3(h, &c), "pause limit: high limit", 0, 0);
    pauses(&c, &lc, &nc);
    CHECK(same(&a, &c), "pause limit: a high limit changed the audio", lc, la);
    CHECK(kgd_config(h, KGD_CFG_MAX_PAUSE_MS, -2) != 0, "pause limit: -2 accepted", 0, 0);
    kgd_close(h);
    free(a.s); free(b.s); free(c.s);
}

int main(void)
{
    printf("engine %s, driver %x\n", kgd_engine_version(), kgd_version());
    test_languages();
    test_marks();
    test_features();
    test_pause_limit();
    test_threads();
    printf("kgd_test: %ld checks, %ld failures\n", checks, failures);
    return failures != 0;
}
