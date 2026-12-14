/*
 * kgmm.c - public API of the Keynote Gold Multimedia library.
 *
 * This file contains the host side of the original product, rewritten:
 *   - the VoiceCard byte-protocol interpreter (originally the VKNGMMD VxD),
 *   - delivery of parameter changes to the engine's mailbox,
 *   - the deterministic engine clock (50 ms ticks, as the original timer),
 *   - audio delivery and instance management.
 * The synthesis engine itself (text analysis, language rules, LPC voice
 * synthesis, output buffering) lives in the kg_*.c engine files.
 */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include "kgmm.h"
#include "kg_rt.h"
#include "kg_image.h"

#define KG_TICK_MS        50
#define KG_IDLE_TICKS     4      /* consecutive silent, input-free ticks = idle */
#define KG_MAX_SYNC_TICKS 200000L
#define KG_MAX_MARKS      512

/* ------------------------------------------------------------------ context */
struct kgmm {
    /* saved engine machine state while another instance is active */
    struct kg_ctx *ctx;
    /* protocol interpreter state (was per-VM state in the VxD) */
    unsigned char count, mode, b2;
    unsigned acc;
    /* audio */
    kgmm_audio_cb cb;
    void *user;
    long produced;          /* samples produced (for return values) */
    /* index marks, waiting for the stream to reach their position */
    kgmm_mark_cb mcb;
    void *muser;
    unsigned long delivered;            /* samples delivered since reset */
    struct { unsigned long pos; int value; } marks[KG_MAX_MARKS];
    int nmarks;
    int warming;                        /* discard output during warm-up */
    volatile int aborted;
    char err[96];
};

static kgmm_t *active;

static void fire_mark(kgmm_t *k)
{
    int v = k->marks[0].value, i;
    for (i = 1; i < k->nmarks; i++) k->marks[i - 1] = k->marks[i];
    k->nmarks--;
    if (k->mcb && !k->aborted) k->mcb(k->muser, v);
}

/* mark entering the engine's output stage at stream position pos */
static void on_mark(void *user, unsigned value, kg_u32 pos)
{
    kgmm_t *k = (kgmm_t *)user;
    if (k->warming) return;
    if (k->nmarks == KG_MAX_MARKS) fire_mark(k);          /* never expected */
    k->marks[k->nmarks].pos = (unsigned long)pos;
    k->marks[k->nmarks].value = (int)value;
    k->nmarks++;
    while (k->nmarks && k->marks[0].pos <= k->delivered) fire_mark(k);
}

static void deliver(kgmm_t *k, const short *buf, size_t n)
{
    k->produced += (long)n;
    while (n) {
        size_t part = n;
        while (k->nmarks && k->marks[0].pos <= k->delivered) fire_mark(k);
        if (k->nmarks && k->marks[0].pos < k->delivered + (unsigned long)part)
            part = (size_t)(k->marks[0].pos - k->delivered);
        if (k->cb && !k->aborted) k->cb(k->user, buf, part);
        k->delivered += (unsigned long)part;
        buf += part; n -= part;
    }
    while (k->nmarks && k->marks[0].pos <= k->delivered) fire_mark(k);
}

static void sink(void *user, const unsigned char *pcm, long nbytes)
{
    kgmm_t *k = (kgmm_t *)user;
    short buf[512];
    long i = 0;
    if (k->warming) return;
    while (i + 1 < nbytes) {
        size_t n = 0;
        /* kgmm_abort: halt the engine here, in the middle of its tick, instead of
           letting it compute audio nobody will hear (a tick can be 7 seconds of
           speech). The machine is left half-way; kgmm_reset makes it whole again. */
        if (k->aborted) { kg_fault(0, 0, "aborted"); return; }
        while (n < 512 && i + 1 < nbytes) {
            unsigned v = (unsigned)pcm[i] | ((unsigned)pcm[i + 1] << 8);
            buf[n++] = (short)(v >= 0x8000u ? (int)v - 0x10000 : (int)v);
            i += 2;
        }
        deliver(k, buf, n);
    }
}

static int activate(kgmm_t *k)
{
    if (active == k) return 1;
    if (active) kg_rt_save(active->ctx);
    kg_rt_load(k->ctx);
    active = k;
    kgrt.pcm_sink = sink;
    kgrt.mark_sink = on_mark;
    kgrt.pcm_user = k;
    return 1;
}

static long sync_ticks(kgmm_t *k);
static int proto_byte(kgmm_t *k, unsigned char c);

/* Power-on state: the original engine right after loading, then one empty
   utterance (a lone CR).  The original front end ignores a language switch
   until it has processed its first utterance; this makes language selection
   work from the start.  The warm-up output (1024 silent samples) is not
   delivered.  The result is cached so later resets are a memory copy. */
static int engine_reset(kgmm_t *k)
{
    kgrt.pcm_sink = sink;
    kgrt.mark_sink = on_mark;
    kgrt.pcm_user = k;
    k->count = 0; k->mode = 0; k->b2 = 0; k->acc = 0;
    k->nmarks = 0; k->delivered = 0; k->produced = 0; k->aborted = 0;
    k->err[0] = 0;
    if (kg_rt_pristine_valid()) {
        if (!kg_rt_pristine_load()) return KGMM_ENOMEM;
        return KGMM_OK;
    }
    if (!kg_rt_init()) return KGMM_ENOMEM;
    kgrt.wave_total = KG_INIT_WAVE_TOTAL;
    k->warming = 1;
    proto_byte(k, KGMM_CTL_CR);
    sync_ticks(k);
    k->warming = 0;
    if (kgrt.fault) return KGMM_EFAULT;
    kgrt.stream_base = kgrt.wave_total;
    k->count = 0; k->mode = 0; k->produced = 0;
    kg_rt_pristine_save();
    return KGMM_OK;
}

kgmm_t *kgmm_create(void)
{
    kgmm_t *k = (kgmm_t *)calloc(1, sizeof(kgmm_t));
    if (!k) return 0;
    k->ctx = kg_rt_newctx();
    if (!k->ctx) { free(k); return 0; }
    if (active) kg_rt_save(active->ctx);
    kg_rt_load(k->ctx);
    active = k;
    if (engine_reset(k) != KGMM_OK) { kgmm_destroy(k); return 0; }
    return k;
}

void kgmm_destroy(kgmm_t *k)
{
    if (!k) return;
    if (active == k) { kg_rt_save(k->ctx); active = 0; kg_rt_detach(); }
    kg_rt_freectx(k->ctx);
    free(k);
}

int kgmm_reset(kgmm_t *k)
{
    if (!k) return KGMM_EINVAL;
    activate(k);
    return engine_reset(k);
}

void kgmm_set_audio_callback(kgmm_t *k, kgmm_audio_cb cb, void *user)
{
    if (!k) return;
    k->cb = cb; k->user = user;
}

void kgmm_set_mark_callback(kgmm_t *k, kgmm_mark_cb cb, void *user)
{
    if (!k) return;
    k->mcb = cb; k->muser = user;
}

void kgmm_abort(kgmm_t *k)
{
    if (k) k->aborted = 1;
}

int kgmm_index(kgmm_t *k, int value)
{
    char buf[16];
    if (value < 0 || value > 255) return KGMM_EINVAL;
    sprintf(buf, "[i%d]", value);
    return kgmm_write(k, buf, strlen(buf));
}

static int check_fault(kgmm_t *k)
{
    if (kgrt.fault) {
        sprintf(k->err, "engine fault at %04x:%04x: %.48s", kgrt.fault_cs & 0xffff, kgrt.fault_ip & 0xffff,
                kgrt.fault_msg ? kgrt.fault_msg : "?");
        return KGMM_EFAULT;
    }
    return KGMM_OK;
}

const char *kgmm_last_error(kgmm_t *k) { return k ? k->err : ""; }

/* ------------------------------------------------------------------ engine clock */
static int tick(kgmm_t *k)
{
    static const kg_u16 args[5] = { 0, 0x113, 1, 0, 0 };  /* hwnd, WM_TIMER, id, time */
    long before = k->produced;
    if (k->aborted && !k->warming) return KGMM_ABORTED;
    if (kgrt.fault) return KGMM_EFAULT;
    kgrt.ticks = (kgrt.ticks + KG_TICK_MS) & 0xffffffffUL;
    kg_call_far(KG_TIMER, args, 5, -1);
    if (k->aborted && !k->warming) return KGMM_ABORTED;    /* halted in sink() */
    if (check_fault(k)) return KGMM_EFAULT;
    return (int)(k->produced - before);
}

int kgmm_pump(kgmm_t *k)
{
    if (!k) return KGMM_EINVAL;
    activate(k);
    return tick(k);
}

/* engine input queue (KGMTTS: word head, word tail, byte data[128]) */
static unsigned q_head(void) { return (unsigned)kg_peek16(KG_QUEUE_SEL, KG_QUEUE_OFF); }
static unsigned q_tail(void) { return (unsigned)kg_peek16(KG_QUEUE_SEL, KG_QUEUE_OFF + 2); }
static unsigned st8(int off) { return (unsigned)kg_peek8(KG_STATUS_SEL, KG_STATUS_OFF + off); }

static int engine_idle_now(void)
{
    return q_head() == q_tail() && st8(0xa) == 0;
}

int kgmm_is_idle(kgmm_t *k)
{
    if (!k) return 1;
    activate(k);
    return engine_idle_now();
}

static long sync_ticks(kgmm_t *k)
{
    long total = 0, n;
    int quiet = 0;
    for (n = 0; n < KG_MAX_SYNC_TICKS; n++) {
        int r;
        if (k->aborted && !k->warming) return KGMM_ABORTED;
        r = tick(k);
        if (r < 0) return r;
        total += r;
        if (r == 0 && engine_idle_now()) { if (++quiet >= KG_IDLE_TICKS) break; }
        else quiet = 0;
    }
    /* marks behind the last audio (nothing more will be spoken) */
    while (k->nmarks) fire_mark(k);
    return total;
}

long kgmm_sync(kgmm_t *k)
{
    if (!k) return KGMM_EINVAL;
    activate(k);
    return sync_ticks(k);
}

/* ------------------------------------------------------------------ mailbox */
/* KNGMM mailbox entry (selector:0000): cmd 0 stop, 1 rate param, 2 language,
   3 volume, 4 tone.  The VxD delivered these by a nested far call. */
static void mailbox(int cmd, unsigned a1, unsigned a2)
{
    kg_u16 w[3];
    w[0] = (kg_u16)a2; w[1] = (kg_u16)a1; w[2] = (kg_u16)cmd;
    kg_call_far(((kg_u32)KG_KNGMM_CS << 16) | 0x0000, w, 3, -1);
}

static int queue_put(unsigned char c)
{
    unsigned t = q_tail(), nt = (t + 1) & 0x7f;
    int r = 0;
    if (nt == q_head()) r = 1;     /* full: byte not stored (VxD returned "busy") */
    else {
        kg_poke8(KG_QUEUE_SEL, KG_QUEUE_OFF + 4 + t, c);
        kg_poke16(KG_QUEUE_SEL, KG_QUEUE_OFF + 2, nt);
    }
    kg_poke8(KG_STATUS_SEL, KG_STATUS_OFF + 0xa, 1);
    return r;
}

static int query(kgmm_t *k, unsigned c)
{
    (void)k;
    switch (c) {
    case 0x80: case 0x81: case 0x82: case 0x83: return 0;     /* index-marker state */
    case 0x85: return (int)st8(2);
    case 0x86: return 0x0b;
    case 0x87: return 0x7a;
    case 0x88: return 0x58;
    case 0x8b: return (int)st8(0);
    case 0x8c: return (int)st8(1);
    case 0x8d: return (int)((st8(4) + 1) & 0xff);
    case 0x8f: return (int)(st8(0xa) | kg_peek8(KG_KNGMM_DS, 0x1f2 + 0x53));
    case 0x90: return 0x11;
    case 0x91: return 0xff;
    case 0x92: return 0x0f;
    case 0x93: return (int)st8(7);
    case 0x94: return (int)st8(8);
    case 0x95: return (int)st8(9);
    case 0x96: return (int)((st8(6) + 1) & 0xff);
    case 0x97: return 1;
    case 0x98: return 8;
    default: return 0;
    }
}

/* the VoiceCard protocol interpreter (port of VKNGMMD's byte handler) */
static int proto_byte(kgmm_t *k, unsigned char c)
{
    if (k->count != 0) {
        k->count--;
        switch (k->mode) {
        case 1:
            if (c == 0xf0) { kg_poke8(KG_STATUS_SEL, KG_STATUS_OFF + 4, st8(5)); return 0; }
            if (c >= 0xe0 && c <= 0xef) {
                unsigned lang = (c == 0xe0) ? st8(4) : (unsigned)(0xef - c);
                unsigned mask = st8(0) | (st8(1) << 8);
                if (lang < 16 && ((1u << lang) & mask)) { mailbox(2, lang, 0); return 0; }
                return 0xff;
            }
            return 0xff;
        case 2:
            return query(k, c);
        case 4:
            mailbox(1, (unsigned)((((unsigned)c - 0x80u) & 0xffffu) * 2u - 0x63u) & 0xffffu, 0);
            return 0;
        case 5:
            mailbox(3, c >= 0x80 ? (unsigned)(c - 0x80) : 0u, 0);
            return 0;
        case 6:
            switch (k->count) {
            case 4: k->b2 = c; k->acc = 0; break;
            case 3: case 1: k->acc = (k->acc + ((unsigned)c << 8)) & 0xffff; break;
            case 2: k->acc = (k->acc + c) & 0xffff; break;
            default:
                k->acc = (k->acc + c) & 0xffff;
                mailbox(4, k->b2, k->acc);
                break;
            }
            return 0;
        default:
            return queue_put(c);           /* parameter of 0x1D/0x1E etc. goes to the rules */
        }
    }
    if (c <= 0x1f) {
        k->mode = c;
        switch (c) {
        case 1: case 2: case 4: case 5: k->count = 1; return 0;
        case 6: k->count = 5; return 0;
        case 3:
            mailbox(0, 0, 0);
            kg_poke16(KG_QUEUE_SEL, KG_QUEUE_OFF + 2, 0);
            kg_poke16(KG_QUEUE_SEL, KG_QUEUE_OFF, 0);
            return 0;
        case 0x1d: case 0x1e: k->count = 1; break;
        default: k->count = 0; break;
        }
    }
    return queue_put(c);
}

int kgmm_write_byte(kgmm_t *k, unsigned char b)
{
    int r;
    if (!k) return KGMM_EINVAL;
    activate(k);
    if (kgrt.fault) return check_fault(k);
    /* make room first so the byte is never refused */
    while (((q_tail() + 1) & 0x7f) == q_head()) {
        if (k->aborted) return KGMM_ABORTED;
        if (tick(k) < 0) return KGMM_EFAULT;
    }
    r = proto_byte(k, b);
    if (check_fault(k)) return KGMM_EFAULT;
    return r;
}

int kgmm_can_write(kgmm_t *k)
{
    if (!k) return 0;
    activate(k);
    return ((q_tail() + 1) & 0x7f) != q_head();
}

int kgmm_write(kgmm_t *k, const void *bytes, size_t n)
{
    const unsigned char *p = (const unsigned char *)bytes;
    size_t i;
    for (i = 0; i < n; i++) {
        int r = kgmm_write_byte(k, p[i]);
        if (r < 0) return r;
    }
    return KGMM_OK;
}

/* ------------------------------------------------------------------ helpers */
static const unsigned char ansi_oem[128] = {
0x45,0x3f,0x2c,0x9f,0x22,0x2e,0x2b,0x2b,0x5e,0x25,0x53,0x3c,0x3f,0x3f,0x5a,0x3f,0x3f,0x27,0x27,0x22,0x22,0xf9,0x2d,0x2d,0x20,0x54,0x73,0x3e,0x3f,0x3f,0x7a,0x59,0xff,0xad,0x9b,0x9c,0x0f,0x9d,0x7c,0x15,0x20,0x63,0xa6,0xae,0xaa,0x3f,0x72,0x20,0xf8,0xf1,0xfd,0x33,0x20,0xe6,0x14,0xfa,0x20,0x31,0xa7,0xaf,0xac,0xab,0x33,0xa8,0x41,0x41,0x41,0x41,0x8e,0x8f,0x92,0x80,0x45,0x90,0x45,0x45,0x49,0x49,0x49,0x49,0x44,0xa5,0x4f,0x4f,0x4f,0x4f,0x99,0x78,0x3f,0x55,0x55,0x55,0x9a,0x59,0x54,0xe1,0x85,0xa0,0x83,0x61,0x84,0x86,0x91,0x87,0x8a,0x82,0x88,0x89,0x8d,0xa1,0x8c,0x8b,0x64,0xa4,0x95,0xa2,0x93,0x6f,0x94,0xf6,0x3f,0x97,0xa3,0x96,0x81,0x79,0x74,0x98
};

unsigned char kgmm_ansi_to_oem(unsigned char c)
{
    return c < 0x80 ? c : ansi_oem[c - 0x80];
}

static int put_text(kgmm_t *k, const char *text, int convert)
{
    const unsigned char *p = (const unsigned char *)text;
    int r;
    for (; *p; p++) {
        unsigned char c = *p;
        if (c == '\r' || c == '\n') {
            if (c == '\n' && p != (const unsigned char *)text && p[-1] == '\r') continue;
            c = KGMM_CTL_CR;
        } else if (c < 0x20) c = ' ';
        else if (convert) c = kgmm_ansi_to_oem(c);
        if ((r = kgmm_write_byte(k, c)) < 0) return r;
    }
    r = kgmm_write_byte(k, KGMM_CTL_CR);
    return r < 0 ? r : KGMM_OK;
}

int kgmm_speak(kgmm_t *k, const char *text) { return text ? put_text(k, text, 1) : KGMM_EINVAL; }
int kgmm_speak_oem(kgmm_t *k, const char *text) { return text ? put_text(k, text, 0) : KGMM_EINVAL; }

static int cmd2(kgmm_t *k, unsigned char a, unsigned char b)
{
    int r = kgmm_write_byte(k, a);
    if (r < 0) return r;
    return kgmm_write_byte(k, b);
}

int kgmm_set_language(kgmm_t *k, int lang)
{
    if (lang < 0 || lang >= KGMM_NUM_LANGUAGES) return KGMM_EINVAL;
    return cmd2(k, KGMM_CTL_LANGUAGE, (unsigned char)(0xef - lang)) == 0 ? KGMM_OK : KGMM_EINVAL;
}
int kgmm_set_volume(kgmm_t *k, int v)
{
    if (v < 0 || v > 127) return KGMM_EINVAL;
    return cmd2(k, KGMM_CTL_VOLUME, (unsigned char)(0x80 + v));
}
int kgmm_set_rate_param(kgmm_t *k, int n)
{
    if (n < 0 || n > 127) return KGMM_EINVAL;
    return cmd2(k, KGMM_CTL_RATEPARAM, (unsigned char)(0x80 + n));
}
static int inline_cmd(kgmm_t *k, int v, char letter)
{
    char buf[24];
    sprintf(buf, "[%c%d]", letter, v);
    return kgmm_write(k, buf, strlen(buf));
}
int kgmm_set_rate(kgmm_t *k, int rate)
{
    if (rate < -999 || rate > 9999) return KGMM_EINVAL;
    return inline_cmd(k, rate, 'r');
}
int kgmm_set_pitch(kgmm_t *k, int pitch)
{
    if (pitch < -999 || pitch > 9999) return KGMM_EINVAL;
    return inline_cmd(k, pitch, 'f');
}
int kgmm_tone(kgmm_t *k, int duration_ms, int frequency_hz)
{
    unsigned char b[6];
    long units, div;
    if (duration_ms < 0 || duration_ms > 12750 || frequency_hz < 39 || frequency_hz > 5500) return KGMM_EINVAL;
    units = (duration_ms + 25) / 50;                       /* protocol unit: 1/20 s */
    div = (2500000L + frequency_hz / 2) / frequency_hz;    /* tone clock divisor (2.5 MHz) */
    b[0] = KGMM_CTL_TONE; b[1] = (unsigned char)units;
    b[2] = (unsigned char)(div >> 8); b[3] = (unsigned char)(div & 0xff); b[4] = 0; b[5] = 0;
    return kgmm_write(k, b, 6);
}
int kgmm_stop(kgmm_t *k) { return kgmm_write_byte(k, KGMM_CTL_STOP); }
int kgmm_query(kgmm_t *k, int reg)
{
    int r = kgmm_write_byte(k, KGMM_CTL_QUERY);
    if (r < 0) return r;
    return kgmm_write_byte(k, (unsigned char)reg);
}

const char *kgmm_version(void) { return "kgmm 1.0 (Keynote GOLD Multimedia 1.15.08c engine)"; }
