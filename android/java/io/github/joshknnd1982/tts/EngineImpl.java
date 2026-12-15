package io.github.joshknnd1982.tts;

import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/**
 * Keynote Gold for Android: 6 languages on driver/kgdrv. The settings and their
 * scales are those of the NVDA add-on.
 */
public final class EngineImpl extends Engine {
	// driver/kgdrv.h
	private static final int LANGUAGE = 0, SPEED = 1, PITCH = 2, INFLECTION = 3, HEAD = 4, EXCITATION = 5, UNVOICED = 6,
		SPELL = 7, ABBREV = 8, PHRASE = 9;
	private static final int CFG_TRIM_START = 0, CFG_END_PAUSE_MS = 1, CFG_GROUP_NUMBERS = 3, CFG_RAW_COMMANDS = 4,
		CFG_JOIN = 5, CFG_MAX_PAUSE_MS = 6;
	private static final int END_PAUSE_MS = 60;

	public static final Setting RATE = Setting.number("rate", "Rate", 50, 0, 100,
		"50 is the engine's normal speed. 0 is about a third of it, 100 is about three and a half times. Android's own speech rate is multiplied with it.");
	public static final Setting PITCH_SETTING = Setting.number("pitch", "Pitch", 50, 0, 100,
		"50 is the engine's own 80 hertz. 100 is 320 hertz, 0 is 43 hertz. Android's own pitch setting is multiplied with it.");
	public static final Setting INFLECTION_SETTING = Setting.number("inflection", "Inflection", 50, 0, 100,
		"How much the pitch moves while speaking. 50 is the engine's own, 0 is flat.");
	public static final Setting VOLUME = Setting.number("volume", "Volume", 100, 50, 100,
		"Loudness of the engine. 100 is full. It cannot be set below 50, so that a screen reader is never left silent; "
			+ "make speech quieter with the phone's own volume keys.");
	public static final Setting HEAD_SIZE = Setting.choice("headsize", "Head size", "1",
		new String[] {"1", "2", "3"}, new String[] {"1, the engine's own", "2", "3"},
		"The size of the speaker's head: it shapes the sound of the voice.");
	public static final Setting EXCITATION_SETTING = Setting.choice("excitation", "Excitation", "3",
		new String[] {"1", "2", "3", "4", "5", "6", "7"}, new String[] {"1", "2", "3, the engine's own", "4", "5", "6", "7"},
		"The kind of voice source.");
	public static final Setting UNVOICED_SETTING = Setting.number("unvoiced", "Unvoiced volume", 50, 0, 100,
		"How loud sounds such as s and f are. 50 is the engine's own.");
	public static final Setting PAUSE = Setting.choice("sentencepause", "Longest pause between sentences", "0",
		new String[] {"0", "300", "200", "120", "60"},
		new String[] {"As the engine makes them, about 430 milliseconds", "300 milliseconds", "200 milliseconds",
			"120 milliseconds", "60 milliseconds"},
		"Longer pauses are cut to this. No sound is lost.");
	public static final Setting ABBREVIATIONS = Setting.toggle("abbreviations", "Expand abbreviations", true,
		"Reads Dr. and St. as words.");
	public static final Setting PHRASES = Setting.toggle("phrases", "Phrase prediction", true,
		"Splits long sentences into phrases.");
	public static final Setting NUMBERS = Setting.toggle("numbers", "Group long numbers", false,
		"Reads a number of five or more digits as one number, with thousands separators.");
	public static final Setting COMMANDS = Setting.toggle("commands", "Allow embedded commands", false,
		"Keynote commands are written in square brackets, such as [r50]. When this is off they are read as text, so that a web page cannot change the voice.");

	private static final String[] SAMPLES = {
		"This is a test of the Keynote Gold voice.", "Esta es una prueba de la voz.", "Ceci est un essai de la voix.",
		"Dies ist ein Test der Stimme.", "Questa è una prova della voce.", "Dit is een test van de stem.",
	};

	private final List<VoiceInfo> voices = new ArrayList<VoiceInfo>();
	private final List<Setting> settings = new ArrayList<Setting>();
	private final Object lock = new Object();
	private volatile long handle;

	public EngineImpl(Files files) {
		int n = NativeEngine.languages();
		for (int lang = 0; lang < n; lang++)
			voices.add(voice(NativeEngine.language(lang, 0), NativeEngine.language(lang, 1), "", "", lang, 0));
		Collections.addAll(settings, RATE, PITCH_SETTING, INFLECTION_SETTING, VOLUME, HEAD_SIZE, EXCITATION_SETTING, UNVOICED_SETTING,
			PAUSE, ABBREVIATIONS, PHRASES, NUMBERS, COMMANDS);
	}

	@Override
	public String name() {
		return "Keynote Gold";
	}

	@Override
	public int sampleRate() {
		return 11025;
	}

	@Override
	public List<VoiceInfo> voices() {
		return voices;
	}

	@Override
	public List<Setting> settings() {
		return settings;
	}

	@Override
	public String sampleText(VoiceInfo voice) {
		return SAMPLES[clamp(voice.language, 0, SAMPLES.length - 1)];
	}

	/** The one engine, made at the first need. Call with lock held. */
	private long open() {
		if (handle == 0)
			handle = NativeEngine.open();
		return handle;
	}

	@Override
	public void prepare(VoiceInfo voice, Prefs prefs) {
		synchronized (lock) {
			long h = open();
			// the volume is the user's (full by default) from the moment the engine is made
			if (h != 0)
				NativeEngine.setVolume(h, number(prefs, VOLUME));
		}
	}

	@Override
	public int speak(CharSequence text, VoiceInfo voice, int rate, int pitch, boolean ranges, Prefs prefs, Output out) {
		synchronized (lock) {
			long h = open();
			if (h == 0)
				return -3;
			int pause = Integer.parseInt(choice(prefs, PAUSE));
			NativeEngine.config(h, CFG_TRIM_START, 1);
			NativeEngine.config(h, CFG_END_PAUSE_MS, END_PAUSE_MS);
			NativeEngine.config(h, CFG_MAX_PAUSE_MS, pause > 0 ? pause : -1);
			NativeEngine.config(h, CFG_GROUP_NUMBERS, isOn(prefs, NUMBERS) ? 1 : 0);
			NativeEngine.config(h, CFG_RAW_COMMANDS, isOn(prefs, COMMANDS) ? 1 : 0);
			NativeEngine.config(h, CFG_JOIN, 0);
			NativeEngine.setVolume(h, number(prefs, VOLUME));
			NativeEngine.set(h, LANGUAGE, voice.language);
			NativeEngine.set(h, SPEED, clamp((int) Math.round(NativeEngine.scale(0, number(prefs, RATE)) * Math.max(rate, 1) / 100.0), 37, 364));
			NativeEngine.set(h, PITCH, clamp((int) Math.round(NativeEngine.scale(1, number(prefs, PITCH_SETTING)) * Math.max(pitch, 1) / 100.0), 43, 600));
			NativeEngine.set(h, INFLECTION, NativeEngine.scale(2, number(prefs, INFLECTION_SETTING)));
			NativeEngine.set(h, HEAD, Integer.parseInt(choice(prefs, HEAD_SIZE)));
			NativeEngine.set(h, EXCITATION, Integer.parseInt(choice(prefs, EXCITATION_SETTING)));
			NativeEngine.set(h, UNVOICED, NativeEngine.scale(3, number(prefs, UNVOICED_SETTING)));
			NativeEngine.set(h, SPELL, 0);
			NativeEngine.set(h, ABBREV, isOn(prefs, ABBREVIATIONS) ? 1 : 0);
			NativeEngine.set(h, PHRASE, isOn(prefs, PHRASES) ? 1 : 0);
			int r = NativeEngine.begin(h);
			if (r < 0)
				return r;
			List<int[]> words = new ArrayList<int[]>();
			NativeEngine.Sink sink = sink(out, words);
			if (r == 0)
				r = feed(h, text, ranges, words, sink);
			int ended = NativeEngine.end(h, sink);
			return r != 0 ? r : ended;
		}
	}

	@Override
	public void stop() {
		long h = handle;
		if (h != 0)
			NativeEngine.abort(h);
	}

	@Override
	public void close() {
		synchronized (lock) {
			long h = handle;
			handle = 0;
			if (h != 0)
				NativeEngine.close(h);
		}
	}
}
