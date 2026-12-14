/*
 * kgdrv.h - streaming driver on top of the kgmm library (Keynote Gold Multimedia).
 *
 * One interface for every front end (SAPI 5, NVDA, Android): text, settings, marks
 * and silences go in piece by piece; audio and marks come back through one callback,
 * in the order they are heard, as soon as the engine has them.  On top of the library
 * this adds:
 *   - Unicode (UTF-8) text, converted to what the engine reads, with the engine's
 *     command characters made harmless unless commands are allowed;
 *   - the voice settings as plain numbers, written as engine commands for you;
 *   - any number of marks (the engine's own index command carries one byte);
 *   - explicit silences and language changes inside an utterance;
 *   - a stop flag that any thread may set, volume, trimming of the silence before the
 *     first sound and a limit on the silence after the last one (for a fast response);
 *   - a lock around the engine, which is a single machine: handles may be used from
 *     different threads at the same time, and the callback runs outside the lock.
 *
 * All functions use the C calling convention and only int, pointer and char types,
 * so the same Python ctypes or JNI code works with 32-bit and 64-bit builds.
 *
 * Threading: one thread at a time per handle, except kgd_abort and kgd_set_volume,
 * which are safe from any thread.
 */
#ifndef KGDRV_H
#define KGDRV_H

#if defined(KGD_STATIC)
#  define KGD_API
#elif defined(_WIN32)
#  ifdef KGD_BUILD
#    define KGD_API __declspec(dllexport)
#  else
#    define KGD_API __declspec(dllimport)
#  endif
#else
#  define KGD_API __attribute__((visibility("default")))
#endif

#ifdef __cplusplus
extern "C" {
#endif

#define KGD_VERSION 0x0200

/* Receives 16-bit signed mono samples at 11025 Hz (count > 0, mark = -1) or a mark
   (count = 0, mark = the id given to kgd_mark), in stream order.  Return nonzero to
   stop speaking. */
typedef int (*KgdCallback)(void *user, const short *samples, int count, int mark);

/* voice settings (kgd_set); they stay until changed */
enum {
    KGD_LANGUAGE,     /* 0..5: English, Spanish, French, German, Italian, Dutch */
    KGD_SPEED,        /* percent of the normal speed: 37..364, default 100 */
    KGD_PITCH,        /* base pitch in Hz: 43..600, default 80 */
    KGD_INFLECTION,   /* pitch movement: -100 (flat) .. 150, default 0 */
    KGD_HEAD,         /* head size 1..3, default 1 */
    KGD_EXCITATION,   /* voice source 1..7, default 3 */
    KGD_UNVOICED,     /* level of the unvoiced sounds: -70..20, default 0 */
    KGD_SPELL,        /* 1: spell every character, default 0 */
    KGD_ABBREV,       /* 1 (default): expand abbreviations */
    KGD_PHRASE,       /* 1 (default): phrase prediction */
    KGD_NPARAMS
};

/* configuration (kgd_config), only between utterances */
enum {
    KGD_CFG_TRIM_START,     /* 1 (default): drop the silence before the first sound */
    KGD_CFG_END_PAUSE_MS,   /* silence kept after the last sound, default 60; -1 = all */
    KGD_CFG_BLOCK,          /* most samples per audio callback, 64..8192, default 512 */
    KGD_CFG_GROUP_NUMBERS,  /* 1: long numbers get thousands separators, default 0 */
    KGD_CFG_RAW_COMMANDS,   /* 1: engine commands ([...]) in the text are obeyed, default 0 */
    KGD_CFG_JOIN,           /* 1 (default): a blank is put between the pieces of text;
                               0: the pieces are joined as they are */
    KGD_CFG_MAX_PAUSE_MS,   /* longest silence left inside the speech, such as the pause
                               between two sentences; longer ones are cut to this.
                               -1 (default): all are left as they are */
    KGD_NCFG
};

KGD_API int kgd_version(void);
KGD_API const char *kgd_engine_version(void);
KGD_API int kgd_sample_rate(void);                 /* 11025 */

KGD_API int kgd_num_languages(void);               /* 6 */
KGD_API const char *kgd_language_name(int lang);   /* "English" */
KGD_API const char *kgd_language_code(int lang);   /* "en-US" */
KGD_API int kgd_language_lcid(int lang);           /* 0x409 */

KGD_API void *kgd_open(void);
KGD_API void kgd_close(void *h);

KGD_API int kgd_config(void *h, int key, int value);
KGD_API int kgd_get_config(void *h, int key);

/* An utterance: kgd_begin, then settings, text, marks and silences in the order they
   are to be heard, then kgd_end.  The engine speaks while text is written: audio and
   marks arrive through the callback during kgd_text, kgd_silence and kgd_end.  All
   return 0, 1 when stopped (by kgd_abort or the callback), or a negative error:
   -1 bad argument, -2 engine error, -3 out of memory. */
KGD_API int kgd_begin(void *h, KgdCallback cb, void *user);
KGD_API int kgd_set(void *h, int param, int value);
KGD_API int kgd_get(void *h, int param);
KGD_API int kgd_text(void *h, const char *utf8, int len);   /* len < 0: to the NUL */
KGD_API int kgd_mark(void *h, int id);                      /* id >= 0 */
KGD_API int kgd_silence(void *h, int ms);                   /* 1..60000 */
KGD_API int kgd_tone(void *h, int ms, int hz);              /* the engine's tone generator */
KGD_API int kgd_end(void *h);

/* begin, text, end in one call */
KGD_API int kgd_speak(void *h, const char *utf8, KgdCallback cb, void *user);

/* stop the utterance in progress; any thread.  The running call returns 1 soon. */
KGD_API void kgd_abort(void *h);
/* 0..100 (default 100); any thread; applies to the samples delivered from now on */
KGD_API void kgd_set_volume(void *h, int percent);

/* The engine text the driver writes for a piece of text: the engine's code page
   (CP437), brackets made harmless unless raw, long numbers grouped with the character
   group_sep unless that is 0.  out gets at most size - 1 bytes and a NUL; returns the
   full length, or -1 for bad arguments. */
KGD_API int kgd_engine_text(const char *utf8, int len, int raw, int group_sep, char *out, int size);

/* 0..100 scales for user interfaces, 50 = the engine's default */
KGD_API int kgd_percent_to_speed(int percent);       /* 0: 37, 50: 100, 100: 364 */
KGD_API int kgd_percent_to_pitch(int percent);       /* 0: 43 Hz, 50: 80 Hz, 100: 320 Hz */
KGD_API int kgd_percent_to_inflection(int percent);  /* 0: -100, 50: 0, 100: 150 */
KGD_API int kgd_percent_to_unvoiced(int percent);    /* 0: -70, 50: 0, 100: 20 */

#ifdef __cplusplus
}
#endif
#endif
