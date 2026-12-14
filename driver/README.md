# kgdrv: the streaming driver

`kgdrv.h` and `kgdrv.c` put one small interface on top of the `kgmm` library. The
SAPI 5 engine, the NVDA add-on and the Android voice all use it unchanged.

What it adds to the library:

- Text, settings, marks and silences go in piece by piece. Audio and marks come back
  through one callback, in the order they are heard. The first sound arrives about one
  millisecond after the text (measured on the build PC, 32-bit and 64-bit).
- Unicode (UTF-8) text. It is converted to the engine's code page; quotes, dashes and
  other characters the engine cannot read are replaced; square brackets (the engine's
  command characters) are made harmless unless commands are allowed.
- The voice settings as plain numbers (language, speed, pitch, inflection, head size,
  excitation, unvoiced level, spelling, abbreviations, phrase prediction). The driver
  writes the engine commands, also for a change in the middle of an utterance.
- Any number of marks. The engine's own index command carries one byte; the driver
  reuses the numbers and keeps the order.
- Explicit silences, language changes inside an utterance, and the engine's tone
  generator.
- A stop flag that any thread may set, volume, removal of the silence before the first
  sound (23 ms) and a limit on the silence after the last one (about half a second;
  the driver keeps 60 ms unless told otherwise).
- A limit on the pauses inside the speech (`KGD_CFG_MAX_PAUSE_MS`; the engine leaves
  about 430 ms between two sentences), off unless asked for, and an option to join
  the pieces of text as they are instead of putting a blank between them
  (`KGD_CFG_JOIN`).
- A lock around the engine, which is a single machine. Handles may be used from
  different threads at the same time.

The engine is fed exactly as the library feeds it (it is run one tick at a time
whenever its input queue is full), so the audio is the library's audio to the sample.
Running the engine at other moments changes the audio, so the driver does not do it.

## Build and test

From the top of the repository, in an `sh` (Git Bash, MSYS2 or Linux with the MinGW-w64
cross compilers):

```
sh build_win.sh
```

With the winlibs compilers:

```
CC32=/c/winlibs/mingw32/bin/gcc CC64=/c/winlibs/mingw64/bin/gcc sh build_win.sh
```

This builds `build/win/x86/kgdrv.dll` and `build/win/x64/kgdrv.dll` and runs
`test/kgd_test.c` for both. The test compares the driver with the library for all six
languages (with trimming off the audio must be identical; with trimming on it must be
the same audio without the silent ends) and checks marks (positions, order, 700 marks
in one utterance), pieces, settings, speed, silences, language changes, volume, stop,
the tone generator, text conversion, number grouping, the user scales, and two handles
speaking at the same time on two threads.

The DLLs are made to run on Windows XP and later: no extra DLLs, subsystem version 5.1
(32-bit) and 5.2 (64-bit).
