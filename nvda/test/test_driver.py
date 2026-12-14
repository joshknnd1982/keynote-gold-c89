"""Tests of the Keynote Gold driver for NVDA: the real driver code and the real engine,
with stand-ins for NVDA's modules (fakenvda/). Build the add-on first
(nvda/build_addon.sh puts the engine library in place).

    python nvda/test/test_driver.py
"""
import array
import ctypes
import os
import random
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, "fakenvda"))
sys.path.insert(0, os.path.join(HERE, "..", "addon", "synthDrivers"))

import config  # noqa: E402
import nvwave  # noqa: E402, F401
from logHandler import log  # noqa: E402
from synthDriverHandler import synthIndexReached, synthDoneSpeaking  # noqa: E402
from speech.commands import (  # noqa: E402
	IndexCommand,
	CharacterModeCommand,
	BreakCommand,
	PitchCommand,
	RateCommand,
	VolumeCommand,
	LangChangeCommand,
	BaseProsodyCommand,
)
import keynote  # noqa: E402

RATE = keynote.SAMPLE_RATE
CHECKS = [0]
FAILS = []


def check(cond, msg):
	CHECKS[0] += 1
	if not cond:
		FAILS.append(msg)
		print("FAIL:", msg)
	return cond


def ms(nbytes):
	return nbytes * 1000.0 / 2 / RATE


def peak(audio):
	a = array.array("h", audio)
	return max(abs(v) for v in a) if a else 0


# ---- the driver under test ---------------------------------------------------------------------

events = []
synth = None


def onIndex(synth=None, index=None):
	p = synth._player
	events.append(("index", index, p.firing if p.firing is not None else len(p.allFed), time.perf_counter()))


def onDone(synth=None):
	events.append(("done", None, len(synth._player.allFed), time.perf_counter()))


synthIndexReached.register(onIndex)
synthDoneSpeaking.register(onDone)


def newSynth():
	global synth
	synth = keynote.SynthDriver()
	synth.initSettings()
	BaseProsodyCommand.synth = synth
	return synth


def run(seq, timeout=60):
	"""speak seq and wait for synthDoneSpeaking: (audio, [(kind, index, byte position)])"""
	del events[:]
	p = synth._player
	start = len(p.allFed)
	synth.speak(seq)
	t = time.time()
	while not (events and events[-1][0] == "done"):
		if time.time() - t > timeout:
			check(False, "no synthDoneSpeaking for %r" % (seq[:3],))
			break
		time.sleep(0.001)
	time.sleep(0.005)
	return bytes(p.allFed[start:]), [(e[0], e[1], e[2] - start) for e in events]


_direct = None


def direct(steps, lang=0, speedPercent=50, pitchPercent=50, maxPause=-1):
	"""the same utterance straight from the engine library: (audio, [(mark, byte position)]).
	The engine repeats itself to the sample, so one engine serves all comparisons."""
	global _direct
	dll = keynote._loadDll()
	if _direct is None:
		_direct = dll.kgd_open()
	h = _direct
	audio = bytearray()
	marks = []

	def cb(user, samples, count, mark):
		if count > 0:
			audio.extend(ctypes.string_at(samples, count * 2))
		else:
			marks.append((mark, len(audio)))
		return 0

	c = keynote.AUDIO_CALLBACK(cb)
	dll.kgd_config(h, keynote.CFG_TRIM_START, 1)
	dll.kgd_config(h, keynote.CFG_END_PAUSE_MS, keynote.END_PAUSE_MS)
	dll.kgd_config(h, keynote.CFG_MAX_PAUSE_MS, maxPause)
	dll.kgd_config(h, keynote.CFG_GROUP_NUMBERS, 0)
	dll.kgd_config(h, keynote.CFG_RAW_COMMANDS, 0)
	dll.kgd_config(h, keynote.CFG_JOIN, 0)
	dll.kgd_set_volume(h, 100)
	for param, value in (
		(keynote.KGD_LANGUAGE, lang),
		(keynote.KGD_SPEED, dll.kgd_percent_to_speed(speedPercent)),
		(keynote.KGD_PITCH, dll.kgd_percent_to_pitch(pitchPercent)),
		(keynote.KGD_INFLECTION, dll.kgd_percent_to_inflection(50)),
		(keynote.KGD_HEAD, 1),
		(keynote.KGD_EXCITATION, 3),
		(keynote.KGD_UNVOICED, dll.kgd_percent_to_unvoiced(50)),
		(keynote.KGD_SPELL, 0),
		(keynote.KGD_ABBREV, 1),
		(keynote.KGD_PHRASE, 1),
	):
		assert dll.kgd_set(h, param, value) == 0
	assert dll.kgd_begin(h, c, None) == 0
	for step in steps:
		if isinstance(step, str):
			data = step.encode("utf-8")
			assert dll.kgd_text(h, data, len(data)) == 0
		elif isinstance(step, tuple):
			assert dll.kgd_set(h, step[0], step[1]) == 0
		else:
			assert dll.kgd_mark(h, step) == 0
	assert dll.kgd_end(h) == 0
	return bytes(audio), marks


# ---- tests ---------------------------------------------------------------------------------------


def test_load():
	check(keynote.SynthDriver.check(), "check() says the engine is there")
	newSynth()
	voices = synth.availableVoices
	check(list(voices) == ["english", "spanish", "french", "german", "italian", "dutch"], "the six voices: %s" % list(voices))
	check(voices["german"].language == "de" and synth.language == "en", "language codes of the voices")
	for setting in synth.supportedSettings:
		check(hasattr(synth, setting.id), "the driver has the setting %s" % setting.id)
	for settingId in ("headsize", "excitation", "sentencepause"):
		choices = synth.availableChoices(settingId)
		check(getattr(synth, settingId) in choices, "%s: its value is one of its choices" % settingId)
	ids = [s.id for s in synth.supportedSettings]
	check(len(ids) == len(set(ids)), "setting ids are unique")
	# the ids of version 1.0 of the add-on are still there: saved settings stay valid
	for old in ("voice", "rate", "pitch", "inflection", "volume", "headsize", "excitation", "unvoicedVolume",
				"abbreviations", "phrasePrediction", "numberProcessing", "embeddedCommands"):
		check(old in ids, "setting %s of version 1.0 is kept" % old)
	keys = [s.displayNameWithAccelerator.split("&")[1][0].lower() for s in synth.supportedSettings]
	check(len(keys) == len(set(keys)), "access keys of the settings are unique: %s" % keys)


def test_exact():
	"""what reaches the player is the engine's audio, whole and in order, with the
	indexes at the engine's mark positions"""
	steps = ["Hello world. ", 0, "This is a test of the index marks. ", 1, "The end.", 2]
	want, marks = direct(steps)
	seq = [IndexCommand(10 + s) if isinstance(s, int) else s for s in steps]
	got, ev = run(seq)
	check(len(got) > RATE, "audio is produced: %.0f ms" % ms(len(got)))
	check(got == want, "the audio equals the engine's own, byte for byte (%d and %d bytes)" % (len(got), len(want)))
	check(
		[(k, i) for k, i, _p in ev] == [("index", 10), ("index", 11), ("index", 12), ("done", None)],
		"indexes and done arrive in order: %s" % [(k, i) for k, i, _p in ev],
	)
	check(
		[p for k, _i, p in ev if k == "index"] == [p for _m, p in marks],
		"each index is reported at the end of the audio before it: %s, engine %s"
		% ([p for k, _i, p in ev if k == "index"], [p for _m, p in marks]),
	)
	check(marks[0][1] > 0 and marks[1][1] > marks[0][1], "the marks are inside the speech")
	# and again: this engine repeats itself to the sample
	again, _ = run(seq)
	check(again == want, "the same text gives the same audio again")
	for i, voice in enumerate(synth.availableVoices):
		synth.voice = voice
		got, ev = run(["1 2 3. ", IndexCommand(1)])
		want, _marks = direct(["1 2 3. ", 0], lang=i)
		check(got == want and peak(got) > 1000, "voice %s: audio equals the engine's" % voice)
	synth.voice = "english"


def test_indexes():
	_audio, ev = run([IndexCommand(1), "One. ", IndexCommand(2)])
	check([(k, i) for k, i, _p in ev] == [("index", 1), ("index", 2), ("done", None)], "index before the text: %s" % ev)
	check(ev[0][2] == 0, "the index before the text is at position 0")
	audio, ev = run([IndexCommand(5), IndexCommand(6)])
	check([(k, i) for k, i, _p in ev] == [("index", 5), ("index", 6), ("done", None)], "indexes without text: %s" % ev)
	check(len(audio) == 0, "no audio without text")
	audio, ev = run([])
	check([e[0] for e in ev] == ["done"], "an empty sequence is done at once")
	audio, ev = run(["   "])
	check([e[0] for e in ev] == ["done"], "blanks only: done")
	audio, ev = run(["...", IndexCommand(9)])
	check([(k, i) for k, i, _p in ev] == [("index", 9), ("done", None)], "punctuation only: the index still arrives")
	# more indexes than the engine's own one-byte marks could count
	seq = []
	for i in range(300):
		seq += ["word%d " % i, IndexCommand(1000 + i)]
	audio, ev = run(seq)
	got = [i for k, i, _p in ev if k == "index"]
	check(got == list(range(1000, 1300)), "300 indexes in order (%d)" % len(got))
	pos = [p for k, _i, p in ev if k == "index"]
	check(pos == sorted(pos) and pos[-1] <= len(audio), "their positions rise")


def test_queue():
	del events[:]
	p = synth._player
	start = len(p.allFed)
	synth.speak(["First sentence. ", IndexCommand(1)])
	synth.speak(["Second sentence. ", IndexCommand(2)])
	synth.speak(["Third. ", IndexCommand(3)])
	t = time.time()
	while len([e for e in events if e[0] == "done"]) < 3 and time.time() - t < 30:
		time.sleep(0.001)
	kinds = [(e[0], e[1]) for e in events]
	check(
		kinds == [("index", 1), ("done", None), ("index", 2), ("done", None), ("index", 3), ("done", None)],
		"three queued utterances: %s" % kinds,
	)
	check(len(p.allFed) - start > RATE, "all three were spoken")


def test_latency():
	p = synth._player
	times = []
	for text in ("a", "Hello.", "The quick brown fox jumps over the lazy dog. " * 4):
		for _ in range(5):
			synth.cancel()
			n = len(p.log)
			t = time.perf_counter()
			synth.speak([text])
			while not any(e[0] == "feed" and e[1] for e in p.log[n:]):
				if time.perf_counter() - t > 5:
					break
				time.sleep(0.0001)
			times.append(time.perf_counter() - t)
			tw = time.time()
			while not (events and events[-1][0] == "done") and time.time() - tw < 20:
				time.sleep(0.001)
	times.sort()
	check(times[-1] < 0.1, "first audio soon after speak: worst %.1f ms" % (times[-1] * 1000))
	print("  first audio after speak: median %.1f ms, worst %.1f ms" % (times[len(times) // 2] * 1000, times[-1] * 1000))


def test_cancel():
	p = synth._player
	text = "This is a long sentence that keeps the engine busy for quite a while. " * 30
	random.seed(1)
	worst = 0.0
	late = 0
	restart = []
	for i in range(80):
		del events[:]
		synth.speak([text, IndexCommand(7), text])
		time.sleep(random.uniform(0, 0.012))
		t = time.perf_counter()
		synth.cancel()
		worst = max(worst, time.perf_counter() - t)
		n = len(p.log)
		nEvents = len(events)
		if i % 2:
			synth.speak(["Next."])
			while not any(e[0] == "feed" and e[1] for e in p.log[n:]):
				if time.perf_counter() - t > 5:
					break
				time.sleep(0.0002)
			restart.append(time.perf_counter() - t)
			tw = time.time()
			while not (events and events[-1][0] == "done") and time.time() - tw < 10:
				time.sleep(0.001)
			check(events and events[-1][0] == "done", "speech after a cancel finishes")
			check(not any(e[0] == "index" for e in events[nEvents:]), "no index of cancelled speech arrives later")
			lastStop = max(j for j, e in enumerate(p.log) if e[0] == "stop")
			fed = b"".join(e[1] for e in p.log[lastStop + 1 :] if e[0] == "feed")
			if fed != NEXT:
				late += 1
		else:
			time.sleep(0.01)
			if any(e[0] == "feed" for e in p.log[n:]):
				late += 1
			check(len(events) == nEvents, "no index or done after cancel")
			check(p.waiting() == 0, "nothing waits in the player after cancel")
	check(late == 0, "after a cancel the player gets the new speech and nothing else (%d times not)" % late)
	check(worst < 0.05, "cancel returns fast: worst %.2f ms" % (worst * 1000))
	restart.sort()
	check(restart[-1] < 0.25, "new speech starts soon after a cancel: worst %.1f ms" % (restart[-1] * 1000))
	print(
		"  cancel: worst %.2f ms; first audio of new speech after a cancel: median %.1f ms, worst %.1f ms"
		% (worst * 1000, restart[len(restart) // 2] * 1000, restart[-1] * 1000),
	)
	synth.cancel()
	synth.cancel()
	audio, ev = run(["Next."])
	check(audio == NEXT and ev[-1][0] == "done", "speech is unchanged after cancels with nothing speaking")


def test_prosody():
	dll = keynote._loadDll()
	text = "The quick brown fox jumps over the lazy dog."
	base, _ = run([text])
	synth.rate = 80
	fast, _ = run([text])
	check(fast == direct([text], speedPercent=80)[0], "rate 80: audio equals the engine's at that speed")
	synth.rate = 20
	slow, _ = run([text])
	synth.rate = 50
	check(len(fast) < len(base) * 0.75 < len(slow) * 0.75, "rate: %.0f, %.0f, %.0f ms" % (ms(len(slow)), ms(len(base)), ms(len(fast))))
	mixed, _ = run([RateCommand(offset=30), text, RateCommand()])
	check(mixed == fast, "RateCommand gives the same audio as the rate setting")
	synth.pitch = 80
	high, _ = run([text])
	check(high == direct([text], pitchPercent=80)[0], "pitch 80: audio equals the engine's at that pitch")
	synth.pitch = 50
	want, _ = direct(
		[(keynote.KGD_PITCH, dll.kgd_percent_to_pitch(80)), "A", (keynote.KGD_PITCH, dll.kgd_percent_to_pitch(50)), " b"],
	)
	capital, _ = run([PitchCommand(offset=30), "A", PitchCommand(), " b"])
	check(capital == want, "PitchCommand around a capital letter: the engine's pitch changes there and back")
	for name, value in (("inflection", 0), ("headsize", "3"), ("excitation", "6"), ("unvoicedVolume", 90)):
		old = getattr(synth, name)
		setattr(synth, name, value)
		changed, _ = run([text])
		setattr(synth, name, old)
		check(changed != base and peak(changed) > 1000, "%s changes the voice" % name)
	back, _ = run([text])
	check(back == base, "with the settings back, the audio is the same as before")
	synth.volume = 50
	quiet, _ = run([text])
	synth.volume = 100
	check(0.4 < peak(quiet) / float(peak(base)) < 0.6, "volume 50 halves the level: %d and %d" % (peak(quiet), peak(base)))
	two, ev = run(["One two three four. ", VolumeCommand(multiplier=0.25), IndexCommand(1), "One two three four."])
	cut = [p for k, _i, p in ev if k == "index"][0]
	check(
		peak(two[cut:]) < peak(two[:cut]) * 0.4,
		"VolumeCommand: the level after it is %d, before it %d" % (peak(two[cut:]), peak(two[:cut])),
	)
	after, _ = run(["One two three four."])
	check(peak(after) > peak(two[:cut]) * 0.8, "the next utterance is at full volume again")


def test_commands():
	word, _ = run(["strength"])
	spelled, _ = run([CharacterModeCommand(True), "strength", CharacterModeCommand(False)])
	check(len(spelled) > len(word) * 1.3, "character mode spells: %.0f ms, the word %.0f ms" % (ms(len(spelled)), ms(len(word))))
	want, _ = direct([(keynote.KGD_SPELL, 1), "strength", (keynote.KGD_SPELL, 0)])
	check(spelled == want, "character mode: audio equals the engine's own spelling")
	mixed, ev = run(["Before. ", CharacterModeCommand(True), "xyz", IndexCommand(3), CharacterModeCommand(False), " After."])
	check([(k, i) for k, i, _p in ev] == [("index", 3), ("done", None)], "character mode in the middle: %s" % ev)
	check(len(mixed) > len(spelled), "text before and after the spelled part is spoken")
	after, _ = run(["strength"])
	check(after == word, "character mode does not stay on")
	plain, _ = run(["One. ", "Two."])
	withBreak, _ = run(["One. ", BreakCommand(time=700), "Two."])
	gap = ms(len(withBreak)) - ms(len(plain))
	check(200 < gap < 800, "BreakCommand of 700 ms in place of the engine's own pause adds %.0f ms" % gap)
	# languages
	check(synth._languageFor("fr_FR", 0) == 2 and synth._languageFor("de", 0) == 3, "fr_FR is French, de is German")
	check(synth._languageFor("nl-NL", 0) == 5 and synth._languageFor("es_MX", 0) == 1, "nl-NL is Dutch, es_MX is Spanish")
	check(synth._languageFor("ja", 0) == 0 and synth._languageFor(None, 0) == 0, "an unknown language keeps the voice")
	english, _ = run(["Hello. ", "Hello. "])
	both, ev = run(["Hello. ", LangChangeCommand("fr_FR"), "Bonjour, je parle français. ", IndexCommand(4), LangChangeCommand(None), "Hello."])
	want, _ = direct(["Hello. ", (keynote.KGD_LANGUAGE, 2), "Bonjour, je parle français. ", 0, (keynote.KGD_LANGUAGE, 0), "Hello."])
	check(both == want, "a sequence in two languages equals the engine's own with a language change")
	check([e[0] for e in ev] == ["index", "done"] and len(both) > len(english), "and its index arrives")
	synth.voice = "spanish"
	spanish, _ = run(["Hola. ", LangChangeCommand(None), "Hola."])
	check(spanish == direct(["Hola. ", "Hola."], lang=1)[0], "LangChangeCommand(None) is the voice's own language")
	synth.voice = "english"


def test_settings():
	text = "First sentence. Second sentence. Third sentence."
	own, _ = run([text])
	synth.sentencepause = "60"
	short, _ = run([text])
	check(short == direct([text], maxPause=60)[0], "longest pause 60 ms: audio equals the engine's with that limit")
	synth.sentencepause = "200"
	middle, _ = run([text])
	synth.sentencepause = "0"
	check(
		len(short) < len(middle) < len(own),
		"longest pause between sentences: %.0f ms (60), %.0f ms (200), %.0f ms (engine)" % (ms(len(short)), ms(len(middle)), ms(len(own))),
	)
	# abbreviations, phrase prediction, number grouping, engine commands
	a, _ = run(["Dr. Smith lives on Main St. in the U.S.A."])
	synth.abbreviations = False
	b, _ = run(["Dr. Smith lives on Main St. in the U.S.A."])
	synth.abbreviations = True
	check(a != b, "expand abbreviations changes the speech")
	long = "When the sun rises over the mountains the birds begin to sing and the people of the village wake up and go to work in the fields"
	a, _ = run([long])
	synth.phrasePrediction = False
	b, _ = run([long])
	synth.phrasePrediction = True
	check(a != b, "phrase prediction changes the speech")
	a, _ = run(["1234567"])
	synth.numberProcessing = True
	b, _ = run(["1234567"])
	synth.numberProcessing = False
	check(a != b, "group long numbers changes the speech: %.0f ms and %.0f ms" % (ms(len(a)), ms(len(b))))
	a, _ = run(["[r200] slow"])
	synth.embeddedCommands = True
	b, _ = run(["[r200] slow"])
	synth.embeddedCommands = False
	c, _ = run(["[r200] slow"])
	check(a != b and a == c, "engine commands in the text are obeyed only when allowed, and do not stay on")
	plain, _ = run(["Hello world."])
	check(plain == direct(["Hello world."])[0], "after all of that, plain speech equals the engine's own")
	synth.sentencepause = "bad"
	synth.headsize = "9"
	synth.excitation = "0"
	synth.voice = "bad"
	check(
		(synth.sentencepause, synth.headsize, synth.excitation, synth.voice) == ("0", "1", "3", "english"),
		"values that are not choices are refused",
	)
	synth.rate = 500
	synth.pitch = -3
	check(synth.rate == 100 and synth.pitch == 0, "numbers are kept in range")
	synth.rate = 50
	synth.pitch = 50
	# text the engine's code page lacks does not stop it
	audio, ev = run(["Café naïve “quoted” — dash … 日本語 \x00\x07 €5", IndexCommand(1)])
	check(peak(audio) > 1000 and [e[0] for e in ev] == ["index", "done"], "accents, typographic signs and unknown characters")


def test_trimming():
	"""with NVDA's own trimming of silence before speech (on by default in NVDA)"""
	global synth
	synth.terminate()
	check(not synth._thread.is_alive() and synth._handle is None, "terminate ends the thread and frees the engine")
	config.conf["speech"]["trimLeadingSilence"] = True
	newSynth()
	audio, ev = run([IndexCommand(1), "Hello world. ", IndexCommand(2), BreakCommand(time=300), IndexCommand(3), "Bye.", IndexCommand(4)])
	check(
		[(k, i) for k, i, _p in ev] == [("index", 1), ("index", 2), ("index", 3), ("index", 4), ("done", None)],
		"indexes with NVDA's silence trimming: %s" % [(k, i) for k, i, _p in ev],
	)
	check(len(audio) > RATE, "audio with NVDA's silence trimming")
	synth.terminate()
	config.conf["speech"]["trimLeadingSilence"] = False


NEXT = b""


def main():
	global NEXT
	t = time.time()
	NEXT = direct(["Next."])[0]
	for test in (
		test_load,
		test_exact,
		test_indexes,
		test_queue,
		test_latency,
		test_cancel,
		test_prosody,
		test_commands,
		test_settings,
		test_trimming,
	):
		print(test.__name__)
		test()
	check(log.errors == [], "no errors in the log: %s" % log.errors)
	check(log.warnings == [], "no warnings in the log: %s" % log.warnings)
	bits = 64 if sys.maxsize > 2**32 else 32
	print(
		"nvda driver test (Python %d.%d, %d-bit): %d checks, %d failures, %.0f s"
		% (sys.version_info[0], sys.version_info[1], bits, CHECKS[0], len(FAILS), time.time() - t),
	)
	return 1 if FAILS else 0


if __name__ == "__main__":
	sys.exit(main())
