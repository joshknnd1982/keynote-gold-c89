# Changelog

## Unreleased

### Added

- `android/test/arm_check.sh`: runs the engine, compiled as for Android, on emulated
  64-bit and 32-bit ARM processors and compares its sound with the PC's.

### Changed

- Android: the engine is compiled with `-fno-strict-aliasing` (the build script is
  shared with Infovox 230 Reborn, which needs it).

### Tested

- Emulated ARM, 64-bit and 32-bit: 66 utterances in all 6 languages, each the same as
  on the PC to the sample.

## 1.1.0, 2026-12-14 (test release)

### Added

- `driver/`: a streaming driver (`kgdrv`) used by all three engines below. Text goes
  in piece by piece; sound and marks come back at once. Stop from any thread, any
  number of marks, silences, language changes inside a sentence, volume, a limit on
  pause length.
- `sapi/`: a SAPI 5 engine for Windows, 32-bit and 64-bit, Windows XP to Windows 11.
  6 voices. Word, sentence and bookmark events, XML tags, rate and pitch.
- A voice manager program, installed with the engine: make your own voices with
  speed, pitch, inflection, head size, excitation and unvoiced volume, test them,
  export and import them, add them to or remove them from Windows' voice list.
- Two installers made with Inno Setup: one for Windows 7 and later, one for
  Windows XP and Vista. Each holds the 32-bit and the 64-bit engine.
- `android/`: the source of an Android text-to-speech engine, with a build script
  for one APK for 64-bit and 32-bit ARM.
- NVDA add-on: longest pause between sentences; volume changes inside speech.

### Changed

- The engine stops at its next block of sound (`kgmm_abort`). Before, it finished
  its piece of work first, up to about 35 ms.
- NVDA add-on 1.1.0: it now uses the streaming driver. Speech starts about 1 ms
  after NVDA asks (before, one block of 46 ms was held back). It needs NVDA 2025.1
  or later; for NVDA 2023 and 2024 stay with add-on 1.0.0. Saved settings are kept.

### Removed

- `nvda/dll/kgnvda.c` and the `keynote.dll` files kept in the repository. The
  add-on's library is now built by `nvda/build_addon.sh`.

### Tested

- Engine: the corpus of 194 texts is still the same to the sample, 32-bit and 64-bit.
- Driver: 221 checks, 32-bit and 64-bit.
- SAPI engine through Windows' own speech interface: 6 voices register, speech and
  events are right. Stop takes under 1 ms.
- Voice manager: 126 checks of its windows, 32-bit and 64-bit.
- NVDA driver against a model of NVDA's audio player, audio compared with the
  engine's byte for byte: 261 checks with 64-bit and with 32-bit Python.
- Android code on a desktop Java with the real engine: 203 checks.

### Not tested

- The installers were built, not run: installing needs administrator rights.
- Nothing ran on a real Windows XP. The programs are checked to use only functions
  Windows XP has.
- The NVDA add-on did not run inside NVDA.
- The Android APK is not built, and nothing ran on a phone or an ARM processor.

## 1.0.0

- The engine library and the first NVDA add-on.
