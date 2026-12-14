/* script_run.c - interpreter for the kgmm test-script language
 *   say <text>        speak Windows-1252 text (CR appended; "\\n" = line break)
 *   lang N | vol N | rate N | pitch N | rateparam N | tone MS HZ | stop
 *   raw <hex bytes> | text <bytes, no CR> | sync | pump [N]          */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "kgmm.h"
#include "script_run.h"

static int hexval(int c)
{
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

int kgmm_run_script(const char *path, kgmm_audio_cb cb, void *user, char *err, size_t errlen)
{
    static char line[65536];
    FILE *in = fopen(path, "rb");
    kgmm_t *k;
    int rc = 0;
    if (!in) { sprintf(err, "cannot open %.200s", path); return -1; }
    k = kgmm_create();
    if (!k) { fclose(in); sprintf(err, "kgmm_create failed"); return -1; }
    kgmm_set_audio_callback(k, cb, user);
    while (fgets(line, sizeof(line), in)) {
        char *arg, *p;
        size_t len = strlen(line);
        int r = 0;
        while (len && (line[len - 1] == '\n' || line[len - 1] == '\r')) line[--len] = 0;
        if (!len || line[0] == '#') continue;
        arg = strchr(line, ' ');
        if (arg) *arg++ = 0; else arg = line + len;
        if (!strcmp(line, "say")) {
            for (p = arg; (p = strstr(p, "\\n")) != 0; ) { *p = '\n'; memmove(p + 1, p + 2, strlen(p + 2) + 1); }
            r = kgmm_speak(k, arg);
        }
        else if (!strcmp(line, "lang")) r = kgmm_set_language(k, atoi(arg));
        else if (!strcmp(line, "vol")) r = kgmm_set_volume(k, atoi(arg));
        else if (!strcmp(line, "rateparam")) r = kgmm_set_rate_param(k, atoi(arg));
        else if (!strcmp(line, "rate")) r = kgmm_set_rate(k, atoi(arg));
        else if (!strcmp(line, "pitch")) r = kgmm_set_pitch(k, atoi(arg));
        else if (!strcmp(line, "tone")) { int d = 0, f = 0; sscanf(arg, "%d %d", &d, &f); r = kgmm_tone(k, d, f); }
        else if (!strcmp(line, "stop")) r = kgmm_stop(k);
        else if (!strcmp(line, "raw")) {
            for (p = arg; *p; ) {
                while (*p == ' ') p++;
                if (!p[0] || !p[1]) break;
                r = kgmm_write_byte(k, (unsigned char)(hexval(p[0]) * 16 + hexval(p[1])));
                if (r < 0) break;
                p += 2;
            }
        }
        else if (!strcmp(line, "text")) r = kgmm_write(k, arg, strlen(arg));
        else if (!strcmp(line, "sync")) r = (int)(kgmm_sync(k) < 0 ? KGMM_EFAULT : 0);
        else if (!strcmp(line, "pump")) { int n = *arg ? atoi(arg) : 1, i; for (i = 0; i < n && r >= 0; i++) r = kgmm_pump(k); }
        else { sprintf(err, "bad script line: %.100s", line); rc = -1; break; }
        if (r < 0) { sprintf(err, "error %d: %.80s", r, kgmm_last_error(k)); rc = -1; break; }
    }
    (void)errlen;
    kgmm_destroy(k);
    fclose(in);
    return rc;
}
