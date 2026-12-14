/*
 * kgnvda.c - flat C interface of the Keynote Gold Multimedia engine for the
 * NVDA driver, built together with the library sources (../../src) as
 * keynote.dll.
 *
 * All functions use the C calling convention and only int, pointer and char
 * types (no long, which differs between 64-bit Windows and other systems),
 * so the same Python ctypes code works with the 32-bit and the 64-bit DLL.
 *
 * On top of the library this adds what a screen reader needs:
 *   - 16-bit samples as native shorts, scaled by a volume (0..100);
 *   - index marks (engine command [iN]) through the same callback, in order
 *     with the audio;
 *   - a fresh engine state for every utterance.
 */
#include <stdlib.h>
#include <string.h>
#include "kgmm.h"

#ifdef _WIN32
#define KNV_API __declspec(dllexport)
#else
#define KNV_API __attribute__((visibility("default")))
#endif

#define KNV_VERSION 0x0100

/* Receives 16-bit signed mono samples at 11025 Hz (count > 0, mark = -1)
   or an index mark (count = 0, mark = its value 0..255), in stream order.
   Return nonzero to stop speaking. */
typedef int (*KnvCallback)(void *user, const short *samples, int count, int mark);

#define OUTN 2048          /* samples per audio callback (at most) */

typedef struct {
    kgmm_t *k;
    KnvCallback cb;
    void *user;
    int volume;            /* 0..100 */
    int stopped;
    short out[OUTN];
    int nout;
} Knv;

KNV_API int knv_version(void) { return KNV_VERSION; }
KNV_API int knv_sample_rate(void) { return KGMM_SAMPLE_RATE; }
KNV_API const char *knv_engine_version(void) { return kgmm_version(); }
KNV_API int knv_num_languages(void) { return KGMM_NUM_LANGUAGES; }

static void stop(Knv *b)
{
    b->stopped = 1;
    kgmm_abort(b->k);
}

static void flush_out(Knv *b)
{
    if (b->nout && !b->stopped) {
        if (b->cb(b->user, b->out, b->nout, -1)) stop(b);
    }
    b->nout = 0;
}

static void on_audio(void *user, const short *s, size_t n)
{
    Knv *b = (Knv *)user;
    size_t i;
    for (i = 0; i < n && !b->stopped; i++) {
        b->out[b->nout++] = (short)((int)s[i] * b->volume / 100);
        if (b->nout == OUTN) flush_out(b);
    }
}

/* every sample before the mark has been passed to on_audio */
static void on_mark(void *user, int value)
{
    Knv *b = (Knv *)user;
    flush_out(b);
    if (!b->stopped && b->cb(b->user, NULL, 0, value)) stop(b);
}

/* a new engine instance on the heap; NULL if out of memory */
KNV_API void *knv_open(void)
{
    Knv *b = (Knv *)calloc(1, sizeof *b);
    if (!b) return NULL;
    b->k = kgmm_create();
    if (!b->k) {
        free(b);
        return NULL;
    }
    kgmm_set_audio_callback(b->k, on_audio, b);
    kgmm_set_mark_callback(b->k, on_mark, b);
    return b;
}

KNV_API void knv_close(void *h)
{
    Knv *b = (Knv *)h;
    if (!b) return;
    kgmm_destroy(b->k);
    free(b);
}

/* Stop the utterance being spoken with this handle; may be called from any
   thread.  knv_speak then returns soon. */
KNV_API void knv_abort(void *h)
{
    Knv *b = (Knv *)h;
    if (b) {
        b->stopped = 1;
        kgmm_abort(b->k);
    }
}

/* Speak text: bytes in the engine's code page (CP437) with engine commands,
   without control characters; a CR is appended.  The engine is reset to its
   power-on state first and the language (KGMM_LANG_*) selected, so the text
   must set everything else it needs.  volume: 0..100.  Blocks until done,
   stopped by the callback or aborted.  Returns 0 (also when stopped), -1
   for bad arguments, -2 on an engine error. */
KNV_API int knv_speak(void *h, const char *text, int language, int volume, KnvCallback cb, void *user)
{
    Knv *b = (Knv *)h;
    int rc;
    if (!b || !text || !cb || language < 0 || language >= KGMM_NUM_LANGUAGES) return -1;
    if (kgmm_reset(b->k) != KGMM_OK) return -2;
    b->cb = cb;
    b->user = user;
    b->volume = volume < 0 ? 0 : volume > 100 ? 100 : volume;
    b->stopped = 0;
    b->nout = 0;
    rc = kgmm_set_language(b->k, language);
    if (rc == KGMM_OK) rc = kgmm_write(b->k, text, strlen(text));
    if (rc == KGMM_OK) rc = kgmm_write_byte(b->k, KGMM_CTL_CR);
    if (rc == KGMM_OK) {
        long r = kgmm_sync(b->k);
        if (r < 0) rc = (int)r;
    }
    flush_out(b);
    b->cb = NULL;
    if (rc == KGMM_ABORTED || b->stopped) return 0;
    return rc == KGMM_OK ? 0 : -2;
}
