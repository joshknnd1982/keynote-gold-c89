/* kg_rt.h - internal interface between the engine runtime and the host layer */
#ifndef KG_RT_H
#define KG_RT_H

#include "kg_cpu.h"

typedef void (*kg_pcm_sink)(void *user, const unsigned char *pcm16le, long nbytes);
/* index mark: value (0..255) and its position in the delivered sample stream */
typedef void (*kg_mark_sink)(void *user, unsigned value, kg_u32 pos);

struct kg_rtstate {
    kg_pcm_sink pcm_sink;
    void *pcm_user;
    kg_mark_sink mark_sink;
    /* everything from here is reset by kg_rt_init() */
    int fault;
    unsigned fault_cs, fault_ip;
    const char *fault_msg;
    kg_u32 ticks, tick_step, wave_total;
    kg_u32 open_base, reset_base;   /* wave_total (bytes) at last waveOutOpen / waveOutReset */
    kg_u32 stream_base;             /* wave_total at the start of the caller-visible stream */
};

extern struct kg_rtstate kgrt;

int    kg_rt_init(void);
struct kg_ctx;
struct kg_ctx *kg_rt_newctx(void);
void   kg_rt_save(struct kg_ctx *c);
void   kg_rt_load(struct kg_ctx *c);
void   kg_rt_detach(void);
void   kg_rt_freectx(struct kg_ctx *c);
int    kg_rt_pristine_valid(void);
int    kg_rt_pristine_save(void);
int    kg_rt_pristine_load(void);
int    kg_call_far(kg_u32 target, const kg_u16 *words, int nwords, int ds);
kg_u32 kg_peek8(unsigned sel, unsigned off);
kg_u32 kg_peek16(unsigned sel, unsigned off);
kg_u32 kg_peek32(unsigned sel, unsigned off);
void   kg_poke8(unsigned sel, unsigned off, kg_u32 v);
void   kg_poke16(unsigned sel, unsigned off, kg_u32 v);

#endif
