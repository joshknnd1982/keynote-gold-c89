/*
 * kgmm_say - speak text to a WAV file with the Keynote Gold Multimedia library.
 *
 *   kgmm_say [options] [text...]      (reads stdin when no text is given)
 *     -o FILE     output WAV file (default: kgmm.wav)
 *     -l LANG     english|spanish|french|german|italian|dutch or 0..5
 *     -r RATE     speaking rate, inline [rN]: -90 (fastest) .. 0 (normal) .. 200 (slowest)
 *     -p PITCH    pitch, inline [fN]: 43 (low) .. 80 (normal) .. 600 (high)
 *     -v VOLUME   0..127 (default 127)
 *     -t          text is already in the engine code page (CP437); default is Windows-1252
 *     -R          raw: write stdin/text bytes to the VoiceCard protocol unchanged
 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "kgmm.h"

static FILE *wav;
static unsigned long nsamples;

static void put16(unsigned v) { fputc((int)(v & 0xff), wav); fputc((int)((v >> 8) & 0xff), wav); }
static void put32(unsigned long v) { put16((unsigned)(v & 0xffff)); put16((unsigned)((v >> 16) & 0xffff)); }

static void write_header(unsigned long n)
{
    fwrite("RIFF", 1, 4, wav); put32(36 + n * 2); fwrite("WAVEfmt ", 1, 8, wav);
    put32(16); put16(1); put16(KGMM_CHANNELS); put32(KGMM_SAMPLE_RATE);
    put32(KGMM_SAMPLE_RATE * 2UL); put16(2); put16(KGMM_BITS_PER_SAMPLE);
    fwrite("data", 1, 4, wav); put32(n * 2);
}

static void audio(void *user, const short *s, size_t n)
{
    size_t i;
    (void)user;
    for (i = 0; i < n; i++) put16((unsigned)(unsigned short)s[i]);
    nsamples += (unsigned long)n;
}

static int parse_lang(const char *s)
{
    static const char *names[KGMM_NUM_LANGUAGES] = { "english", "spanish", "french", "german", "italian", "dutch" };
    int i;
    if (s[0] >= '0' && s[0] <= '9') return atoi(s);
    for (i = 0; i < KGMM_NUM_LANGUAGES; i++)
        if (!strncmp(s, names[i], 3)) return i;
    return -1;
}

static char *read_all(FILE *f)
{
    size_t cap = 4096, len = 0, n;
    char *buf = (char *)malloc(cap + 1);
    while (buf && (n = fread(buf + len, 1, cap - len, f)) > 0) {
        len += n;
        if (len == cap) { cap *= 2; buf = (char *)realloc(buf, cap + 1); }
    }
    if (buf) buf[len] = 0;
    return buf;
}

int main(int argc, char **argv)
{
    const char *outname = "kgmm.wav";
    int lang = KGMM_LANG_ENGLISH, rate = 0, pitch = 80, volume = 127, oem = 0, raw = 0;
    int have_rate = 0, have_pitch = 0, i, r;
    char *text = 0;
    size_t tlen = 0;
    kgmm_t *k;

    for (i = 1; i < argc; i++) {
        if (argv[i][0] == '-' && argv[i][1] && !argv[i][2]) {
            char o = argv[i][1];
            if (o == 't') { oem = 1; continue; }
            if (o == 'R') { raw = 1; continue; }
            if (i + 1 >= argc) { fprintf(stderr, "missing argument for -%c\n", o); return 2; }
            switch (o) {
            case 'o': outname = argv[++i]; break;
            case 'l': lang = parse_lang(argv[++i]); break;
            case 'r': rate = atoi(argv[++i]); have_rate = 1; break;
            case 'p': pitch = atoi(argv[++i]); have_pitch = 1; break;
            case 'v': volume = atoi(argv[++i]); break;
            default: fprintf(stderr, "unknown option -%c\n", o); return 2;
            }
        } else {
            size_t n = strlen(argv[i]);
            text = (char *)realloc(text, tlen + n + 2);
            if (!text) return 1;
            if (tlen) text[tlen++] = ' ';
            memcpy(text + tlen, argv[i], n); tlen += n; text[tlen] = 0;
        }
    }
    if (lang < 0 || lang >= KGMM_NUM_LANGUAGES) { fprintf(stderr, "bad language\n"); return 2; }
    if (!text) text = read_all(stdin);
    if (!text) return 1;

    wav = fopen(outname, "wb");
    if (!wav) { perror(outname); return 1; }
    write_header(0);
    k = kgmm_create();
    if (!k) { fprintf(stderr, "kgmm_create failed\n"); return 1; }
    kgmm_set_audio_callback(k, audio, 0);

    r = kgmm_set_language(k, lang);
    if (r == KGMM_OK) r = kgmm_set_volume(k, volume);
    if (r == KGMM_OK && have_rate) r = kgmm_set_rate(k, rate);
    if (r == KGMM_OK && have_pitch) r = kgmm_set_pitch(k, pitch);
    if (r == KGMM_OK) {
        if (raw) r = kgmm_write(k, text, strlen(text));
        else r = oem ? kgmm_speak_oem(k, text) : kgmm_speak(k, text);
    }
    if (r == KGMM_OK && kgmm_sync(k) < 0) r = KGMM_EFAULT;
    if (r != KGMM_OK) fprintf(stderr, "kgmm error %d %s\n", r, kgmm_last_error(k));
    kgmm_destroy(k);

    fseek(wav, 0, SEEK_SET);
    write_header(nsamples);
    fclose(wav);
    fprintf(stderr, "%s: %lu samples (%.2f s)\n", outname, nsamples, nsamples / (double)KGMM_SAMPLE_RATE);
    free(text);
    return r == KGMM_OK ? 0 : 1;
}
