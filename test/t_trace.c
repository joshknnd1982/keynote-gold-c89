#include <stdio.h>
#include <stdlib.h>
#include "../src/kg_rt.h"
#include "../src/kg_image.h"
extern FILE *kg_tracef;
static void sink(void *u, const unsigned char *p, long n) { (void)u; (void)p; (void)n; }
static void tick(void)
{
    static const kg_u16 a[5] = { 0, 0x113, 1, 0, 0 };
    kgrt.ticks = (kgrt.ticks + 50) & 0xffffffffUL;
    kg_call_far(KG_TIMER, a, 5, -1);
    if (kgrt.fault) fprintf(stderr, "FAULT %x:%x %s\n", kgrt.fault_cs, kgrt.fault_ip, kgrt.fault_msg);
}
static void put(int b)
{
    kg_u32 t = kg_peek16(KG_QUEUE_SEL, KG_QUEUE_OFF + 2);
    kg_poke8(KG_QUEUE_SEL, KG_QUEUE_OFF + 4 + t, (kg_u32)b);
    kg_poke16(KG_QUEUE_SEL, KG_QUEUE_OFF + 2, (t + 1) & 0x7f);
    kg_poke8(KG_STATUS_SEL, KG_STATUS_OFF + 0xa, 1);
}
int main(int argc, char **argv)
{
    const char *txt = argv[1]; int i;
    kg_rt_init(); kgrt.wave_total = KG_INIT_WAVE_TOTAL; kgrt.pcm_sink = sink;
    for (i = 0; txt[i]; i++) put((unsigned char)txt[i]);
    put(13);
    kg_tracef = fopen(argv[2], "w");
    tick();
    if (kg_tracef) fclose(kg_tracef);
    return 0;
}
