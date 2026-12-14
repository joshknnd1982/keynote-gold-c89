/*
 * kgmm.h - Keynote Gold Multimedia speech synthesizer, portable C89 library.
 *
 * A reimplementation of Pulse Data's "Keynote GOLD Multimedia" (v1.15.08c)
 * software synthesizer.  The output is 16-bit mono PCM at 11025 Hz and is
 * byte-for-byte identical to what the original engine produces for the same
 * input.  All engine data (six language rule sets, lexicons, voice tables)
 * is compiled into the library; nothing is read from disk.
 *
 * Input model
 * -----------
 * The engine is driven by the Keynote Gold "VoiceCard" byte protocol, the
 * same stream DOS and Windows screen readers sent to the original synth:
 *   - printable text (OEM code page, CP437/850) is spoken; CR (0x0D) ends
 *     an utterance and starts speech;
 *   - inline bracket commands in the text, e.g. "[150r]" (rate) and
 *     "[86f]" (pitch), are interpreted by the language rules;
 *   - control codes select language, volume, etc. (see KGMM_CTL_*).
 * kgmm_write() accepts that raw stream.  The kgmm_set_*() helpers and
 * kgmm_speak() build it for you.
 *
 * Audio is produced while you call kgmm_pump() (one 50 ms engine tick) or
 * kgmm_sync() (run until everything queued has been spoken).  Samples are
 * delivered through the callback given to kgmm_set_audio_callback().
 *
 * Power-on state: the original engine after loading, having processed one
 * empty utterance (a lone CR, whose 1024 silent samples are not delivered).
 * The original front end ignores language switches until it has spoken
 * once; the warm-up makes kgmm_set_language() effective immediately.
 *
 * Threading: the engine is a single global machine.  You may create several
 * kgmm_t objects; each call switches the active one, so calls must not run
 * concurrently from different threads.
 */
#ifndef KGMM_H
#define KGMM_H

#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

#define KGMM_SAMPLE_RATE     11025
#define KGMM_BITS_PER_SAMPLE 16
#define KGMM_CHANNELS        1

/* language indices (engine order) */
#define KGMM_LANG_ENGLISH  0
#define KGMM_LANG_SPANISH  1
#define KGMM_LANG_FRENCH   2
#define KGMM_LANG_GERMAN   3
#define KGMM_LANG_ITALIAN  4
#define KGMM_LANG_DUTCH    5
#define KGMM_NUM_LANGUAGES 6

/* VoiceCard protocol control codes (first byte of a command) */
#define KGMM_CTL_LANGUAGE  0x01  /* + 1 byte: 0xEF-lang, 0xE0 = current, 0xF0 = default */
#define KGMM_CTL_QUERY     0x02  /* + 1 byte: status register 0x80..0x98, reply is returned */
#define KGMM_CTL_STOP      0x03  /* flush all pending speech immediately */
#define KGMM_CTL_RATEPARAM 0x04  /* + 1 byte: 0x80+n, engine parameter (n*2-99) */
#define KGMM_CTL_VOLUME    0x05  /* + 1 byte: 0x80+v, v = 0..127 (127 = full) */
#define KGMM_CTL_TONE      0x06  /* + 5 bytes: units(1/20 s), d1, d0, d3, d2: divisor = d1*256+d0+d3*256+d2, f = 2.5 MHz/divisor */
#define KGMM_CTL_CR        0x0D  /* end of utterance */

/* return codes */
#define KGMM_OK            0
#define KGMM_BUSY          1     /* input queue full: call kgmm_pump() and retry */
#define KGMM_EINVAL        (-1)
#define KGMM_EFAULT        (-2)  /* internal engine fault (should never happen) */
#define KGMM_ENOMEM        (-3)
#define KGMM_ABORTED       (-4)  /* kgmm_abort() was called */

typedef struct kgmm kgmm_t;

/* Receives native-endian signed 16-bit samples. */
typedef void (*kgmm_audio_cb)(void *user, const short *samples, size_t count);

/* Index mark reached: called between audio callbacks exactly where the mark
   is in the sample stream (every sample before it has been delivered). */
typedef void (*kgmm_mark_cb)(void *user, int value);

kgmm_t *kgmm_create(void);
void    kgmm_destroy(kgmm_t *k);
int     kgmm_reset(kgmm_t *k);          /* back to power-on state (fast) */

void    kgmm_set_audio_callback(kgmm_t *k, kgmm_audio_cb cb, void *user);
void    kgmm_set_mark_callback(kgmm_t *k, kgmm_mark_cb cb, void *user);

/* Index marks: the inline command "[iN]" (N = 0..255) in the text.  The
   engine reports it when its speech reaches that point; marks with no
   speech after them are reported after the last audio.  The engine itself
   also emits marks 0 and 1 at some utterance boundaries, so applications
   should use 2..255. */
int     kgmm_index(kgmm_t *k, int value);

/* Stop the current kgmm_write()/kgmm_sync()/kgmm_pump() as soon as possible;
   safe to call from another thread or from the audio callback.  The engine
   is halted at its next block of audio (1024 samples), in the middle of
   whatever it was computing.  Further audio and marks are suppressed and
   those calls return KGMM_ABORTED until kgmm_reset(), which makes the
   engine whole again. */
void    kgmm_abort(kgmm_t *k);

/* --- raw protocol --------------------------------------------------------
 * kgmm_write_byte() returns the protocol status for that byte: 0 = accepted,
 * 0xFF = rejected parameter, a register value for KGMM_CTL_QUERY, or a
 * negative KGMM_E* error.  kgmm_write() never returns KGMM_BUSY: when the
 * engine's 128-byte input queue is full it runs the engine until there is
 * room (producing audio through the callback) and continues.             */
int     kgmm_write_byte(kgmm_t *k, unsigned char b);
/* Nonzero if the input queue has room: kgmm_write_byte() then takes a byte without
   running the engine first.  With kgmm_pump() this lets a caller feed text and
   receive the audio tick by tick instead of in the long stretches kgmm_write() makes. */
int     kgmm_can_write(kgmm_t *k);
int     kgmm_write(kgmm_t *k, const void *bytes, size_t n);

/* --- convenience ---------------------------------------------------------
 * kgmm_speak(): text in Windows-1252/Latin-1; converted to the engine's OEM
 * code page (CP437), control bytes stripped, CR appended.
 * kgmm_speak_oem(): text already in the engine's code page; CR appended.  */
int     kgmm_speak(kgmm_t *k, const char *text);
int     kgmm_speak_oem(kgmm_t *k, const char *text);
int     kgmm_set_language(kgmm_t *k, int lang);        /* KGMM_LANG_* */
int     kgmm_set_volume(kgmm_t *k, int volume);        /* 0..127 */
int     kgmm_set_rate(kgmm_t *k, int rate);            /* inline [Nr], -100..300 */
int     kgmm_set_pitch(kgmm_t *k, int pitch);          /* inline [Nf], 0..255 */
int     kgmm_set_rate_param(kgmm_t *k, int n);         /* KGMM_CTL_RATEPARAM, 0..127 */
int     kgmm_tone(kgmm_t *k, int duration_ms, int frequency_hz); /* 39..5500 Hz */
int     kgmm_stop(kgmm_t *k);
int     kgmm_query(kgmm_t *k, int reg);                /* KGMM_CTL_QUERY */

/* --- running the engine --------------------------------------------------- */
int     kgmm_pump(kgmm_t *k);           /* one 50 ms tick; returns samples produced */
long    kgmm_sync(kgmm_t *k);           /* until idle; returns samples produced */
int     kgmm_is_idle(kgmm_t *k);

/* Diagnostics for KGMM_EFAULT. */
const char *kgmm_last_error(kgmm_t *k);

/* Convert one Windows-1252 byte to the engine code page (CP437). */
unsigned char kgmm_ansi_to_oem(unsigned char c);

const char *kgmm_version(void);

#ifdef __cplusplus
}
#endif
#endif
