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

The source is complete and tested on a desktop computer (see Test). **The APK has not
been built and nothing has run on a phone yet.** Building needs the Android SDK, and
its license has to be accepted by the owner first.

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
| `test/` | the desktop test and its stand-ins for Android |

Everything but `app.conf`, `EngineImpl.java` and this file is the same in the
Infovox 230 Reborn repository (`infovox-230-reborn`). Edit the shared files there.

## Build

Needs a JDK (17 or later) and the Android SDK with a platform, build-tools and the NDK:

```
sdkmanager "platforms;android-35" "build-tools;35.0.0" "ndk;27.2.12479018"
```

```
ANDROID_HOME=/path/to/android-sdk JAVA_HOME=/path/to/jdk sh android/build_apk.sh
```

The result is `build/android/keynote-gold-<version>.apk`. The engine is 73 large C
files; the first build takes several minutes for each kind of processor. The script
signs the APK with the key named by `KEYSTORE` (default: the Android debug key, made
on first use). Keep that key file: an update must be signed with the same key as the
installed app.

The engine is compiled with `-fsigned-char` (plain `char` is unsigned on ARM) and
`-ffp-contract=off` (no fused multiply-add), so that it computes as on a PC.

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

What this cannot show: that the APK installs, that Android lists the engine, how it
sounds on a phone's speaker, how fast a phone is, and that the engine computes the
same on an ARM processor. Those need a phone.

One thing the test found: with a mark before every word, the engine can make a pause
at a comma about 70 ms longer. Nothing else changes.

## How it answers fast

- Android calls the service on one thread, one request at a time. The audio goes to
  Android block by block as the engine makes it (512 samples, 46 ms), so speech starts
  when the first block is ready, not when the sentence is done.
- Stop only raises the engine's stop flag from Android's thread. The engine halts at
  its next block.
- The engine's silence before the first sound is cut, and the silence after the last
  sound is held to 60 ms.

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
