/* kgmm_script - run a test script and write raw 16-bit little-endian PCM. */
#include <stdio.h>
#include "kgmm.h"
#include "script_run.h"

static FILE *out;
static void audio(void *user, const short *s, size_t n)
{
    size_t i;
    (void)user;
    for (i = 0; i < n; i++) {
        unsigned v = (unsigned)(unsigned short)s[i];
        fputc((int)(v & 0xff), out);
        fputc((int)(v >> 8), out);
    }
}

int main(int argc, char **argv)
{
    char err[256];
    int rc;
    if (argc < 3) { fprintf(stderr, "usage: %s script out.raw\n", argv[0]); return 2; }
    out = fopen(argv[2], "wb");
    if (!out) { perror(argv[2]); return 2; }
    rc = kgmm_run_script(argv[1], audio, 0, err, sizeof(err));
    fclose(out);
    if (rc) { fprintf(stderr, "%s\n", err); return 1; }
    return 0;
}
