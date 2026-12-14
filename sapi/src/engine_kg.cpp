// engine_kg.cpp: Keynote Gold for the SAPI core and the voice manager.
// Everything the core needs to know about this engine (see ttscore.h), on top of the
// streaming driver (driver/kgdrv.h).
//
// License: GPL-3.0-or-later (see sapi/README.md).
#include <windows.h>
#include <wchar.h>
#include <math.h>
#include "ttscore.h"
#include "kgdrv.h"

namespace eng {

const wchar_t kProduct[] = L"Keynote Gold";
const wchar_t kVendor[] = L"Keynote Gold C89";
const wchar_t kRegKey[] = L"Software\\KeynoteGoldC89";
const wchar_t kTokenPrefix[] = L"KeynoteGoldC89_";
const wchar_t kAppData[] = L"Keynote Gold C89";
// {72B640F1-BACE-4D00-9E72-785C0F90DEE1}
const CLSID kClsid = {0x72b640f1, 0xbace, 0x4d00, {0x9e, 0x72, 0x78, 0x5c, 0x0f, 0x90, 0xde, 0xe1}};

// ---- tables ----------------------------------------------------------------------------

enum { P_LANGUAGE, P_SPEED, P_PITCH, P_INFLECTION, P_HEAD, P_EXCITATION, P_UNVOICED, P_VOLUME, P_COUNT };
enum { S_ENDPAUSE, S_MAXPAUSE, S_TRIM, S_ABBREV, S_PHRASE, S_GROUP, S_RAW, S_COUNT };

struct Lang {
    const wchar_t *name, *code, *sample;
    int lcid;
};

// the order of the driver's language table
const Lang kLangs[6] = {
    {L"English", L"en-US", L"Hello. This is Keynote Gold.", 0x409},
    {L"Spanish", L"es-ES", L"Hola. Esto es Keynote Gold.", 0x40a},
    {L"French", L"fr-FR", L"Bonjour. Voici Keynote Gold.", 0x40c},
    {L"German", L"de-DE", L"Hallo. Das ist Keynote Gold.", 0x407},
    {L"Italian", L"it-IT", L"Ciao. Questo è Keynote Gold.", 0x410},
    {L"Dutch", L"nl-NL", L"Hallo. Dit is Keynote Gold.", 0x413},
};

const wchar_t *const kLangNames[6] = {L"English", L"Spanish", L"French", L"German", L"Italian", L"Dutch"};
const wchar_t *const kOffOn[2] = {L"Off", L"On"};

const ParamDesc kParams[P_COUNT] = {
    {L"Language", L"&Language:", 0, 5, 0, kLangNames, L"The language the voice speaks."},
    {L"Speed", L"&Speed in percent (37 to 364):", 37, 364, 100, NULL,
     L"The speaking speed. 100 is the engine's normal speed."},
    {L"Pitch", L"&Pitch in hertz (43 to 600):", 43, 600, 80, NULL,
     L"The base pitch of the voice. 80 is the engine's normal male voice."},
    {L"Inflection", L"&Inflection (-100 to 150):", -100, 150, 0, NULL,
     L"How much the pitch moves while speaking. -100 is flat, 0 is normal."},
    {L"HeadSize", L"Hea&d size (1 to 3):", 1, 3, 1, NULL,
     L"The size of the speaker's head: 1 is the normal one, 2 and 3 change the tone of the voice."},
    {L"Excitation", L"&Excitation (1 to 7):", 1, 7, 3, NULL,
     L"The kind of voice source, from 1 to 7. 3 is the normal one."},
    {L"Unvoiced", L"&Unvoiced level (-70 to 20):", -70, 20, 0, NULL,
     L"How loud sounds such as s and f are next to the voiced sounds. 0 is normal."},
    {L"Volume", L"&Volume (0 to 100):", 0, 100, 100, NULL, L"How loud the voice is."},
};

const ParamDesc kSettings[S_COUNT] = {
    {L"EndPauseMs", L"&Pause after speech in milliseconds (0 to 2000):", 0, 2000, 60, NULL,
     L"The silence kept after the last word. A small value makes a screen reader answer faster."},
    {L"MaxPauseMs", L"&Longest pause inside speech in milliseconds (0 to 5000):", 0, 5000, 0, NULL,
     L"The engine pauses about 430 milliseconds between sentences. Longer pauses than this value are "
     L"cut to it. 0 leaves every pause as the engine makes it."},
    {L"TrimStart", L"&Remove the silence before speech:", 0, 1, 1, kOffOn,
     L"On: the silence the engine puts before the first word is removed, for a faster response."},
    {L"Abbreviations", L"Expand &abbreviations:", 0, 1, 1, kOffOn,
     L"On: abbreviations such as Dr. and St. are spoken as words."},
    {L"PhrasePrediction", L"Phrase pre&diction:", 0, 1, 1, kOffOn,
     L"On: the engine adds short pauses where a phrase seems to end, also without punctuation."},
    {L"GroupNumbers", L"&Group the digits of long numbers:", 0, 1, 0, kOffOn,
     L"On: a number of five or more digits is read as one number instead of digit by digit."},
    {L"EngineCommands", L"Obey engine &commands in the text:", 0, 1, 0, kOffOn,
     L"On: commands in square brackets in the text, such as [r50], reach the engine. Off: they are read as text."},
};

int param_count() { return P_COUNT; }
const ParamDesc *params() { return kParams; }
int setting_count() { return S_COUNT; }
const ParamDesc *settings() { return kSettings; }
const wchar_t *sample_text(const VoiceDef &v) { return kLangs[tts::clamp(v.v[P_LANGUAGE], 0, 5)].sample; }

// ---- stock voices: one for each language -----------------------------------------------------

int stock_count() { return 6; }

void stock_voice(int index, VoiceDef *out)
{
    int lang = tts::clamp(index, 0, 5);
    tts::default_voice(out);
    out->stock = 1;
    tts::copy(out->token, 96, kTokenPrefix);
    tts::append(out->token, 96, kLangs[lang].code);
    tts::copy(out->name, 128, kProduct);
    tts::append(out->name, 128, L" ");
    tts::append(out->name, 128, kLangs[lang].name);
    out->v[P_LANGUAGE] = lang;
}

// the engine and its six languages are inside the module
bool voice_available(HINSTANCE, const VoiceDef &) { return true; }

int voice_lcid(const VoiceDef &v) { return kLangs[tts::clamp(v.v[P_LANGUAGE], 0, 5)].lcid; }
const wchar_t *voice_gender(const VoiceDef &v) { return v.v[P_PITCH] >= 150 ? L"Female" : L"Male"; }
int voice_sample_rate(const VoiceDef &) { return 11025; }

// ---- a speaking engine -------------------------------------------------------------------------

struct Session {
    void *h;
    int language;               // the voice's language
    int speed, pitch;           // the voice's own speed and pitch
    int voice_volume, volume;
};

Session *open(HINSTANCE)
{
    Session *s = (Session *)tts::alloc(sizeof(Session));
    if (!s) return NULL;
    s->h = kgd_open();
    s->voice_volume = 100;
    s->volume = 100;
    if (!s->h) {
        tts::release(s);
        return NULL;
    }
    // SAPI hands the text over in pieces that carry their own blanks
    kgd_config(s->h, KGD_CFG_JOIN, 0);
    return s;
}

void close(Session *s)
{
    if (!s) return;
    kgd_close(s->h);
    tts::release(s);
}

int begin(Session *s, const VoiceDef &v, const int *st, TtsCallback cb, void *user)
{
    kgd_config(s->h, KGD_CFG_TRIM_START, st[S_TRIM]);
    kgd_config(s->h, KGD_CFG_END_PAUSE_MS, st[S_ENDPAUSE]);
    kgd_config(s->h, KGD_CFG_MAX_PAUSE_MS, st[S_MAXPAUSE] > 0 ? st[S_MAXPAUSE] : -1);
    kgd_config(s->h, KGD_CFG_GROUP_NUMBERS, st[S_GROUP]);
    kgd_config(s->h, KGD_CFG_RAW_COMMANDS, st[S_RAW]);
    s->language = tts::clamp(v.v[P_LANGUAGE], 0, 5);
    s->speed = v.v[P_SPEED];
    s->pitch = v.v[P_PITCH];
    s->voice_volume = v.v[P_VOLUME];
    kgd_set_volume(s->h, s->volume * s->voice_volume / 100);
    // settings given before the utterance starts are its starting values
    kgd_set(s->h, KGD_LANGUAGE, s->language);
    kgd_set(s->h, KGD_SPEED, s->speed);
    kgd_set(s->h, KGD_PITCH, s->pitch);
    kgd_set(s->h, KGD_INFLECTION, v.v[P_INFLECTION]);
    kgd_set(s->h, KGD_HEAD, v.v[P_HEAD]);
    kgd_set(s->h, KGD_EXCITATION, v.v[P_EXCITATION]);
    kgd_set(s->h, KGD_UNVOICED, v.v[P_UNVOICED]);
    kgd_set(s->h, KGD_SPELL, 0);
    kgd_set(s->h, KGD_ABBREV, st[S_ABBREV]);
    kgd_set(s->h, KGD_PHRASE, st[S_PHRASE]);
    return kgd_begin(s->h, (KgdCallback)cb, user);
}

int change(Session *s, int param, int value)
{
    return kgd_get(s->h, param) == value ? 0 : kgd_set(s->h, param, value);
}

// SAPI rate -10..10: three times slower to three times faster than the voice's own
// speed, as far as the engine goes (37 to 364 percent of its normal speed)
int set_rate(Session *s, int rate)
{
    double f = pow(3.0, tts::clamp(rate, -10, 10) / 10.0);
    return change(s, KGD_SPEED, tts::clamp((int)(s->speed * f + 0.5), 37, 364));
}

// SAPI pitch: 24 steps to the octave
int set_pitch(Session *s, int pitch)
{
    double f = pow(2.0, tts::clamp(pitch, -24, 24) / 24.0);
    return change(s, KGD_PITCH, tts::clamp((int)(s->pitch * f + 0.5), 43, 600));
}

int set_spell(Session *s, bool on) { return change(s, KGD_SPELL, on ? 1 : 0); }

// a piece of text in another of the engine's languages is spoken in that language
int set_language(Session *s, int lcid)
{
    int lang = s->language;
    if (lcid != 0 && (lcid & 0x3ff) != (kLangs[lang].lcid & 0x3ff))
        for (int i = 0; i < 6; i++)
            if ((kLangs[i].lcid & 0x3ff) == (lcid & 0x3ff)) lang = i;
    return change(s, KGD_LANGUAGE, lang);
}

int text(Session *s, const wchar_t *text, int len)
{
    char stack[1024], *buf = stack;
    if (len <= 0) return 0;
    int cap = len * 3 + 1;
    if (cap > (int)sizeof stack) {
        buf = (char *)tts::alloc((size_t)cap);
        if (!buf) return -3;
    }
    int n = WideCharToMultiByte(CP_UTF8, 0, text, len, buf, cap, NULL, NULL);
    int r = n > 0 ? kgd_text(s->h, buf, n) : 0;
    if (buf != stack) tts::release(buf);
    return r;
}

int mark(Session *s, int id) { return kgd_mark(s->h, id); }
int silence(Session *s, int ms) { return kgd_silence(s->h, tts::clamp(ms, 1, 60000)); }
int end(Session *s) { return kgd_end(s->h); }
void abort(Session *s) { kgd_abort(s->h); }

void set_volume(Session *s, int percent)
{
    s->volume = tts::clamp(percent, 0, 100);
    kgd_set_volume(s->h, s->volume * s->voice_volume / 100);
}

// ---- voice manager extras: none -----------------------------------------------------------------

int extra_count() { return 0; }
const wchar_t *extra_label(int) { return L""; }
void extra_run(int, HWND, HINSTANCE, const VoiceDef *) {}

}  // namespace eng
