/*
 * kg_rt.c - runtime for the translated Keynote Gold Multimedia engine:
 * memory image, selector table, control-transfer dispatcher, and the small
 * subset of the Windows 3.1 / DOS / DPMI services the engine uses while it
 * speaks.  Behaviour mirrors the reference environment exactly, because the
 * engine's output depends on it (e.g. tick counts, buffer bookkeeping).
 */
#include <stdlib.h>
#include <string.h>
#include "kg_cpu.h"
#include "kg_rt.h"
#include "kg_image.h"
#include "kg_segs.h"

kg_u8 *kg_mem;
static kg_u32 *selbase;          /* indexed by selector >> 3 */
static kg_u32 *selsize;
static unsigned next_idx;
static kg_u32 arena_top, arena_size;

struct kg_rtstate kgrt;

kg_u32 kg_selbase(unsigned sel)
{
    unsigned i = sel >> 3;
    return (i < KG_MAXSEL) ? selbase[i] : 0;
}

void kg_fault(unsigned cs, unsigned ip, const char *msg)
{
    if (!kgrt.fault) {
        kgrt.fault = 1;
        kgrt.fault_cs = cs;
        kgrt.fault_ip = ip;
        kgrt.fault_msg = msg;
    }
}

/* ---------------------------------------------------------------------
 * image loading
 */
static void unpack(const kg_u8 *src, long srclen, kg_u8 *dst, long dstlen)
{
    /* LZ: flag byte, 8 items; bit=1 literal, bit=0 match:
       2 bytes little-endian distance-1, 1 byte length-3 */
    long ip = 0, op = 0;
    while (ip < srclen && op < dstlen) {
        int flags = src[ip++], b;
        for (b = 0; b < 8 && ip < srclen && op < dstlen; b++) {
            if (flags & (1 << b)) {
                dst[op++] = src[ip++];
            } else {
                long dist = (long)(src[ip] | (src[ip + 1] << 8)) + 1;
                long len = (long)src[ip + 2] + 3, k;
                ip += 3;
                for (k = 0; k < len && op < dstlen; k++, op++) dst[op] = dst[op - dist];
            }
        }
    }
}

static kg_u32 arena_alloc(kg_u32 size)
{
    kg_u32 a = arena_top;
    kg_u32 sz = (size + 15) & ~15UL;
    sz += 64;                                   /* zero guard, like a private 64K slot */
    if (arena_top + sz > arena_size) return 0;
    arena_top += sz;
    return a;
}

/* ---------------------------------------------------------------------
 * instance contexts: the machine state is global for speed; instances swap it
 */
struct kg_ctx {
    struct kg_cpu cpu;
    struct kg_rtstate rt;
    kg_u8 *mem;
    kg_u32 *selbase, *selsize;
    unsigned next_idx;
    kg_u32 arena_top, arena_size;
};
struct kg_ctx *kg_rt_newctx(void) { return (struct kg_ctx *)calloc(1, sizeof(struct kg_ctx)); }
void kg_rt_save(struct kg_ctx *c)
{
    c->cpu = kgc; c->rt = kgrt; c->mem = kg_mem; c->selbase = selbase; c->selsize = selsize;
    c->next_idx = next_idx; c->arena_top = arena_top; c->arena_size = arena_size;
}
void kg_rt_load(struct kg_ctx *c)
{
    kgc = c->cpu; kgrt = c->rt; kg_mem = c->mem; selbase = c->selbase; selsize = c->selsize;
    next_idx = c->next_idx; arena_top = c->arena_top; arena_size = c->arena_size;
}
void kg_rt_detach(void) { kg_mem = 0; selbase = 0; selsize = 0; }
void kg_rt_freectx(struct kg_ctx *c)
{
    if (!c) return;
    free(c->mem); free(c->selbase); free(c->selsize);
    free(c);
}

int kg_rt_init(void)
{
    kg_u8 *img;
    int i;
    arena_size = KG_ARENA_SIZE;
    if (!kg_mem) {
        kg_mem = (kg_u8 *)malloc(arena_size);
        selbase = (kg_u32 *)malloc(sizeof(kg_u32) * KG_MAXSEL);
        selsize = (kg_u32 *)malloc(sizeof(kg_u32) * KG_MAXSEL);
        if (!kg_mem || !selbase || !selsize) return 0;
    }
    memset(kg_mem, 0, arena_size);
    memset(selbase, 0, sizeof(kg_u32) * KG_MAXSEL);
    memset(selsize, 0, sizeof(kg_u32) * KG_MAXSEL);
    img = (kg_u8 *)malloc(KG_IMAGE_RAW);
    if (!img) return 0;
    unpack(kg_image_lz, (long)sizeof(kg_image_lz), img, KG_IMAGE_RAW);
    arena_top = 0x10000;                        /* null-selector page */
    for (i = 0; i < KG_NSEL; i++) {
        const struct kg_seldesc *d = &kg_seltab[i];
        kg_u32 b = arena_alloc(d->reserve > d->size ? d->reserve : d->size);
        selbase[d->sel >> 3] = b;
        selsize[d->sel >> 3] = d->size;
        memcpy(kg_mem + b, img + d->off, d->size);
    }
    for (i = 0; i < KG_NALIAS; i++)
        selbase[kg_aliastab[i][0] >> 3] = selbase[kg_aliastab[i][1] >> 3];
    free(img);
    next_idx = KG_NEXT_IDX;
    memset(&kgc, 0, sizeof(kgc));
    for (i = 0; i < 8; i++) R[i] = kg_init_regs[i];
    kg_setflags(kg_init_regs[8]);
    memset(&kgrt.fault, 0, sizeof(kgrt) - offsetof(struct kg_rtstate, fault));
    kgrt.ticks = KG_INIT_TICKS;
    kgrt.tick_step = 0;
    kgrt.wave_total = KG_INIT_WAVE_TOTAL;
    kgrt.stream_base = KG_INIT_WAVE_TOTAL;
    return 1;
}

/* process-wide copy of a fully initialised engine, for fast resets */
static struct {
    int valid;
    kg_u8 *mem;
    kg_u32 *selbase, *selsize;
    struct kg_cpu cpu;
    struct kg_rtstate rt;
    unsigned next_idx;
    kg_u32 arena_top;
} pristine;

int kg_rt_pristine_valid(void) { return pristine.valid; }

int kg_rt_pristine_save(void)
{
    if (!pristine.mem) {
        pristine.mem = (kg_u8 *)malloc(arena_size);
        pristine.selbase = (kg_u32 *)malloc(sizeof(kg_u32) * KG_MAXSEL);
        pristine.selsize = (kg_u32 *)malloc(sizeof(kg_u32) * KG_MAXSEL);
        if (!pristine.mem || !pristine.selbase || !pristine.selsize) return 0;
    }
    memcpy(pristine.mem, kg_mem, arena_size);
    memcpy(pristine.selbase, selbase, sizeof(kg_u32) * KG_MAXSEL);
    memcpy(pristine.selsize, selsize, sizeof(kg_u32) * KG_MAXSEL);
    pristine.cpu = kgc; pristine.rt = kgrt;
    pristine.next_idx = next_idx; pristine.arena_top = arena_top;
    pristine.valid = 1;
    return 1;
}

/* load the pristine engine into the current context (allocating if needed) */
int kg_rt_pristine_load(void)
{
    kg_pcm_sink ps = kgrt.pcm_sink; kg_mark_sink ms = kgrt.mark_sink; void *pu = kgrt.pcm_user;
    if (!pristine.valid) return 0;
    arena_size = KG_ARENA_SIZE;
    if (!kg_mem) {
        kg_mem = (kg_u8 *)malloc(arena_size);
        selbase = (kg_u32 *)malloc(sizeof(kg_u32) * KG_MAXSEL);
        selsize = (kg_u32 *)malloc(sizeof(kg_u32) * KG_MAXSEL);
        if (!kg_mem || !selbase || !selsize) return 0;
    }
    memcpy(kg_mem, pristine.mem, arena_size);
    memcpy(selbase, pristine.selbase, sizeof(kg_u32) * KG_MAXSEL);
    memcpy(selsize, pristine.selsize, sizeof(kg_u32) * KG_MAXSEL);
    kgc = pristine.cpu; kgrt = pristine.rt;
    kgrt.pcm_sink = ps; kgrt.mark_sink = ms; kgrt.pcm_user = pu;
    next_idx = pristine.next_idx; arena_top = pristine.arena_top;
    return 1;
}

/* allocate a new selector (GlobalAlloc semantics of the reference) */
static unsigned sel_alloc(kg_u32 size)
{
    unsigned sel = next_idx * 8;
    kg_u32 b;
    if (next_idx >= KG_MAXSEL) return 0;
    b = arena_alloc(size ? size : 1);
    if (!b) return 0;
    next_idx++;
    selbase[sel >> 3] = b;
    selsize[sel >> 3] = size;
    return sel;
}

/* ---------------------------------------------------------------------
 * stack helpers for API emulation
 */
static kg_u32 stk(int off) { return RW(SB[2] + ((R[4] + off) & 0xffff)); }
static kg_u32 stkd(int off) { return stk(off) | (stk(off + 2) << 16); }
static kg_u32 lin(kg_u32 farptr) { return kg_selbase((unsigned)(farptr >> 16)) + (farptr & 0xffff); }
#define SETAX(v) (R[0] = (R[0] & 0xffff0000UL) | ((v) & 0xffff))
#define SETDX(v) (R[2] = (R[2] & 0xffff0000UL) | ((v) & 0xffff))
static void ret32(kg_u32 v) { SETAX(v); SETDX(v >> 16); }

/* ---------------------------------------------------------------------
 * Windows API subset.  Argument offsets are relative to SP at entry
 * (return address at SP+0, pascal arguments from SP+4, last arg first).
 */
static void api_GetTickCount(void) { kgrt.ticks = (kgrt.ticks + kgrt.tick_step) & 0xffffffffUL; ret32(kgrt.ticks); }
static void api_waveOutGetNumDevs(void) { ret32(1); }
static void api_waveOutGetDevCaps(void)
{
    kg_u32 size = stk(4), p = stkd(6), a = lin(p);
    static const kg_u8 caps[52] = { 1, 0, 1, 0, 0, 1, 0, 0, 'E','m','u','l','a','t','e','d',' ','W','a','v','e' };
    kg_u8 buf[52];
    kg_u32 i;
    memcpy(buf, caps, sizeof(buf));
    buf[40] = 0xff; buf[41] = 0x0f; buf[44] = 1;
    for (i = 0; i < size && i < 52; i++) kg_mem[a + i] = buf[i];
    ret32(0);
}
static void api_waveOutOpen(void)
{
    kg_u32 ph = stkd(22);
    kgrt.open_base = kgrt.wave_total;
    if (ph) WW(lin(ph), 0x77);
    ret32(0);
}
static void hdr_flags(kg_u32 hdr, kg_u32 setm, kg_u32 clrm)
{
    kg_u32 a = lin(hdr) + 16;
    WD(a, (RD(a) | setm) & ~clrm);
}
static void api_waveOutPrepareHeader(void) { hdr_flags(stkd(6), 2, 0); ret32(0); }
static void api_waveOutUnprepareHeader(void) { hdr_flags(stkd(6), 0, 2); ret32(0); }
static void api_waveOutWrite(void)
{
    kg_u32 hdr = stkd(6), a = lin(hdr);
    kg_u32 data = RD(a), len = RD(a + 4);
    if (kgrt.pcm_sink) kgrt.pcm_sink(kgrt.pcm_user, kg_mem + lin(data), (long)len);
    kgrt.wave_total += len;
    hdr_flags(hdr, 1, 0);
    ret32(0);
}
static void api_waveOutGetPosition(void)
{
    kg_u32 p = stkd(6), a = lin(p);
    WW(a, 4); WD(a + 2, kgrt.wave_total);
    ret32(0);
}
static void api_zero(void) { ret32(0); }
static void api_waveOutReset(void) { kgrt.reset_base = kgrt.wave_total; ret32(0); }
static void api_one(void) { ret32(1); }
static void api_GlobalAlloc(void)
{
    kg_u32 size = stkd(6);
    ret32(sel_alloc(size ? size : 1));
}
static void api_GlobalReAlloc(void)
{
    kg_u32 size = stkd(6), h = stk(10);
    if (size <= 0x10000) { selsize[h >> 3] = size; ret32(h); return; }
    ret32(0);
}
static void api_GlobalLock(void) { kg_u32 h = stk(4); SETAX(0); SETDX(h); }
static void api_GlobalSize(void) { ret32(selsize[stk(4) >> 3]); }
static void api_LockSegment(void) { ret32(stk(4)); }
static void api_GetVersion(void) { SETAX(0x0a03); SETDX(0x0616); }
static void api_GlobalDOSAlloc(void) { kg_u32 size = stkd(4); SETAX(sel_alloc(size)); SETDX(0x9000); }
static void api_AllocDStoCSAlias(void)
{
    unsigned s = (unsigned)stk(4), sel = next_idx * 8;
    if (next_idx >= KG_MAXSEL) { ret32(0); return; }
    next_idx++;
    selbase[sel >> 3] = selbase[s >> 3]; selsize[sel >> 3] = selsize[s >> 3];
    ret32(sel);
}
static void api_AnsiToOemBuff(void)
{
    kg_u32 n = stk(4), dst = lin(stkd(6)), src = lin(stkd(10));
    if (!n) n = 0x10000;
    memmove(kg_mem + dst, kg_mem + src, n);
    ret32(0);
}
static void api_LoadString(void) { WB(lin(stkd(6)), 0); ret32(0); }
static void api_vxd(void)
{
    kg_u32 fn = stk(4), p = stkd(6);
    if (fn == 7) { kg_u32 a = lin(p); WW(a, 1); WW(a + 2, 0xf); WW(a + 4, 8); WW(a + 6, 2); }
    ret32(0);
}
/* Index mark entering KNGMM's mark queue (hook before KNGMM 1:82DF).
   ES:BX = output buffer being filled: word [0] remaining, word [2] capacity
   (samples); [BP-0Ch] = mark value (a frame byte, 0..255).  Every sample of
   earlier buffers has already gone to waveOutWrite, so the mark's position
   in the delivered stream is (bytes written)/2 + samples in this buffer. */
void kg_hook_mark(void)
{
    kg_u32 d = SB[0] + (R[3] & 0xffff);
    kg_u32 fill = (RW(d + 2) - RW(d)) & 0xffff;
    kg_u32 value = RW(SB[2] + ((R[5] - 0xc) & 0xffff)) & 0xff;
    if (kgrt.mark_sink)
        kgrt.mark_sink(kgrt.pcm_user, (unsigned)value, (kgrt.wave_total - kgrt.stream_base) / 2 + fill);
}

static void api_unknown(void) { kg_fault(SR[1], IP, "unsupported Windows API"); }

#include "kg_apitab.h"   /* generated: kg_apitab[] {offset, argbytes, pascal, handler} */

static void api_dispatch(unsigned off)
{
    int i;
    for (i = 0; i < KG_NAPI; i++) {
        if (kg_apitab[i].off == off) {
            kg_u32 rip = stk(0), rcs = stk(2);
            int ab = kg_apitab[i].argbytes;
            kg_apitab[i].fn();
            if (kgrt.fault) return;
            R[4] = (R[4] & 0xffff0000UL) | ((R[4] + 4 + (kg_apitab[i].pascal ? ab : 0)) & 0xffff);
            FARJMP(rcs, rip);
            return;
        }
    }
    kg_fault(SR[1], off, "unknown thunk");
}

/* ---------------------------------------------------------------------
 * interrupts (DOS / DPMI / multiplex) - same answers as the reference
 */
static void setcf(int c) { CF = c ? 1 : 0; }
static void dos(void)
{
    kg_u32 ah = (R[0] >> 8) & 0xff, bx = R[3] & 0xffff;
    setcf(0);
    switch (ah) {
    case 0x30: SETAX(0x1606); break;
    case 0x19: R[0] = (R[0] & 0xffffff00UL) | 2; break;
    case 0x2a: R[1] = (R[1] & 0xffff0000UL) | 2000; SETDX(0x0101); R[0] = (R[0] & 0xffffff00UL) | 6; break;
    case 0x2c: {
        kg_u32 t = kgrt.ticks / 10;
        R[1] = (R[1] & 0xffff0000UL) | ((((t / 360000UL) % 24) << 8) | ((t / 6000UL) % 60));
        SETDX((((t / 100) % 60) << 8) | (t % 100));
        break; }
    case 0x3d: case 0x43: case 0x3c: SETAX(ah == 0x3c ? 5 : 2); setcf(1); break;
    case 0x3e: break;
    case 0x3f: SETAX(0); break;
    case 0x40: SETAX(R[1]); break;
    case 0x44: SETDX(bx < 5 ? 0x80 : 0); break;
    case 0x25: case 0x35: LSEG(0, 0); R[3] &= 0xffff0000UL; break;
    case 0x0e: R[0] = (R[0] & 0xffffff00UL) | 26; break;
    case 0x4e: case 0x4f: SETAX(18); setcf(1); break;
    default: kg_fault(SR[1], IP, "unsupported DOS call"); break;
    }
}
static void dpmi(void)
{
    kg_u32 ax = R[0] & 0xffff;
    if (ax == 0x300) {
        kg_u32 a = SB[0] + (R[7] & 0xffff);
        kg_u32 intno = R[3] & 0xff, rax = RD(a + 0x1c), rbx = RD(a + 0x10);
        if (intno == 0x2f && (rax & 0xffff) == 0x1684 && (rbx & 0xffff) == 0x3aa8) {
            WW(a + 0x22, 0xf000); WW(a, 0x1234);
        }
        setcf(0);
    } else if (ax == 0x400) {
        SETAX(0x005a); R[3] = (R[3] & 0xffff0000UL) | 5;
        R[1] = (R[1] & 0xffffff00UL) | 3; SETDX(0x0870); setcf(0);
    } else if (ax == 0x006) {
        kg_u32 b = kg_selbase((unsigned)(R[3] & 0xfff8));
        R[1] = (R[1] & 0xffff0000UL) | (b >> 16); SETDX(b); setcf(0);
    } else if (ax == 0x200) {
        R[1] &= 0xffff0000UL; R[2] &= 0xffff0000UL; setcf(0);
    } else {
        setcf(1);
    }
}
static void int2f(void)
{
    kg_u32 ax = R[0] & 0xffff;
    if (ax == 0x1684) {
        if ((R[3] & 0xffff) == 0x3aa8) { R[7] = (R[7] & 0xffff0000UL) | KG_VXD_THUNK; LSEG(0, KG_THUNK_SEL); }
        else { R[7] &= 0xffff0000UL; LSEG(0, 0); }
    } else if (ax == 0x1686) SETAX(0);
    else if (ax == 0x1600) SETAX(0x0a03);
}
void kg_int(int n)
{
    if (n == 0x21) dos();
    else if (n == 0x31) dpmi();
    else if (n == 0x2f) int2f();
    else kg_fault(SR[1], IP, "unhandled interrupt");
}

/* tiny code stubs built on the stack by the C runtime's int86()
   (int nn [inc sp inc sp] retf), executed through a CS alias */
static int run_stub(void)
{
    kg_u32 a = SB[1] + IP;
    if (kg_mem[a] == 0xcd) {
        int n = kg_mem[a + 1];
        kg_u32 t, v;
        a += 2;
        IP = (IP + 2) & 0xffff;
        kg_int(n);
        while (kg_mem[a] == 0x44) { R[4] = (R[4] & 0xffff0000UL) | ((R[4] + 1) & 0xffff); a++; }
        if (kg_mem[a] != 0xcb) return 0;
        POP16(t); POP16(v); FARJMP(v, t);
        return 1;
    }
    return 0;
}

/* ---------------------------------------------------------------------
 * dispatcher
 */
static void kg_run(void)
{
    for (;;) {
        unsigned cs = SR[1];
        if (kgrt.fault) return;
        if (cs == KG_THUNK_SEL) {
            if (IP == KG_RETTRAP) return;
            api_dispatch(IP);
            continue;
        }
        switch (cs) {
        KG_SEGMENT_CASES
        default:
            if (!run_stub()) { kg_fault(cs, IP, "no code at address"); return; }
        }
    }
}

int kg_call_far(kg_u32 target, const kg_u16 *words, int nwords, int ds)
{
    kg_u32 sp = KG_SP0;
    int i;
    LSEG(2, KG_SS);
    for (i = 0; i < nwords; i++) { sp -= 2; WW(SB[2] + sp, words[i]); }
    sp -= 2; WW(SB[2] + sp, KG_THUNK_SEL);
    sp -= 2; WW(SB[2] + sp, KG_RETTRAP);
    R[4] = sp;
    R[5] = 0;
    LSEG(3, ds >= 0 ? (kg_u32)ds : 0);
    LSEG(0, 0); LSEG(4, 0); LSEG(5, 0);
    FARJMP(target >> 16, target);
    kg_run();
    return kgrt.fault ? -1 : (int)(R[0] & 0xffff);
}

/* raw memory access for the host layer */
kg_u32 kg_peek16(unsigned sel, unsigned off) { return RW(kg_selbase(sel) + off); }
kg_u32 kg_peek32(unsigned sel, unsigned off) { return RD(kg_selbase(sel) + off); }
kg_u32 kg_peek8(unsigned sel, unsigned off) { return RB(kg_selbase(sel) + off); }
void kg_poke16(unsigned sel, unsigned off, kg_u32 v) { WW(kg_selbase(sel) + off, v); }
void kg_poke8(unsigned sel, unsigned off, kg_u32 v) { WB(kg_selbase(sel) + off, v); }
