# kgmm — Keynote GOLD Multimedia as a portable C89 library

`kgmm` reimplements Pulse Data International's **Keynote GOLD Multimedia**
software speech synthesizer (Windows 3.1/95 demo, engine v1.15.08c, January 2000)
as a self-contained ANSI C (C89) library.

* **Bit-exact.** The PCM output is byte-for-byte identical to what the original
  engine produces for the same input (16-bit mono, 11025 Hz). `make check`
  verifies 194 scripts (115 minutes of speech) against audio captured from the
  original binaries.
* **All six languages.** English, Spanish, French, German, Italian and Dutch,
  each with its own text rules, lexicon and voice.
* **All speech parameters.** Rate, pitch, volume, language, tones, stop, status
  queries, the inline bracket commands, and the complete Keynote "VoiceCard" byte
  protocol that DOS and Windows screen readers used.
* **Everything embedded.** No data files: the language rule sets, lexicons and
  voice tables are compiled into the library (about 1.2 MB, LZ-compressed in
  `src/kg_image.c`).
* **Portable.** Strict C89, no 64-bit integer types, no platform calls besides
  `malloc`/`free`. Endian-neutral and tested with 64-bit and 32-bit `long`, using
  gcc and clang. It renders roughly 250× faster than real time.
* **Index marks.** `[iN]` marks are reported at their exact sample position,
  for screen-reader synchronisation.
* **NVDA add-on.** `nvda/` contains a complete NVDA synthesizer driver (see
  below).

## Download

Ready-made files for Windows, NVDA and Android are on the
[page of the newest release](https://github.com/joshknnd1982/keynote-gold-c89/releases/latest). Direct links to its files:

- [Windows 7 to 11: SAPI 5 voices with the voice manager](https://github.com/joshknnd1982/keynote-gold-c89/releases/latest/download/keynote-gold-sapi5-setup.exe),
  for 32-bit and 64-bit programs. Windows asks for administrator rights.
- [Windows XP and Vista: the same SAPI 5 voices](https://github.com/joshknnd1982/keynote-gold-c89/releases/latest/download/keynote-gold-sapi5-setup-xp.exe).
- [NVDA add-on](https://github.com/joshknnd1982/keynote-gold-c89/releases/latest/download/keynote.nvda-addon), for NVDA 2025.1 and later.
  Open the file while NVDA runs. For NVDA 2023 and 2024, use
  [add-on 1.0.0](https://github.com/joshknnd1982/keynote-gold-c89/releases/tag/v1.0.0).
- [Android app (APK)](https://github.com/joshknnd1982/keynote-gold-c89/releases/latest/download/keynote-gold.apk): a voice for the whole
  phone, Android 5.0 and later, 64-bit and 32-bit ARM phones. It has not been tried on
  a phone yet; please say what happens in an
  [issue](https://github.com/joshknnd1982/keynote-gold-c89/issues).

What changed in each version: [CHANGELOG.md](CHANGELOG.md).
Every version: [all releases](https://github.com/joshknnd1982/keynote-gold-c89/releases).

More speech engines by the same maker:

- [Infovox 230 Reborn](https://github.com/joshknnd1982/infovox-230-reborn/releases/latest):
  the Infovox 230 synthesizer, 12 languages, for Windows, NVDA and Android.
- [Echo GPPC for Windows](https://github.com/joshknnd1982/echogppc-sapi5/releases/latest):
  the Echo speech synthesizer of the Apple II as a SAPI 5 voice.
- [Echo GPPC for Android](https://github.com/joshknnd1982/echogppc-android/releases/latest):
  the Echo as an Android voice, and TTS Tester, an app to try any Android voice.

## Building

```sh
make -j4            # libkgmm.a + kgmm_say
make check          # bit-exactness verification
```

CMake works too (`cmake -B build && cmake --build build && ctest --test-dir build`).
The generated engine is split into 69 source files of at most about 2,500 original
instructions each, so no file needs more than about 130 MB of RAM or a few
seconds to compile (gcc -O2). A full build takes about 2.5 CPU-minutes. Use a
cross compiler for embedded targets: the code is plain C89 with no platform
calls, and the build only needs the `.c` files in `src/` (plus `include/`).

## Command-line example

```sh
./kgmm_say -o hello.wav "Hello world. This is Keynote Gold speaking."
./kgmm_say -l german -r -40 -p 100 -o de.wav "Guten Tag, wie geht es Ihnen?"
echo "Bonjour" | ./kgmm_say -l french -o fr.wav
```

## API in five lines

```c
#include "kgmm.h"

static void on_audio(void *user, const short *pcm, size_t n) { /* 11025 Hz mono */ }

kgmm_t *k = kgmm_create();
kgmm_set_audio_callback(k, on_audio, NULL);
kgmm_set_language(k, KGMM_LANG_ENGLISH);
kgmm_speak(k, "Hello world.");     /* queue text (Windows-1252), CR appended */
kgmm_sync(k);                      /* run the engine until everything is spoken */
kgmm_destroy(k);
```

`kgmm_pump()` runs one 50 ms engine tick, matching the original timer, for
incremental or streaming use. `kgmm_sync()` runs ticks until the engine is idle.

`kgmm_create()` and `kgmm_reset()` put the engine in its *power-on state*: the
original engine ignores a language switch until it has processed one
utterance, so the library primes a fresh engine with one empty utterance (a
carriage return, its silence discarded). The result is cached, so a reset
is a memory copy.

### Index marks and abort

```c
static void on_mark(void *user, int value) { /* the audio before it has been delivered */ }
kgmm_set_mark_callback(k, on_mark, NULL);
kgmm_speak(k, "First sentence. [i2]Second sentence.");   /* or kgmm_index(k, 2) */
```

`[iN]` carries one byte (N mod 256). The engine itself reports values 0 and 1
at some utterance boundaries, so use 2–255 for your own marks. Audio and mark
callbacks are delivered in stream order: the audio is split exactly where the
engine queued the mark, which is the onset of the next word. Marks that have no
speech after them are reported at the end of `kgmm_sync()`. As in the original,
queuing three or more marks in one utterance can lengthen a pause slightly
(the speech itself is unchanged). `kgmm_abort(k)`, called from a callback, makes
the running `kgmm_sync()`/`kgmm_write()` return `KGMM_ABORTED` immediately; call
`kgmm_reset()` before speaking again.

## Speech parameters

| Function | Protocol | Range | Effect |
|---|---|---|---|
| `kgmm_set_language(k, l)` | `01 EF-l` | 0 Eng, 1 Spa, 2 Fre, 3 Ger, 4 Ita, 5 Dut | language, rules and voice |
| `kgmm_set_rate(k, n)` | text `[rN]` | −90 … 0 … 200 | duration offset: −90 is fastest (0.28× normal duration), 200 slowest (2.7×) |
| `kgmm_set_pitch(k, n)` | text `[fN]` | 43 … 80 … 600 | base pitch, clamped by the engine to 43–600 |
| `kgmm_set_volume(k, v)` | `05 80+v` | 0 … 127 | output gain (127 is unity) |
| `kgmm_tone(k, ms, hz)` | `06 u d1 d0 d3 d2` | 39 … 5500 Hz, 50 ms steps | sine tone (divisor of a 2.5 MHz clock) |
| `kgmm_stop(k)` | `03` | | flush all pending speech |
| `kgmm_query(k, r)` | `02 r` | r = 0x80 … 0x98 | read a status register |
| `kgmm_set_rate_param(k, n)` | `04 80+n` | 0 … 127 | engine parameter word (`_TTSCONTROL` 5) |

The language rules also accept other inline commands with the same `[letterN]`
form, and the library passes them through untouched:
`[hN]` (inflection), `[vN]` (head size, 1–3), `[eN]` (excitation, 1–7, default 3),
`[uN]` (unvoiced volume, −70…20), `[iN]` (index mark), `[n1,1]`/`[n1,0]`
(spelling mode on/off), `[n10,0/1]` (abbreviation expansion on/off),
`[~1,0/1]` (phrase prediction on/off). `[v]` and `[f]` reset the inflection. `kgmm_write()` sends any raw protocol
bytes, exactly as a screen reader would have.

Text is converted from Windows-1252 to the engine's OEM code page (CP437) by
`kgmm_speak()`. Use `kgmm_speak_oem()` or `kgmm_write()` to supply OEM bytes
directly. A carriage return ends an utterance.

## How it was made and why it is exact

The original product is a set of 16-bit Windows DLLs:

| Module | Role |
|---|---|
| `KNGMM.DLL` | host core: timer, mailbox, LPC lattice synthesizer, output buffering, volume, tone generator |
| `KGMTTS.DLL` | text front end: input queue, language switching, coroutine scheduler |
| `KGM{ENG,SPN,FRN,GRM,ITL,DUT}.DLL` | language rules and lexicons (text → LPC frames) |
| `VKNGMMD.VXD` | ring-0 driver: VoiceCard byte protocol, screen-reader interface, demo timer |

The rebuild proceeded in four steps:

1. **Reference.** The original DLLs were run unmodified in a minimal Win16
   environment (Unicorn CPU emulator plus reimplemented KERNEL, USER, MMSYSTEM,
   DOS and DPMI services) to produce reference audio.
2. **Engine.** The engine's machine code was statically recompiled into C89
   (`src/kg_k*.c`): about 180,000 instructions decoded from the original x86
   (286/386), with full flag semantics and a flag-liveness pass. Each original
   code segment becomes a resumable state machine over the instruction pointer,
   so the engine's stack-switching coroutines (language rules that block on
   input) work without threads. The state machine is split into small C
   functions ("chunks" of about 200 instructions, 685 in all, cut where the
   original code does not fall through). Jumps inside a chunk are `goto`s,
   jumps between chunks go through a small dispatcher in `kg_<module>_1.c`,
   and the chunks are spread over part files `kg_<module>_1_NN.c`. This keeps
   compiler memory low; it costs no measurable speed. The generated files keep
   the original address and disassembly of every instruction as a comment.
3. **Host side, hand-written.** `src/kgmm.c` contains the VoiceCard protocol
   interpreter, a re-creation of the VxD's byte handler, together with the mailbox
   delivery, the engine clock and the public API. `src/kg_rt.c` supplies the few
   OS services the engine uses at run time.
4. **Data.** The initialised memory image of all modules is embedded,
   LZ-compressed, in `src/kg_image.c`.

Validation went in two stages. Lock-step instruction traces (registers at every
instruction) of the C code and the original under the emulator were compared
first. After that, whole-output comparisons were run over a corpus covering every
language, every parameter sweep, all byte values, long texts, stops,
mid-utterance language switches, tones, index marks and random protocol fuzz.
Every output is identical, and `test/expected.txt` holds the length and CRC-32 of the
original engine's audio for each script.

### Determinism and what "identical" means

The original ran on a 50 ms Windows timer and played through a sound card, so the
length of silences between utterances depended on CPU speed and timing. The
library runs the engine on a deterministic clock: each `kgmm_pump()` is one
50 ms tick, and within a tick the engine runs until it has nothing left to do,
as on an infinitely fast PC. Under that schedule the complete sample stream,
including silences and buffer padding, matches the original engine sample for
sample. The output is also stateful across utterances: speaking the same text
twice can give different bytes, exactly as in the original.

### Differences from the product

* The demo's 15-minute time limit lived in the VxD and is not reproduced.
* There is no sound-card output. Samples go to your callback.
* Index marks go to the mark callback, not to the VxD's screen-reader
  synchronisation queries (0x80–0x83 and 0x91), which report "none".
* One engine runs at a time. Multiple `kgmm_t` objects are supported by swapping
  state, but calls must not be made from several threads at once.

## Repository layout

```
include/kgmm.h        public API
src/kgmm.c            protocol interpreter + API (hand-written)
src/kg_rt.c, kg_alu.c runtime, OS services and CPU arithmetic (hand-written)
src/kg_cpu.h          execution model shared with the generated engine code
src/kg_k*.c           engine code, generated from the original modules
src/kg_engine.mk      list of the generated engine objects (also in Makefile)
src/kg_image.c        embedded engine data (generated)
examples/kgmm_say.c   text-to-WAV tool
test/                 verification corpus, expected hashes, check tool
driver/               streaming driver used by the speech engines
sapi/                 SAPI 5 engine, voice manager and installer for Windows
nvda/                 NVDA synthesizer add-on (driver, build, tests)
android/              Android text-to-speech engine
tools/                the reverse-engineering and generation pipeline (Python)
```

`tools/` is provenance only and is not needed to build. It contains the NE/LE
parsers, the CFG explorer, the x86 decoder and C generator, the Win16 reference
environment and the snapshot exporter. Regenerating requires the original
distribution files.

## Speech engines

Three engines are built on the library. All use the streaming driver in `driver/`
(`driver/kgdrv.h`, see `driver/README.md`).

- **Windows (SAPI 5)**: `sapi/`. 6 voices for every program that uses Windows'
  speech interface, 32-bit and 64-bit, Windows XP to Windows 11, with a voice manager
  and an installer. See `sapi/README.md`.
- **NVDA**: `nvda/`. An add-on for the NVDA screen reader, NVDA 2025.1 to 2026.3:
  rate, pitch, inflection, volume, head size, excitation, unvoiced volume, pause
  limit, abbreviations, phrase prediction, number grouping, embedded commands, the
  six languages with NVDA's automatic language switching, index marks for say all.
  `sh nvda/build_addon.sh` builds the library for 32-bit and 64-bit NVDA and packs
  the add-on; `python nvda/test/test_driver.py` tests the driver. See `nvda/README.md`.
- **Android**: `android/`. A text-to-speech engine that Android can use as the
  phone's voice. The APK is in the release; it has not run on a phone yet. See
  `android/README.md`.

Installers, the add-on and the APK are on the [Releases page](https://github.com/joshknnd1982/keynote-gold-c89/releases/latest) (see
"Download" above). Changes are listed
in `CHANGELOG.md`.

## Sona Linux and NixOS

Keynote Gold speaks on [Sona Linux](https://www.sonalinux.com) and NixOS (64-bit PCs) through Speech Dispatcher, so Linda, Orca and Fenrir can use it.

1. From the release named "Sona Linux and NixOS" on the [releases page](https://github.com/joshknnd1982/keynote-gold-c89/releases), download `keynote-gold-speechd-1.0.0-x86_64-linux.nix-closure.xz` and `keynote-gold-speechd-1.0.0-x86_64-linux.store-path.txt`.
2. In a terminal, in the folder with both files:

   ```sh
   xz -dc keynote-gold-speechd-1.0.0-x86_64-linux.nix-closure.xz | sudo nix-store --import
   nix profile add $(cat keynote-gold-speechd-1.0.0-x86_64-linux.store-path.txt)
   keynote-gold-voice-setup
   ```

   Instead of the last command you can use the new menu entry, "Set up the Keynote Gold voice".

3. Choose the voice in Sona Manager, Speech, or try it: `spd-say -o keynote-gold hello`

`keynote-gold-voice-setup --remove` takes the voice out again.

Fenrir, the screen reader of the text consoles, runs as root and has a Speech Dispatcher of its own. `keynote-gold-voice-setup --console` adds the voice there too; it asks for your password. On NixOS, [nixos-module.nix](nixos-module.nix) adds the voice for everybody on the computer.

Rate, pitch, volume, voice and language are set in the screen reader. The engine's own settings have a command, and a change is heard in the next words spoken:

```sh
keynote-gold-settings                 # lists them, and what they are now
keynote-gold-settings EndPause 100   # changes one
keynote-gold-settings --help          # says the rest
```

To build it yourself instead, in this folder: `nix-build -E 'with import <nixpkgs> { config.allowUnfree = true; }; callPackage ./package.nix { }'`

## Legal note

The engine logic and data in this library are derived from Pulse Data
International's copyrighted Keynote GOLD Multimedia demo, which includes text-to-speech
technology © 1997 Lernout & Hauspie. That demo's licence forbids reverse
engineering and derivative works without written permission from Pulse Data.
Before distributing this library, check what your jurisdiction allows (for
example, interoperability or preservation exceptions) and obtain permission from
the current rights holders where required.

## License

The code is free software under the [MIT License](LICENSE). The voice data built into it comes from the original program and is not covered by that license; [NOTICE](NOTICE) says more.
