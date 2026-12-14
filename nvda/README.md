# Keynote Gold Multimedia NVDA add-on

An NVDA synthesizer driver (`keynote`) for the C89 Keynote Gold Multimedia
library in this package. It is modelled on the BeSTspeech add-on: the same
settings, threading, indexing and audio path, adapted to Keynote's `[` command
syntax and six languages.

```
nvda/
  addon/manifest.ini                    add-on manifest (NVDA 2023.1 .. 2026.1)
  addon/synthDrivers/keynote/__init__.py  the driver
  addon/doc/en/readme.html              user documentation
  dll/kgnvda.c                          small C API the driver calls via ctypes
  build_addon.sh / build_addon.bat      build keynote.dll (x86 + x64) and the .nvda-addon
  test/                                 tests against stand-in NVDA modules
```

## Building

```
sh build_addon.sh          # MinGW-w64 cross compilers: i686-w64-mingw32-gcc, x86_64-w64-mingw32-gcc
```

This builds `addon/synthDrivers/keynote/lib/x86/keynote.dll` (32-bit NVDA up
to 2025.x) and `lib/x64/keynote.dll` (64-bit NVDA 2026.1+), statically linked
with no dependencies, and packs `keynote-1.0.0.nvda-addon`. The engine compiles in a
few minutes, with at most about 130 MB of RAM per file. On Windows,
`build_addon.bat` does the same with MSYS2's MinGW toolchains.

## How it works

* **Utterances.** Each speech sequence is turned into engine utterances. Every
  utterance starts with the full parameter prefix
  `[rN][eN][vN][fN][hN][uN][n10,x][~1,x]` (plus `[n1,1]` in character mode),
  so settings never leak between utterances, and ends with ` ~|` as in the
  BeSTspeech add-on. `knv_speak` resets the engine to its power-on state,
  selects the language, sends the text and a carriage return, and runs the
  engine until it goes idle.
* **Languages.** The voice combo box lists English, Spanish, French, German,
  Italian and Dutch (`en es fr de it nl`). `LangChangeCommand` (NVDA's
  automatic language switching) ends the current utterance and continues in
  the matching language; unknown languages and `None` go back to the selected
  voice.
* **Index and say all.** `IndexCommand`s become Keynote's index command
  `[iK]`, inserted before the next word, with K = 2..255 (the engine reports
  0 and 1 on its own at some utterance boundaries, so they are not used).
  Indexes before any text are reported before the utterance; indexes after the
  last word, after its audio. Several indexes at one position share a mark. If
  one sequence needs more than 254 marks, a new utterance is started. The DLL
  reports each mark at its exact sample position (where the engine queues the
  mark in its output buffer). The driver feeds `nvwave` and fires
  `synthIndexReached` through `WavePlayer.feed(onDone=...)`, so the index is
  reported when the audio has played up to that point.
  `synthDoneSpeaking` follows the last chunk.
* **Cancel.** `cancel()` bumps a generation counter, stops the player and
  aborts the engine from within its audio callback. Stale queued jobs are
  dropped.
* **Other commands.** `PitchCommand` (capital pitch) and `RateCommand` become
  inline `[f]`/`[r]` commands. `CharacterModeCommand` becomes `[n1,1]`/`[n1,0]`.
  `BreakCommand` splits the utterance and inserts silence.
* **Text.** Text is sent in code page 437 (the engine's character set). Other
  characters are decomposed (NFKD) or replaced (`“”` → `"`, `—` → `-`,
  `€` → `EUR`). Unless "Allow embedded commands" is on, `[` and `]` are
  replaced by parentheses. "Group long numbers" adds thousands separators
  (`,` in English, `.` elsewhere) without touching embedded commands.

## Settings

| NVDA setting | Engine | Mapping |
|---|---|---|
| Voice | language 0..5 | English, Spanish, French, German, Italian, Dutch |
| Rate 0..100 | `[r]` −70..200 | 50 → 0 (normal). Measured duration relative to normal: 0.38× at 0, 2.7× slower… see below |
| Pitch 0..100 | `[f]` Hz | 50 → 80 Hz, one octave per 25 steps, min 43 Hz |
| Inflection 0..100 | `[h]` | 50 → engine default |
| Volume 0..100 | sample scaling | linear, 100 = engine output unchanged |
| Head size 1..3 | `[v]` | 1 = default (4..7 behave like 1 in the engine) |
| Excitation 1..7 | `[e]` | 3 = default |
| Unvoiced volume 0..100 | `[u]` −70..20 | 50 → 0 |
| Expand abbreviations | `[n10,0/1]` | on = 0 (engine default) |
| Phrase prediction | `[~1,0/1]` | on = 0 (engine default) |
| Group long numbers | driver | thousands separators in numbers of 5+ digits |
| Allow embedded commands | driver | off: `[` `]` → `(` `)` |

Keynote's `[r]` is a duration offset, not a speed: larger is slower. The driver
inverts it so higher NVDA rates are faster: 0 → `[r200]` (2.7× the normal
duration), 50 → `[r0]`, 100 → `[r-90]` (0.275×, where the engine saturates).

## Tests

```
sh test/run.sh
```

This builds the library natively as `test/build/keynote/lib/x64/keynote.dll`
(an ELF shared object under the Windows name, which the driver loads with
ctypes). It then runs `test_driver.py` against `fakenvda/`, minimal stand-ins
for the NVDA modules the driver imports. The tests check:

* that the driver's audio is identical to the engine's audio for the same text;
* the ` ~|` suffix and the default prefix;
* index order and positions in say all;
* leading, trailing and index-only sequences;
* that marks do not change the audio;
* more than 254 indexes;
* that each of the six voices is distinct and matches the engine;
* `LangChangeCommand` splitting;
* cancel;
* capital pitch, character mode, breaks and inline rate;
* every setting's round trip and its effect on the audio, volume scaling and silence at 0, and that higher rates give shorter audio;
* code page 437 and Unicode text, and embedded-command handling;
* a randomized stress run.
