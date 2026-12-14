/* kgmm_check - run the verification corpus and compare every output with
 * the length and CRC-32 of the audio produced by the original engine.
 *   kgmm_check <corpus-dir> <expected.txt>
 * expected.txt lines: <script-name> <bytes> <crc32-hex> */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "kgmm.h"
#include "script_run.h"

static unsigned long crctab[256];
struct acc { unsigned long crc, bytes; };

static void crc_init(void)
{
    unsigned long c; int n, k;
    for (n = 0; n < 256; n++) {
        c = (unsigned long)n;
        for (k = 0; k < 8; k++) c = (c & 1) ? (0xedb88320UL ^ (c >> 1)) : (c >> 1);
        crctab[n] = c;
    }
}
static void audio(void *user, const short *s, size_t n)
{
    struct acc *a = (struct acc *)user;
    size_t i;
    for (i = 0; i < n; i++) {
        unsigned v = (unsigned)(unsigned short)s[i];
        a->crc = crctab[(a->crc ^ (v & 0xff)) & 0xff] ^ (a->crc >> 8);
        a->crc = crctab[(a->crc ^ (v >> 8)) & 0xff] ^ (a->crc >> 8);
        a->bytes += 2;
    }
}

int main(int argc, char **argv)
{
    char line[512], name[256], path[1024], err[256];
    unsigned long bytes, crc;
    int pass = 0, fail = 0;
    double seconds = 0;
    FILE *f;
    if (argc < 3) { fprintf(stderr, "usage: %s corpus-dir expected.txt\n", argv[0]); return 2; }
    f = fopen(argv[2], "r");
    if (!f) { perror(argv[2]); return 2; }
    crc_init();
    while (fgets(line, sizeof(line), f)) {
        struct acc a;
        if (sscanf(line, "%255s %lu %lx", name, &bytes, &crc) != 3) continue;
        sprintf(path, "%.900s/%.100s.txt", argv[1], name);
        a.crc = 0xffffffffUL; a.bytes = 0;
        if (kgmm_run_script(path, audio, &a, err, sizeof(err))) {
            printf("FAIL %-24s %s\n", name, err); fail++; continue;
        }
        a.crc ^= 0xffffffffUL;
        if (a.bytes == bytes && (a.crc & 0xffffffffUL) == crc) { pass++; seconds += bytes / 2.0 / KGMM_SAMPLE_RATE; }
        else { printf("FAIL %-24s got %lu bytes crc %08lx, expected %lu bytes crc %08lx\n", name, a.bytes, a.crc, bytes, crc); fail++; }
    }
    fclose(f);
    printf("%d passed, %d failed (%.1f minutes of audio bit-identical to the original engine)\n", pass, fail, seconds / 60);
    return fail ? 1 : 0;
}
