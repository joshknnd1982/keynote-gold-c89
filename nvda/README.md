# Keynote Gold Multimedia add-on for NVDA

A synthesizer driver (`keynote`) for the NVDA screen reader. It talks to the engine
through the streaming driver (`driver/kgdrv.h`) and plays through NVDA's own audio
player.

- NVDA 2025.1 and later (32-bit Python 3.11) and NVDA 2026 (64-bit Python 3.13).
  Written against the source of NVDA 2026.3.2. For NVDA 2023 and 2024 use version
  1.0.0 of the add-on.
- 6 voices (the languages), rate, pitch, inflection, volume, head size, excitation,
  unvoiced volume, longest pause between sentences, abbreviations, phrase prediction,
  number grouping, embedded engine commands.
- Index marks, character mode, breaks, pitch, rate and volume commands, automatic
  language switching.

## Files

| File | What it is |
| --- | --- |
| `addon/manifest.ini` | name, version, NVDA versions |
| `addon/synthDrivers/keynote/__init__.py` | the driver: settings and engine calls |
| `addon/synthDrivers/keynote/_stream.py` | speaking thread, player, indexes, cancel |
| `addon/doc/en/readme.html` | the user's guide |
| `build_addon.sh` | builds the engine library and packs the add-on |
| `test/test_driver.py` | the test |
| `test/fakenvda/` | stand-ins for NVDA's modules |

`_stream.py` and `test/fakenvda/` are the same as in the Infovox 230 Reborn add-on
(`infovox-230-reborn`). Edit them there.

## Build

With the winlibs MinGW-w64 compilers in `C:\winlibs`:

```
CC32=/c/winlibs/mingw32/bin/gcc CC64=/c/winlibs/mingw64/bin/gcc sh nvda/build_addon.sh
```

It runs `build_win.sh` (the engine library, 73 big files, a few minutes the first
time), copies `kgdrv.dll` for 32-bit and 64-bit next to the driver, checks that the
libraries only use functions Windows XP has, and writes
`nvda/keynote-<version>.nvda-addon`. The libraries are built, not kept in the
repository.

## Test

```
python nvda/test/test_driver.py
```

The test loads the real driver and the real engine. NVDA itself is replaced by small
stand-ins; the audio player among them follows NVDA's player (`wasapi.cpp`) in the
points that matter for timing: when a done-callback fires, what `stop` throws away,
how `feed` blocks. This engine repeats itself to the sample, so the test compares
whole utterances byte for byte with the engine library used directly: plain speech,
every voice, rate, pitch, spelling, a language change, the pause limit. It also checks
that indexes are reported at the engine's mark positions and that after a cancel the
player gets the new speech and nothing else. Run it with a 64-bit and a 32-bit Python
to test both libraries.

It does not run inside NVDA. That has to be tried by hand: install the add-on, choose
the synthesizer, read a document with say all, and interrupt it.

## What changed from version 1.0.0

Version 1.0.0 had its own small C interface (`dll/kgnvda.c`) and wrote the engine's
commands in Python. All of that is now in the shared driver (`driver/kgdrv.c`), which
the SAPI 5 engine and the Android engine also use:

- text conversion to the engine's code page, harmless brackets, number grouping;
- the settings as engine commands, in the order the engine needs;
- any number of marks (the engine's own index command carries one byte);
- silences and language changes inside an utterance;
- stop from any thread, halting the engine in the middle of a tick;
- cutting the silence before the first word and after the last.

The Python side only maps NVDA's settings and commands to driver calls.

## How it answers fast

- NVDA's thread only queues the text. A second thread runs the engine.
- Audio goes to the player the moment the engine has it. The first block is there
  about 1 ms after `speak`. Version 1.0.0 held one block (46 ms) back.
- `cancel` raises the engine's stop flag and empties the player. The engine halts at
  its next block of audio. New speech starts 1 to 2 ms later.

## Settings and the engine

| NVDA setting | Engine value |
| --- | --- |
| Voice | language 0 to 5 |
| Rate 0 to 100 | speed 37 to 364 percent, 50 is 100 |
| Pitch 0 to 100 | 43 to 320 Hz, 50 is 80 Hz |
| Inflection 0 to 100 | -100 to 150, 50 is 0 |
| Volume 0 to 100 | sample scaling |
| Head size 1 to 3 | `[v]` |
| Excitation 1 to 7 | `[e]` |
| Unvoiced volume 0 to 100 | -70 to 20, 50 is 0 |
| Longest pause | `KGD_CFG_MAX_PAUSE_MS` |
| Expand abbreviations | `[n10]` |
| Phrase prediction | `[~1]` |
| Group long numbers | `KGD_CFG_GROUP_NUMBERS` |
| Allow embedded commands | `KGD_CFG_RAW_COMMANDS` |
