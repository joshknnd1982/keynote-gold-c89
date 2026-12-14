# Changelog

## 1.1.0 full release, 2026-12-14

### Changed

- The 1.1.0 test release is now a full release, at the owner's word. The files did
  not change: the same installers, NVDA add-on and APK, with the same SHA-256 as
  before.
- The release also holds each of those files under a name without the version
  number (`keynote-gold-sapi5-setup.exe`, `keynote-gold-sapi5-setup-xp.exe`,
  `keynote.nvda-addon`, `keynote-gold.apk`): the same bytes, also listed in
  `SHA256SUMS.txt`. The README's download links use these names, so they always
  fetch the newest release.
- The README starts with a Download section: a direct link for each file and what
  each one is for.
- GitHub showed an old, short README (`.github/README.md`) on the repository's front
  page instead of the full one. That old file is removed.

### Not tested

- Still nothing ran on a phone, inside NVDA, or on a real Windows XP, and the
  installers were not run (see 1.1.0 below).

## 1.1.0 Android APK, 2026-12-14 (added to the 1.1.0 release)

### Added

- `keynote-gold-1.1.0.apk`: the Android text-to-speech engine as one APK for 64-bit
  ARM (arm64-v8a) and 32-bit ARM (armeabi-v7a), Android 5.0 and later. Built from
  commit 7bcb26a with JDK 17, SDK platform 35, build-tools 35.0.0 and NDK
  27.3.13750724. Signed with a test key.
- `android/test/arm_check.sh`: runs the engine on emulated 64-bit and 32-bit ARM
  processors and compares its sound with the PC's. It tests the engine built from
  the sources with the APK's compiler flags, and the very object files that are in
  the APK, linked with Android's own C library.

### Changed

- Android: the engine is compiled with `-fno-strict-aliasing` (the build script is
  shared with Infovox 230 Reborn, which needs it).

### Tested

- Emulated ARM, 64-bit and 32-bit, built from the sources and from the APK's object
  files: 66 utterances in all 6 languages, each the same as on the PC to the sample,
  in all four programs.
- The APK with the SDK's tools: manifest, signature (schemes 1, 2 and 3), zip
  alignment, both libraries aligned for 16 KB memory pages.

### Not tested

- The APK has not run on a phone. Not shown: that it installs, that Android lists
  the engine, how it sounds and how fast it is there.

## 1.1.0, 2026-12-14 (release)

First published as a test release; made the full release the same day, with the
same files.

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
- The Android APK was not built yet at this point (it was added later the same
  day: see the section above). Nothing ran on a phone.

## 1.0.0

- The engine library and the first NVDA add-on.
