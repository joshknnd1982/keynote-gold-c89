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
const int sdm_cut_at_marks = 0;
const char *const sdm_names = "{}*_~^|\\";
const int sdm_has_pitch = 1;
const int sdm_has_range = 1;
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
enum { O_HEAD, O_EXCITATION, O_UNVOICED, O_PAUSE, O_ABBREV, O_PHRASE, O_GROUP, O_SPELL, O_RAW };
SdmOption sdm_options[] = {
    SDM_NUMBER("HeadSize", "the size of the head", 1, 3, 1),
    SDM_NUMBER("Excitation", "which voice source is used; in this engine 1 sounds the same as 3", 1, 7, 3),
    SDM_NUMBER("UnvoicedVolume", "how loud the sounds without voice are, such as s and f", 0, 100, 50),
    SDM_NUMBER("LongestPause", "the longest pause between sentences, in milliseconds; 0 leaves them as they are", 0, 5000, 0),
    SDM_YES_NO("Abbreviations", "whether abbreviations are read in full", 1),
    SDM_YES_NO("PhrasePrediction", "whether long sentences are broken into phrases", 1),
    SDM_YES_NO("GroupNumbers", "whether long numbers are read in thousands", 0),
    SDM_YES_NO("SpellMode", "whether every character is spelled", 0),
    SDM_YES_NO("EmbeddedCommands", "whether the engine's own commands in square brackets are obeyed", 0),
    SDM_END };
#define OPT(o) (sdm_options[o].value)
int sdm_rate(void) { return kgd_sample_rate(); }
int sdm_open(const char *dir, char *err, int size)
{
    (void)dir;
    h = kgd_open();
    if (!h) snprintf(err, (size_t)size, "Keynote Gold did not start");
    return h ? 0 : -1;
}
void sdm_configure(void)
{
    kgd_config(h, KGD_CFG_MAX_PAUSE_MS, OPT(O_PAUSE) ? OPT(O_PAUSE) : -1);
    kgd_config(h, KGD_CFG_GROUP_NUMBERS, OPT(O_GROUP));
    kgd_config(h, KGD_CFG_RAW_COMMANDS, OPT(O_RAW));
    kgd_config(h, KGD_CFG_JOIN, 0);      /* the text comes cut at its marks, blanks and all */
}
int sdm_speak(const char *text, const SdmParams *p, const int *offs, const int *ids, int n)
{
    int a = 0, i, rc;
    kgd_set_volume(h, p->volume);
    if ((rc = kgd_begin(h, sdm_out, NULL)) != 0) return rc;
    kgd_set(h, KGD_LANGUAGE, p->voice);
    kgd_set(h, KGD_SPEED, kgd_percent_to_speed(p->rate));
    kgd_set(h, KGD_PITCH, kgd_percent_to_pitch(p->pitch));
    kgd_set(h, KGD_INFLECTION, kgd_percent_to_inflection(p->range));
    kgd_set(h, KGD_HEAD, OPT(O_HEAD));
    kgd_set(h, KGD_EXCITATION, OPT(O_EXCITATION));
    kgd_set(h, KGD_UNVOICED, kgd_percent_to_unvoiced(OPT(O_UNVOICED)));
    kgd_set(h, KGD_ABBREV, OPT(O_ABBREV));
    kgd_set(h, KGD_PHRASE, OPT(O_PHRASE));
    kgd_set(h, KGD_SPELL, OPT(O_SPELL));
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
