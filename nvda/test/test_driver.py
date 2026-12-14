"""Tests of the Keynote Gold NVDA driver against stand-in NVDA modules
(fakenvda/) and the real engine, built as a shared library (run.sh)."""
import array
import ctypes
import os
import random
import re
import sys
import threading
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, os.path.join(HERE, "fakenvda"))
sys.path.insert(0, os.path.join(HERE, "build"))

import nvwave  # noqa: E402
from logHandler import log  # noqa: E402
from synthDriverHandler import synthIndexReached, synthDoneSpeaking  # noqa: E402
from speech.commands import (  # noqa: E402
	IndexCommand, CharacterModeCommand, BreakCommand, PitchCommand, RateCommand, LangChangeCommand, _Prosody)
import keynote  # noqa: E402

FAILS = []


def check(cond, msg):
	if not cond:
		FAILS.append(msg)
		print("FAIL", msg)


# --- direct access to the engine DLL -----------------------------------------
dll = keynote._loadDll()
H = dll.knv_open()


def direct(text, lang=0, volume=100):
	"""(audio bytes, [(mark, byte position)]) for engine text"""
	audio = bytearray()
	marks = []

	def cb(user, samples, count, mark):
		if count > 0:
			audio.extend(ctypes.string_at(samples, count * 2))
		else:
			marks.append((mark, len(audio)))
		return 0
	c = keynote.AUDIO_CALLBACK(cb)
	if isinstance(text, str):
		text = text.encode("cp437")
	rc = dll.knv_speak(H, text, lang, volume, c, None)
	assert rc == 0, rc
	return bytes(audio), marks


# --- driver harness -----------------------------------------------------------
events = []
evLock = threading.Lock()


def onIndex(synth=None, index=None):
	with evLock:
		events.append(("index", index, len(synth._player.played)))


def onDone(synth=None):
	with evLock:
		events.append(("done", None, len(synth._player.played)))


synthIndexReached.register(onIndex)
synthDoneSpeaking.register(onDone)

synth = keynote.SynthDriver()
synth.loadSettings()
_Prosody.synth = synth


def run(seq, timeout=60):
	"""speak seq, wait for synthDoneSpeaking; returns (audio, events)"""
	with evLock:
		del events[:]
	start = len(synth._player.played)
	synth.speak(seq)
	t = time.time()
	while time.time() - t < timeout:
		with evLock:
			if events and events[-1][0] == "done":
				break
		time.sleep(0.005)
	else:
		check(False, "no synthDoneSpeaking for %r" % (seq[:3],))
	time.sleep(0.02)
	with evLock:
		ev = [(k, i, p - start) for k, i, p in events]
	return bytes(synth._player.played[start:]), ev


def utterances(seq):
	"""the engine utterances the driver builds for a sequence"""
	captured = []
	q = synth._queue
	synth._queue = type("Q", (), {"put": lambda self, job: captured.append(job)})()
	try:
		synth.speak(seq)
	finally:
		synth._queue = q
	items = captured[0][0]
	utts = [it[1] for it in items if it[0] == "utt"]
	return utts, items


def utteranceText(seq):
	utts, items = utterances(seq)
	return [u.text() for u in utts], items


def nonzero(audio):
	return [v for v in array.array("h", audio) if v]


def stripMarks(t):
	return re.sub(r"\[i\d+\]", "", t)


SAY_ALL = [
	"The quick brown fox jumps over the lazy dog.",
	"It was the best of times, it was the worst of times,",
	"it was the age of wisdom, it was the age of foolishness.",
	"Chapter 2",
	"On the 3rd of March 1995, Dr. Smith paid $42.50 for 3 books.",
	"(Quoted) \"text\" with - dashes - and; semicolons: here",
	"Email me at someone@example.com or call 555-1234.",
	"Last line without punctuation",
]


def test_basic():
	audio, ev = run(["Hello world."])
	check(len(audio) > 11025, "basic: audio produced (%d bytes)" % len(audio))
	check([e[0] for e in ev] == ["done"], "basic: one done notification: %r" % ev)
	texts, _items = utteranceText(["Hello world."])
	check(len(texts) == 1 and texts[0].endswith("Hello world. ~|"), "basic: text ends with ~|: %r" % texts)
	check(texts[0].startswith("[r0][e3][v1][f80][h0][u0][n10,0][~1,0]"), "basic: default prefix: %r" % texts)
	ref, _m = direct(texts[0])
	check(audio == ref, "basic: driver audio equals engine audio for its text")


def test_say_all():
	seq = []
	for i, line in enumerate(SAY_ALL):
		seq.append(line)
		seq.append(IndexCommand(100 + i))
	texts, items = utteranceText(seq)
	check(len(texts) == 1, "say all: one utterance (%d)" % len(texts))
	audio, ev = run(seq)
	idx = [e for e in ev if e[0] == "index"]
	check([e[1] for e in idx] == [100 + i for i in range(len(SAY_ALL))],
		"say all: all indexes in order: %r" % [e[1] for e in idx])
	check(ev[-1][0] == "done", "say all: done last")
	ref, marks = direct(texts[0])
	check(audio == ref, "say all: audio equals engine audio of the utterance")
	ours = [m for m in marks if m[0] >= keynote.FIRST_MARK]
	check([m[0] for m in ours] == list(range(2, 2 + len(SAY_ALL) - 1)), "say all: engine marks in order %r" % marks)
	for (k, pos), e in zip(ours, idx):
		check(e[2] >= pos, "say all: index %d fired at %d before its audio position %d" % (e[1], e[2], pos))
	check(idx[-1][2] == len(audio), "say all: last index after all audio")
	# The original engine lengthens some pauses slightly (by whole frames of
	# exact-zero samples) when several marks are queued; the speech itself is
	# unchanged.  (Verified to be the original engine's behaviour, too.)
	plain, _ = direct(stripMarks(texts[0]))
	check(nonzero(plain) == nonzero(ref), "say all: marks do not change the speech")
	check(abs(len(plain) - len(ref)) <= 4096, "say all: marks add little silence (%d bytes)" % (len(ref) - len(plain)))


def test_mark_positions():
	"""marks come out exactly where the next word starts"""
	text = "[r0][e3][v1][f80][h0][u0][n10,0][~1,0] First sentence here. [i2]Second sentence follows. [i3]Third. ~|"
	audio, marks = direct(text)
	s = array.array("h", audio)
	for k, pos in marks:
		if k < 2:
			continue
		p = pos // 2
		before = max(abs(v) for v in s[max(0, p - 200):p])
		after = max(abs(v) for v in s[p:p + 2000])
		check(before < 50 and after > 1000, "positions: mark %d at the onset of speech (%d / %d)" % (k, before, after))
	check([m[0] for m in marks if m[0] >= 2] == [2, 3], "positions: marks %r" % marks)


def test_index_positions():
	seq = [IndexCommand(1), "First part,", IndexCommand(2), ", ", IndexCommand(3), "second part", IndexCommand(4)]
	texts, items = utteranceText(seq)
	check(items[0] == ("index", 1), "positions: leading index before the utterance: %r" % (items[0],))
	check(texts[0].count("[i") == 1, "positions: indexes 2 and 3 share one mark: %r" % texts)
	check(items[-1] == ("index", 4), "positions: trailing index after the utterance")
	audio, ev = run(seq)
	check([e[1] for e in ev if e[0] == "index"] == [1, 2, 3, 4], "positions: order %r" % ev)
	first = [e for e in ev if e[1] == 1][0]
	check(first[2] <= 8, "positions: index 1 before any audio (%d)" % first[2])
	two = [e for e in ev if e[1] == 2][0]
	check(0 < two[2] < len(audio), "positions: index 2 inside the audio")
	audio, ev = run([IndexCommand(7), IndexCommand(8)])
	check([e[1] for e in ev if e[0] == "index"] == [7, 8] and ev[-1][0] == "done", "positions: index-only sequence")
	audio, ev = run([" ", ",", IndexCommand(9)])
	check([e[1] for e in ev if e[0] == "index"] == [9] and ev[-1][0] == "done", "positions: punctuation-only text")


def test_many_indexes():
	"""more indexes than mark values in one sequence"""
	seq = []
	for i in range(300):
		seq += ["w%d" % i, IndexCommand(1000 + i)]
	utts, items = utterances(seq)
	check(len(utts) == 2, "many: split into two utterances (%d)" % len(utts))
	audio, ev = run(seq)
	got = [e[1] for e in ev if e[0] == "index"]
	check(got == [1000 + i for i in range(300)], "many: all 300 indexes in order (%d, first %r)" % (len(got), got[:3]))


def test_voices():
	voices = synth.availableVoices
	check(list(voices) == ["english", "spanish", "french", "german", "italian", "dutch"], "voices: %r" % list(voices))
	check(voices["german"].language == "de", "voices: language code")
	text = "Guten Tag, wie geht es Ihnen?"
	auds = {}
	for v in voices:
		synth.voice = v
		check(synth.voice == v and synth.language == voices[v].language, "voices: set %s" % v)
		auds[v], _ = run([text])
		ref, _ = direct(utteranceText([text])[0][0], keynote._LANG_INDEX[v])
		check(auds[v] == ref, "voices: %s audio equals engine audio" % v)
	check(len(set(auds.values())) == 6, "voices: six different voices")
	synth.voice = "klingon"
	check(synth.voice == "dutch", "voices: invalid voice ignored")
	synth.voice = "english"


def test_lang_change():
	seq = ["Hello.", LangChangeCommand("fr_FR"), "Bonjour.", LangChangeCommand("de"), "Guten Tag.",
		LangChangeCommand(None), "Back.", LangChangeCommand("ja"), "Unknown."]
	utts, items = utterances(seq)
	check([u.lang for u in utts] == ["english", "french", "german", "english"], "langchange: %r" % [u.lang for u in utts])
	audio, ev = run(seq)
	check(ev[-1][0] == "done" and len(audio) > 0, "langchange: speaks")
	synth.voice = "spanish"
	utts, items = utterances(["Hola.", LangChangeCommand(None), "Otra."])
	check([u.lang for u in utts] == ["spanish"], "langchange: None returns to the voice")
	synth.voice = "english"


def test_cancel():
	long = " ".join(SAY_ALL * 6)
	seq = []
	for i in range(30):
		seq += [long[i * 40:(i + 1) * 40], IndexCommand(i)]
	with evLock:
		del events[:]
	synth.speak(seq)
	time.sleep(0.05)
	synth.cancel()
	time.sleep(0.05)
	with evLock:
		n = len(events)
		done = [e for e in events if e[0] == "done"]
	check(not done, "cancel: no done notification after cancel")
	time.sleep(0.3)
	with evLock:
		check(len(events) == n, "cancel: no events after cancel (%d -> %d)" % (n, len(events)))
	audio, ev = run(["After cancel.", IndexCommand(5)])
	check([e[1] for e in ev if e[0] == "index"] == [5] and len(audio) > 0, "cancel: speech works afterwards %r" % ev)


def test_commands():
	synth.pitch = 50
	texts, _ = utteranceText([PitchCommand(offset=30), "A", PitchCommand(), " is a letter."])
	t = texts[0]
	check(t.startswith("[r") and "[f%d]" % keynote._pitchToHz(80) in t.split(" A ")[0]
		and "[f%d]" % keynote._pitchToHz(50) in t.split(" A ")[1] and t.count("[f") == 2,
		"commands: capital pitch: %r" % t)
	texts, _ = utteranceText(["Letter", PitchCommand(offset=30), "B"])
	check(texts[0].count("[f") == 2 and texts[0].index("[f184]") > texts[0].index("Letter"),
		"commands: pitch change inline: %r" % texts)
	texts, _ = utteranceText([CharacterModeCommand(True), "ab", CharacterModeCommand(False), " word"])
	check("[n1,1]" in texts[0] and "[n1,0]" in texts[0], "commands: character mode: %r" % texts)
	texts, _ = utteranceText([CharacterModeCommand(True), "x"])
	check("[n1,1]" in texts[0].split("x")[0], "commands: character mode at start goes into the prefix")
	audio1, _ = run([CharacterModeCommand(True), "ab"])
	audio2, _ = run(["ab"])
	check(audio1 != audio2 and len(audio1) > len(audio2), "commands: character mode spells")
	texts, items = utteranceText(["one", BreakCommand(250), "two"])
	check([i[0] for i in items] == ["utt", "break", "utt"], "commands: break splits: %r" % items)
	audio, ev = run(["one", BreakCommand(250), "two"])
	check(ev[-1][0] == "done", "commands: break speaks")
	synth.rate = 50
	texts, _ = utteranceText([RateCommand(offset=40), "fast", RateCommand(), " normal"])
	check(texts[0].count("[r") == 2 and " [r0] " in texts[0], "commands: rate inline: %r" % texts)


def test_settings():
	vals = dict(rate=73, pitch=31, inflection=88, volume=64, headsize="3", excitation="6",
		unvoicedVolume=20, abbreviations=False, phrasePrediction=False, numberProcessing=True,
		embeddedCommands=False)
	for k, v in vals.items():
		setattr(synth, k, v)
	for k, v in vals.items():
		check(getattr(synth, k) == v, "settings: %s round trip (%r)" % (k, getattr(synth, k)))
	texts, _ = utteranceText(["Number 1234567 here"])
	t = texts[0]
	for part in ("[r%d]" % keynote._rateToR(73), "[e6]", "[v3]", "[f%d]" % keynote._pitchToHz(31),
			"[h%d]" % keynote._inflectionToH(88), "[u%d]" % keynote._unvoicedToU(20),
			"[n10,1]", "[~1,1]", "1,234,567"):
		check(part in t, "settings: %s in %r" % (part, t))
	synth.voice = "german"
	check("1.234.567" in utteranceText(["Zahl 1234567"])[0][0], "settings: German number grouping")
	synth.voice = "english"
	synth.headsize = "4"
	check(synth.headsize == "3", "settings: invalid head size ignored")
	# each engine setting changes the audio
	base = dict(rate=50, pitch=50, inflection=50, volume=100, headsize="1", excitation="3",
		unvoicedVolume=50, abbreviations=True, phrasePrediction=True, numberProcessing=False)
	for k, v in base.items():
		setattr(synth, k, v)
	ref, _ = run(["Dr. Smith said: this is a test of every setting, over and over again."])
	for k, v in (("rate", 80), ("pitch", 70), ("inflection", 10), ("headsize", "2"), ("excitation", "5"),
			("unvoicedVolume", 90), ("abbreviations", False)):
		setattr(synth, k, v)
		a, _ = run(["Dr. Smith said: this is a test of every setting, over and over again."])
		check(a != ref, "settings: %s changes the audio" % k)
		setattr(synth, k, base[k])
	# volume scales the samples
	synth.volume = 100
	a100, _ = run(["Volume test."])
	synth.volume = 50
	a50, _ = run(["Volume test."])
	s100 = array.array("h", a100)
	s50 = array.array("h", a50)
	check(len(s100) == len(s50) and all(abs(int(x * 50 / 100) - y) <= 1 for x, y in zip(s100, s50)),
		"settings: volume 50 halves the samples")
	synth.volume = 0
	a0, _ = run(["Volume test."])
	check(not any(a0), "settings: volume 0 is silent")
	synth.volume = 100
	# rate: monotonic speed
	lens = []
	for r in (0, 25, 50, 75, 100):
		synth.rate = r
		a, _ = run(["The quick brown fox jumps over the lazy dog."])
		lens.append(len(a))
	check(all(x > y for x, y in zip(lens, lens[1:])), "settings: faster with higher rate %r" % lens)
	for k, v in base.items():
		setattr(synth, k, v)


def test_text():
	texts, _ = utteranceText(["a[r5]b [i9] x"])
	check("[r5]" not in texts[0] and "[i9]" not in texts[0] and "(r5)" in texts[0],
		"text: user brackets are not commands: %r" % texts)
	texts, _ = utteranceText(["café naïve Straße señor “quoted” — ÀÉ €5 日本"])
	t = texts[0]
	enc = t.encode("cp437")
	check("café naïve Straße señor" in t and '"quoted"  -  ' in t and "AÉ" in t and "EUR5" in t,
		"text: code page 437, accents kept where possible: %r" % t)
	check(len(enc) == len(t), "text: encodable")
	audio, ev = run(["café “quoted” — naïve €5 日本 \x00\x07\r\n end"])
	check(ev[-1][0] == "done", "text: unicode and control characters")
	synth.embeddedCommands = True
	synth.numberProcessing = True
	texts, _ = utteranceText(["a", IndexCommand(3), "[r12345] 123456 b"])
	check("[r12345] [i2]123,456" in texts[0], "text: numbers and marks skip embedded commands: %r" % texts)
	synth.numberProcessing = False
	texts, _ = utteranceText(["a [r5] b"])
	check("[r5]" in texts[0], "text: embedded commands allowed")
	run(["[n1,1] spelled [r200] slow"])
	audio2, ev = run(["Hello."])
	synth.embeddedCommands = False
	audio3, ev = run(["Hello."])
	check(audio2 == audio3, "text: embedded commands do not affect the next utterance")
	audio, ev = run(["", "   "])
	check(ev == [("done", None, 0)], "text: empty sequence: %r" % ev)


def test_stress():
	rnd = random.Random(5)
	words = " ".join(SAY_ALL).split()
	for n in range(150):
		seq = []
		for k in range(rnd.randint(0, 6)):
			c = rnd.random()
			if c < 0.5:
				seq.append(" ".join(rnd.choice(words) for _ in range(rnd.randint(1, 8))))
			elif c < 0.7:
				seq.append(IndexCommand(n * 10 + k))
			elif c < 0.8:
				seq.append(CharacterModeCommand(rnd.random() < 0.5))
			elif c < 0.88:
				seq.append(PitchCommand(offset=rnd.randint(-20, 30)))
			elif c < 0.94:
				seq.append(LangChangeCommand(rnd.choice(["en", "de", "fr", None])))
			else:
				seq.append(BreakCommand(rnd.randint(0, 100)))
		synth.speak(seq)
		r = rnd.random()
		if r < 0.3:
			synth.cancel()
		elif r < 0.4:
			synth.rate = rnd.randint(0, 100)
		elif r < 0.45:
			synth.voice = rnd.choice(list(synth.availableVoices))
		time.sleep(rnd.random() * 0.01)
	synth.cancel()
	synth.voice = "english"
	audio, ev = run(["Still working.", IndexCommand(1)])
	check([e[1] for e in ev if e[0] == "index"] == [1], "stress: speech works afterwards %r" % ev)
	synth.rate = 50


def main():
	t0 = time.time()
	for name, fn in sorted(globals().items()):
		if name.startswith("test_"):
			n = len(FAILS)
			fn()
			print("%-22s %s" % (name, "ok" if len(FAILS) == n else "FAILED"))
	synth.terminate()
	dll.knv_close(H)
	check(not log.errors, "no errors logged: %r" % log.errors)
	print("%d failures (%.1f s)" % (len(FAILS), time.time() - t0))
	return 1 if FAILS else 0


if __name__ == "__main__":
	sys.exit(main())
