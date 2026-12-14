#include <stdio.h>
#include <stdlib.h>
#include "../src/kg_cpu.h"
FILE *kg_tracef; long kg_tracen, kg_tracemax = 3000000;
void kg_trace(unsigned ip)
{
    if (!kg_tracef) return;
    if (kg_tracen++ >= kg_tracemax) { fclose(kg_tracef); kg_tracef = 0; return; }
    fprintf(kg_tracef, "%04x:%04x %08lx %08lx %08lx %08lx %08lx %08lx %08lx %08lx %04x %04x %04x\n",
            SR[1], ip, R[0], R[1], R[2], R[3], R[4], R[5], R[6], R[7], SR[0], SR[2], SR[3]);
}
