# Keynote Gold for Android

An Android text-to-speech engine. Android can use it as the voice of the phone
(TalkBack and every app that speaks), and it can be installed from the APK file
without a store.

- One APK for 64-bit ARM (arm64-v8a) and 32-bit ARM (armeabi-v7a), Android 5.0 and later.
- 6 languages: English, Spanish, French, German, Italian, Dutch. Everything is in the
  app; it needs no network and asks for no permission.
- Settings: rate, pitch, inflection, volume, head size, excitation, unvoiced volume,
  longest pause between sentences, abbreviations, phrase prediction, number grouping,
  embedded engine commands.
- Words are reported to Android as they are spoken (Android 8 and later), so apps
  can follow the speech.

## State

The APK is built: `keynote-gold-1.1.1.apk` in the 1.1.1 release on GitHub. One
file for 64-bit ARM (arm64-v8a) and 32-bit ARM (armeabi-v7a) phones, Android 5.0 and
later. The app is tested on a desktop computer, and the engine code that is in the APK
on emulated 64-bit and 32-bit ARM processors (see Test). **Nothing has run on a phone
yet.**

## Files

| File | What it is |
| --- | --- |
| `app.conf` | name, package, version, the engine's C sources |
| `build_apk.sh` | builds the APK with the SDK's own tools, no Gradle |
| `AndroidManifest.xml`, `res/` | the app's description for Android |
| `jni/tts_jni.c` | the driver (`driver/kgdrv.h`) as Java methods |
| `java/.../NativeEngine.java` | those Java methods |
| `java/.../Engine.java` | what the app needs from an engine, and helpers |
| `java/.../EngineImpl.java` | this engine: voices, settings, speaking |
| `java/.../TtsService.java` | the Android speech service |
| `java/.../SettingsActivity.java` | the settings screen |
| `java/.../CheckVoiceData.java`, `GetSampleText.java` | answers for Android's settings |
| `test/run_desktop.sh`, `DesktopTest.java`, `fakeandroid/` | the desktop test and its stand-ins for Android |
| `test/arm_check.sh`, `arm_check.c`, `armrun.py` | the engine on emulated ARM processors |

Everything but `app.conf`, `EngineImpl.java` and this file is the same in the
Infovox 230 Reborn repository (`infovox-230-reborn`). Edit the shared files there.

## Build

Needs a JDK (17 or later) and the Android SDK with a platform, build-tools and the NDK:

```
sdkmanager "platforms;android-35" "build-tools;35.0.0" "ndk;27.3.13750724"
```

```
ANDROID_HOME=/path/to/android-sdk JAVA_HOME=/path/to/jdk sh android/build_apk.sh
```

The result is `build/android/keynote-gold-<version>.apk`. The engine is 73 large C
files; the first build took half a minute on a PC with 8 jobs at once (`JOBS`). The script
signs the APK with the key named by `KEYSTORE` (default: the Android debug key, made
on first use). Keep that key file: an update must be signed with the same key as the
installed app. The released APK is signed with a test key that the owner keeps; it is
not in the repository. Built with JDK 17, platform 35, build-tools 35.0.0 and NDK
27.3.13750724.

The engine is compiled with `-fsigned-char` (plain `char` is unsigned on ARM),
`-ffp-contract=off` (no fused multiply-add) and `-fno-strict-aliasing`, so that it
computes as on a PC. (The last one is needed by the Infovox engine, which shares the
build script; here it is a precaution.)

## Test

```
JAVA_HOME=/path/to/jdk sh android/test/run_desktop.sh
```

This runs the app's real Java code, the real native layer and the real engine in a
desktop Java. Android's own classes are replaced by small stand-ins; the callback
that takes the audio follows the rules of Android's. It checks: all voices and how
Android's locales map to them, speech in every language, word reports and their
places in the audio, stop from another thread (the speaking call returns in under a
millisecond on a PC), every setting, block sizes, rate and pitch of a request, and
requests for languages the engine lacks. This engine repeats itself to the sample, so
the service's audio is compared with the engine's own byte for byte. Last run: 203
checks, 0 failures.

With `ANDROID_JAR` set to an `android.jar`, the whole app is also compiled against
Android's real classes.

```
ZIG=/path/to/zig ANDROID_HOME=/path/to/android-sdk sh android/test/arm_check.sh
```

This shows that the engine computes the same on ARM as on a PC. It makes test programs
for 64-bit ARM and for 32-bit ARM in two ways and runs them on an emulated processor
(Python with the `unicorn` package, `pip install unicorn`; `armrun.py` plays the part
of Linux for the program):

- With the Zig compiler (which, like Android's, is clang), from the engine's sources,
  with the flags of `build_apk.sh`, as Linux programs.
- From the object files that `build_apk.sh` left when it made the APK, linked with
  Android's own C library by the NDK. This is the very code that is in the APK.

A way whose tool is missing is left out. 66 utterances are spoken: every language with
several speeds, pitches, inflections, head sizes, every excitation, spelling, and with
and without a pause limit. Last run: in all four programs, all 66 have the same number
of samples and the same checksum as on the PC. It takes about half an hour.

The released APK was also looked at with the SDK's tools: its manifest, its signature
(schemes 1, 2 and 3), its zip alignment, and its two libraries (aligned for 16 KB
memory pages, nothing exported but `JNI_OnLoad`).

What these cannot show: that the APK installs, that Android lists the engine, how it
sounds on a phone's speaker and how fast a phone is. The native layer
(`jni/tts_jni.c`) has run on the PC only. Those need a phone.

## How it answers fast

- Android calls the service on one thread, one request at a time. The audio goes to
  Android block by block as the engine makes it (512 samples, 46 ms), so speech starts
  when the first block is ready, not when the sentence is done.
- Stop only raises the engine's stop flag from Android's thread. The engine halts at
  its next block.
- The engine's silence before the first sound is cut, and the silence after the last
  sound is held to 60 ms.

## Never silent

A screen reader that uses this engine must never be left without a voice:

- The volume cannot be set below 50 (the default is 100, full); quieter speech is for
  the phone's own volume keys. The engine gets its volume when it loads.
- A request in a language the engine does not have is spoken with the voice in use.
- Every request ends with sound or with an error the asking app is told about, so a
  screen reader can change to another voice. A fault in the app's code is caught and
  written to the debug log; it does not end the app.
- A request that gives no sound for 10 seconds is stopped (a watchdog).
- The service can start before the phone is unlocked after a restart (Android 7 and
  later): its settings are in the storage that is readable then, so the lock screen
  has speech.

## Debug log

The app keeps a log of what the engine does, so that a fault on a phone nobody here
can touch can still be found. It is on from the start. It holds the phone's make,
model, Android version and processor, the volume of each sound stream, which engine is
the phone's voice and which screen reader is on, the settings, why the app last ended
(Android 11 and later), a silent self-test of the engine at start (how loud a test
word came out), and one line for each request: how many characters, which app asked,
language, voice, rate, pitch, time to the first sound, length of the sound, and how it
ended. It never holds the words that were spoken, and no password, key or account. It
is two files of at most 256 KB each in the app's own storage (`files/debug` in the
storage that is readable before the first unlock), and it never leaves the phone by
itself. The same lines go to logcat under the tag `SpeechEngine`.

At the end of the app's screen, under "Debug log": "Keep a debug log" (on or off),
"Send the debug log" (to an e-mail or chat app, with a report of the phone), "Save the
debug log to a file", "Clear the debug log". Code: `DebugLog.java` (the log),
`PhoneInfo.java` (the report), `Watchdog.java`.

## Test steps for a phone

For the person who tries the APK:

1. Copy the APK file to the phone and open it. Android asks whether to allow installing
   from this source; allow it, then install.
2. Open the app "Keynote Gold". Choose "Speak a test sentence". You should hear a
   sentence in the phone's language, or in English.
3. Choose "Android's text-to-speech settings". Set the preferred engine to
   Keynote Gold. Play the example there.
4. If you use TalkBack: it now speaks with this voice. Move around, type, and read a
   long text. Interrupt it often.
5. Back in the app, change Rate, Pitch and Head size, and speak the test sentence again.

Please report: the phone's make and model, the Android version, whether it installed,
whether the test sentence spoke, whether TalkBack spoke with it, whether speech
starts and stops at once or lags, any crash or silence, and which languages you tried.

If speech stops, or the engine is silent, too quiet or wrong: open the app, go to
"Debug log" at the end, choose "Send the debug log", and send it to Josh with the
report. It holds no words that were spoken.
