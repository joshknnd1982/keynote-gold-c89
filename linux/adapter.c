/* SPDX-License-Identifier: MIT
 * adapter.c: Keynote GOLD Multimedia for the shared Speech Dispatcher module (sd_engine.c).
 * This licence covers the files in linux/ only, not the engine. */
#include <stdio.h>
#include "kgdrv.h"
#include "sd_engine.h"

const char *const sdm_name = "keynote-gold";
const int sdm_charset = SDM_UTF8;
const int sdm_max_chunk = 0;             /* it streams, and makes its own pauses */
const int sdm_gap_ms = 0;
static void *h;

const SdmVoice *sdm_voices(int *n)
{
    static const SdmVoice v[] = {        /* in the engine's order */
        { "Keynote English", "en-US", "none", 'm' }, { "Keynote Spanish", "es-ES", "none", 'm' },
        { "Keynote French", "fr-FR", "none", 'm' }, { "Keynote German", "de-DE", "none", 'm' },
        { "Keynote Italian", "it-IT", "none", 'm' }, { "Keynote Dutch", "nl-NL", "none", 'm' } };
    *n = 6;
    return v;
}
int sdm_rate(void) { return kgd_sample_rate(); }
int sdm_open(const char *dir, char *err, int size)
{
    (void)dir;
    h = kgd_open();
    if (!h) snprintf(err, (size_t)size, "Keynote Gold did not start");
    return h ? 0 : -1;
}
int sdm_speak(const char *text, const SdmParams *p, const int *offs, const int *ids, int n)
{
    int a = 0, i, rc;
    kgd_set_volume(h, p->volume);
    if ((rc = kgd_begin(h, sdm_out, NULL)) != 0) return rc;
    kgd_set(h, KGD_LANGUAGE, p->voice);
    kgd_set(h, KGD_SPEED, kgd_percent_to_speed(p->rate));
    kgd_set(h, KGD_PITCH, kgd_percent_to_pitch(p->pitch));
    for (i = 0; i < n && !rc; i++) {
        if (offs[i] > a) rc = kgd_text(h, text + a, offs[i] - a);
        a = offs[i];
        if (!rc) rc = kgd_mark(h, ids[i]);
    }
    if (!rc && text[a]) rc = kgd_text(h, text + a, -1);
    i = kgd_end(h);
    return rc < 0 ? rc : i;
}
void sdm_abort(void) { if (h) kgd_abort(h); }
