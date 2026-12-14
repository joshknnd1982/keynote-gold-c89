# Keynote Gold Multimedia synthesizer driver for NVDA.
# Speech engine: portable C reimplementation of Pulse Data's Keynote GOLD
# Multimedia (v1.15.08c), loaded from lib/x86/keynote.dll (32-bit NVDA) or
# lib/x64/keynote.dll (64-bit NVDA).  Written for Python 3.7 (NVDA 2023.x,
# 32-bit) through Python 3.13 (NVDA 2026.x, 64-bit).

import ctypes
import os
import queue
import re
import threading
import unicodedata
from collections import OrderedDict

import config
import nvwave
from logHandler import log
from synthDriverHandler import SynthDriver as BaseSynthDriver, VoiceInfo, synthIndexReached, synthDoneSpeaking
from speech.commands import (
	IndexCommand,
	CharacterModeCommand,
	BreakCommand,
	PitchCommand,
	RateCommand,
	LangChangeCommand,
)

try:
	from autoSettingsUtils.driverSetting import DriverSetting, NumericDriverSetting, BooleanDriverSetting
	from autoSettingsUtils.utils import StringParameterInfo
except ImportError:  # older NVDA
	from driverHandler import DriverSetting, NumericDriverSetting, BooleanDriverSetting, StringParameterInfo

try:
	import addonHandler
	addonHandler.initTranslation()
except Exception:
	pass
try:
	_
except NameError:
	def _(s):
		return s

SAMPLE_RATE = 11025

# Languages in engine order (KGMM_LANG_*): voice id, display name, language
LANGUAGES = (
	("english", "English", "en"),
	("spanish", "Español", "es"),
	("french", "Français", "fr"),
	("german", "Deutsch", "de"),
	("italian", "Italiano", "it"),
	("dutch", "Nederlands", "nl"),
)
_LANG_INDEX = dict((v[0], i) for i, v in enumerate(LANGUAGES))
_LANG_BY_CODE = dict((v[2], v[0]) for v in LANGUAGES)

# Engine defaults: rate [r0], base pitch 80 Hz ([f80]), inflection [h0],
# head size 1, excitation 3, unvoiced gain [u0].
DEFAULT_PITCH_HZ = 80
MIN_PITCH_HZ = 43        # the engine clamps [f] values to 43..600
MAX_PITCH_HZ = 320

# Speaking rate: [r] scales the segment durations by about (100 + r) / 100;
# short segments do not get shorter than a minimum, so the speed levels off
# (below -90 nothing changes).  Measured: duration of a test text relative to
# [r0] for some [r] values.
_RATE_TABLE = (  # ([r] value, relative duration)
	(200, 2.700), (100, 1.865), (50, 1.409), (0, 1.0), (-25, 0.726),
	(-50, 0.493), (-70, 0.384), (-90, 0.275),
)
MIN_SPEED = 1 / _RATE_TABLE[0][1]   # at rate 0
MAX_SPEED = 1 / _RATE_TABLE[-1][1]  # at rate 100; the engine is no faster

# Index marks: the engine's [iN] carries one byte, and it emits marks 0 and
# 1 itself at some utterance boundaries, so the driver uses 2..255.
FIRST_MARK = 2
LAST_MARK = 255

AUDIO_CALLBACK = ctypes.CFUNCTYPE(
	ctypes.c_int, ctypes.c_void_p, ctypes.POINTER(ctypes.c_short), ctypes.c_int, ctypes.c_int)

_dll = None


def _loadDll():
	global _dll
	if _dll is not None:
		return _dll
	arch = "x64" if ctypes.sizeof(ctypes.c_void_p) == 8 else "x86"
	path = os.path.join(os.path.dirname(os.path.abspath(__file__)), "lib", arch, "keynote.dll")
	dll = ctypes.CDLL(path)
	dll.knv_version.restype = ctypes.c_int
	dll.knv_version.argtypes = []
	if dll.knv_version() < 0x0100:
		raise RuntimeError("keynote.dll is too old")
	dll.knv_open.restype = ctypes.c_void_p
	dll.knv_open.argtypes = []
	dll.knv_close.restype = None
	dll.knv_close.argtypes = [ctypes.c_void_p]
	dll.knv_abort.restype = None
	dll.knv_abort.argtypes = [ctypes.c_void_p]
	dll.knv_speak.restype = ctypes.c_int
	dll.knv_speak.argtypes = [
		ctypes.c_void_p, ctypes.c_char_p, ctypes.c_int, ctypes.c_int, AUDIO_CALLBACK, ctypes.c_void_p]
	dll.knv_engine_version.restype = ctypes.c_char_p
	dll.knv_engine_version.argtypes = []
	_dll = dll
	return dll


def _outputDevice():
	try:
		return config.conf["audio"]["outputDevice"]
	except KeyError:
		return config.conf["speech"]["outputDevice"]


# ---------------------------------------------------------------------------
# value mappings between NVDA percentages and engine units

def _clamp(v, lo, hi):
	return lo if v < lo else hi if v > hi else v


def _speedToR(speed):
	"""[r] value for a speed relative to the engine default (1.0)."""
	dur = 1.0 / speed
	t = _RATE_TABLE
	if dur >= t[0][1]:
		return t[0][0]
	for (r1, d1), (r2, d2) in zip(t, t[1:]):
		if d2 <= dur <= d1:
			return int(round(r1 + (r2 - r1) * (d1 - dur) / (d1 - d2)))
	return t[-1][0]


def _rateToR(p):
	"""NVDA rate 0..100 -> [r]: 50 is the engine's default speed; the speed
	grows exponentially from MIN_SPEED at 0 to MAX_SPEED at 100."""
	p = _clamp(p, 0, 100)
	if p <= 50:
		speed = MIN_SPEED ** ((50 - p) / 50.0)
	else:
		speed = MAX_SPEED ** ((p - 50) / 50.0)
	return _speedToR(speed)


def _pitchToHz(p):
	"""NVDA pitch 0..100 -> base pitch in Hz: 50 is the engine default
	(80 Hz); 25 steps per octave upwards, down to 43 Hz at 0."""
	p = _clamp(p, 0, 100)
	if p >= 50:
		hz = DEFAULT_PITCH_HZ * 2 ** ((p - 50) / 25.0)
	else:
		hz = DEFAULT_PITCH_HZ * (float(MIN_PITCH_HZ) / DEFAULT_PITCH_HZ) ** ((50 - p) / 50.0)
	return int(_clamp(round(hz), MIN_PITCH_HZ, 600))


def _inflectionToH(p):
	"""NVDA inflection 0..100 -> [h]: 0: flat (h -100), 50: engine default
	(h 0), 100: h 150."""
	p = _clamp(p, 0, 100)
	if p <= 50:
		return int(round((p - 50) * 2))
	return int(round((p - 50) * 3))


def _unvoicedToU(p):
	"""unvoiced volume 0..100 -> [u]: 50 is the engine default (0), 0 is
	-70 (nearly silent), 100 is +20."""
	p = _clamp(p, 0, 100)
	if p <= 50:
		return int(round((p - 50) * 1.4))
	return int(round((p - 50) * 0.4))


# ---------------------------------------------------------------------------
# text

# characters the engine cannot read, mapped to ones it can
_PUNCT_MAP = {
	"‘": "'", "’": "'", "‚": "'", "‛": "'", "′": "'",
	"“": '"', "”": '"', "„": '"', "″": '"',
	"–": "-", "—": " - ", "―": " - ", "−": "-", "‐": "-", "‑": "-",
	"…": "...", " ": " ", " ": " ", " ": " ", " ": " ", " ": " ",
	"•": " ", "·": " ", "€": "EUR",
}

# engine commands ([x...]) are skipped when looking for numbers or words
_NUMBER_RE = re.compile(r"\[[^\]]*\]|(?<![\d.,])\d{5,}(?![\d])")
_WORD_START_RE = re.compile(r"\[[^\]]*\]|([^\W_])")
_ENCODING = "cp437"     # the engine's code page


def _encodeChar(ch):
	try:
		ch.encode(_ENCODING)
		return ch
	except UnicodeEncodeError:
		pass
	base = "".join(c for c in unicodedata.normalize("NFKD", ch) if not unicodedata.combining(c))
	try:
		base.encode(_ENCODING)
		return base if base.strip() else " "
	except UnicodeEncodeError:
		return " "


def _encodeText(text, allowCommands=False):
	"""Unicode -> text the engine can read (characters of its code page).
	Unless allowCommands, square brackets (the engine's command character)
	become parentheses, so that text cannot contain engine commands."""
	out = []
	for ch in text:
		if ch in _PUNCT_MAP:
			out.append(_PUNCT_MAP[ch])
			continue
		o = ord(ch)
		if o < 0x20 or o == 0x7f:
			out.append(" ")
		elif o < 0x7f:
			out.append(ch)
		else:
			out.append(_encodeChar(ch))
	s = "".join(out)
	if not allowCommands:
		s = s.replace("[", "(").replace("]", ")")
	return s


def _groupNumbers(text, sep):
	"""'Number processing': long digit runs get thousands separators."""
	def group(m):
		t = m.group(0)
		return t if t.startswith("[") else format(int(t), ",").replace(",", sep)
	return _NUMBER_RE.sub(group, text)


def _wordStart(s):
	"""offset of the first letter or digit of s outside engine commands"""
	for m in _WORD_START_RE.finditer(s):
		if m.group(1):
			return m.start(1)
	return -1


class _Utterance(object):
	"""Engine text of one utterance, with its index marks."""
	def __init__(self, prefix, lang):
		self.parts = [prefix]
		self.lang = lang
		self.groups = []        # mark FIRST_MARK + k -> NVDA indexes reported there
		self.pending = []       # indexes waiting for the next word
		self.hasText = False

	def full(self):
		return FIRST_MARK + len(self.groups) > LAST_MARK

	def addText(self, s):
		"""s: engine text (may contain our own commands, none from the user
		unless allowed).  Pending indexes become a mark right before the
		first letter or digit of s, where it does not change the speech."""
		if self.pending:
			at = _wordStart(s)
			if at >= 0:
				k = FIRST_MARK + len(self.groups)
				self.groups.append(self.pending)
				self.pending = []
				s = "%s[i%d]%s" % (s[:at], k, s[at:])
		self.parts.append(s)
		if s.strip():
			self.hasText = True

	def addCommand(self, cmd):
		self.parts.append(cmd)

	def text(self):
		return " ".join(self.parts) + " ~|"


class SynthDriver(BaseSynthDriver):
	name = "keynote"
	# Translators: name of the synthesizer in the synthesizer selection dialog
	description = _("Keynote Gold Multimedia")

	supportedSettings = (
		BaseSynthDriver.VoiceSetting(),
		BaseSynthDriver.RateSetting(),
		BaseSynthDriver.PitchSetting(),
		BaseSynthDriver.InflectionSetting(),
		BaseSynthDriver.VolumeSetting(),
		# Translators: a setting in the voice settings panel
		DriverSetting("headsize", _("&Head size"), availableInSettingsRing=True, defaultVal="1"),
		# Translators: a setting in the voice settings panel
		DriverSetting("excitation", _("E&xcitation"), availableInSettingsRing=True, defaultVal="3"),
		# Translators: a setting in the voice settings panel
		NumericDriverSetting("unvoicedVolume", _("&Unvoiced volume"), availableInSettingsRing=True, defaultVal=50),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("abbreviations", _("Expand &abbreviations"), availableInSettingsRing=False, defaultVal=True),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("phrasePrediction", _("&Phrase prediction"), availableInSettingsRing=False, defaultVal=True),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("numberProcessing", _("Group long &numbers"), availableInSettingsRing=False, defaultVal=False),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("embeddedCommands", _("Allow &embedded commands"), availableInSettingsRing=False, defaultVal=False),
	)
	supportedCommands = {
		IndexCommand,
		CharacterModeCommand,
		BreakCommand,
		PitchCommand,
		RateCommand,
		LangChangeCommand,
	}
	supportedNotifications = {synthIndexReached, synthDoneSpeaking}

	@classmethod
	def check(cls):
		try:
			_loadDll()
			return True
		except Exception:
			log.debugWarning("Keynote engine DLL could not be loaded", exc_info=True)
			return False

	def __init__(self):
		super(SynthDriver, self).__init__()
		self._dll = _loadDll()
		self._handle = self._dll.knv_open()
		if not self._handle:
			raise RuntimeError("knv_open failed")
		self._voice = "english"
		self._rate = 50
		self._pitch = 50
		self._inflection = 50
		self._volume = 100
		self._headsize = "1"
		self._excitation = "3"
		self._unvoiced = 50
		self._abbreviations = True
		self._phrasePrediction = True
		self._numberProcessing = False
		self._embedded = False
		self._generation = 0          # incremented by cancel()
		self._job = None
		self._groups = []             # marks of the utterance being spoken
		self._pending = None          # last audio block not yet fed
		self._player = nvwave.WavePlayer(
			channels=1,
			samplesPerSec=SAMPLE_RATE,
			bitsPerSample=16,
			outputDevice=_outputDevice(),
		)
		self._queue = queue.Queue()
		self._callback = AUDIO_CALLBACK(self._onAudio)   # keep a reference
		self._thread = threading.Thread(target=self._worker, name="Keynote speech")
		self._thread.daemon = True
		self._thread.start()

	def terminate(self):
		self.cancel()
		self._queue.put(None)
		self._thread.join(5)
		if not self._thread.is_alive() and self._handle:
			self._dll.knv_close(self._handle)
			self._handle = None
		try:
			self._player.close()
		except Exception:
			pass
		super(SynthDriver, self).terminate()

	# ------------------------------------------------------------------
	# speech

	def _prefix(self, rate, pitch, charMode):
		"""engine commands that set up an utterance (the engine is reset to
		its defaults before each one)"""
		cmds = [
			"[r%d]" % _rateToR(rate),
			"[e%d]" % int(self._excitation),
			"[v%d]" % int(self._headsize),
			self._pitchCommands(pitch),
			"[u%d]" % _unvoicedToU(self._unvoiced),
			"[n10,%d]" % (0 if self._abbreviations else 1),
			"[~1,%d]" % (0 if self._phrasePrediction else 1),
		]
		if charMode:
			cmds.append("[n1,1]")
		return "".join(cmds)

	def _pitchCommands(self, pitch):
		# [v] and [f] reset the inflection, so [h] always follows [f]
		return "[f%d][h%d]" % (_pitchToHz(pitch), _inflectionToH(self._inflection))

	@staticmethod
	def _langForCode(code, default):
		if not code:
			return default
		code = code.lower().replace("-", "_")
		return _LANG_BY_CODE.get(code.split("_")[0], default)

	def speak(self, speechSequence):
		rate = self._rate
		pitch = self._pitch
		volume = self._volume
		embedded = self._embedded
		lang = self._voice
		charMode = False
		items = []       # ("utt", _Utterance, volume), ("index", n), ("break", ms)
		utt = [None]

		def current():
			if utt[0] is None:
				utt[0] = _Utterance(self._prefix(rate, pitch, charMode), lang)
			return utt[0]

		def close():
			u = utt[0]
			utt[0] = None
			if u is None:
				return
			if u.hasText:
				items.append(("utt", u, volume))
			else:
				for group in u.groups:
					items.extend(("index", i) for i in group)
			items.extend(("index", i) for i in u.pending)

		for item in speechSequence:
			if isinstance(item, str):
				s = _encodeText(item, embedded)
				if self._numberProcessing:
					s = _groupNumbers(s, "," if lang == "english" else ".")
				if not s.strip():
					continue
				u = current()
				if u.pending and u.full():
					# out of mark values: continue in a new utterance
					pending = u.pending
					u.pending = []
					close()
					u = current()
					u.pending = pending
				u.addText(s)
			elif isinstance(item, IndexCommand):
				if utt[0] is None:
					items.append(("index", item.index))
				else:
					utt[0].pending.append(item.index)
			elif isinstance(item, CharacterModeCommand):
				if bool(item.state) != charMode:
					charMode = bool(item.state)
					if utt[0] is not None:
						utt[0].addCommand("[n1,1]" if charMode else "[n1,0]")
			elif isinstance(item, PitchCommand):
				newPitch = _clamp(int(round(item.newValue)), 0, 100)
				if newPitch != pitch:
					pitch = newPitch
					if utt[0] is not None:
						utt[0].addCommand(self._pitchCommands(pitch))
			elif isinstance(item, RateCommand):
				newRate = _clamp(int(round(item.newValue)), 0, 100)
				if newRate != rate:
					rate = newRate
					if utt[0] is not None:
						utt[0].addCommand("[r%d]" % _rateToR(rate))
			elif isinstance(item, LangChangeCommand):
				newLang = self._langForCode(item.lang, self._voice)
				if newLang != lang:
					# the engine switches language between utterances
					close()
					lang = newLang
			elif isinstance(item, BreakCommand):
				close()
				items.append(("break", item.time))
		close()
		self._queue.put((items, self._generation))

	def cancel(self):
		self._generation += 1
		# drop jobs that have not started
		try:
			while True:
				job = self._queue.get_nowait()
				if job is None:
					self._queue.put(None)
					break
		except queue.Empty:
			pass
		if self._handle:
			self._dll.knv_abort(self._handle)
		self._player.stop()

	def pause(self, switch):
		self._player.pause(switch)

	# ------------------------------------------------------------------
	# worker thread

	def _cancelled(self, generation):
		return generation != self._generation

	def _notifier(self, indexes):
		def notify():
			for i in indexes:
				synthIndexReached.notify(synth=self, index=i)
		return notify

	def _feedPending(self, onDone=None):
		data = self._pending
		self._pending = None
		if data is None:
			if onDone is None:
				return
			data = b"\0\0\0\0"   # two silent samples to carry the callback
		self._player.feed(data, onDone=onDone)

	def _onAudio(self, user, samples, count, mark):
		generation = self._job
		if self._cancelled(generation):
			return 1
		if count > 0:
			data = ctypes.string_at(samples, count * 2)
			# keep one block back, so that an index can be attached to its end
			self._feedPending()
			self._pending = data
		elif FIRST_MARK <= mark < FIRST_MARK + len(self._groups):
			self._feedPending(onDone=self._notifier(self._groups[mark - FIRST_MARK]))
		return 1 if self._cancelled(generation) else 0

	def _speakUtterance(self, generation, utt, volume):
		text = utt.text().encode(_ENCODING, "replace")
		self._groups = utt.groups
		if self._cancelled(generation):
			return
		rc = self._dll.knv_speak(self._handle, text, _LANG_INDEX[utt.lang], volume, self._callback, None)
		if rc:
			log.debugWarning("Keynote: knv_speak returned %d" % rc)

	def _worker(self):
		while True:
			job = self._queue.get()
			if job is None:
				break
			items, generation = job
			self._job = generation
			self._pending = None
			try:
				for item in items:
					if self._cancelled(generation):
						break
					kind = item[0]
					if kind == "utt":
						self._speakUtterance(generation, item[1], item[2])
					elif kind == "index":
						self._feedPending(onDone=self._notifier([item[1]]))
					elif kind == "break":
						self._feedPending()
						self._pending = b"\0\0" * int(SAMPLE_RATE * item[1] / 1000)
				if not self._cancelled(generation):
					self._feedPending()
					self._player.idle()
				self._pending = None
				if not self._cancelled(generation):
					synthDoneSpeaking.notify(synth=self)
			except Exception:
				log.error("Keynote speech thread", exc_info=True)

	# ------------------------------------------------------------------
	# settings

	def _get_availableVoices(self):
		return OrderedDict((v[0], VoiceInfo(v[0], v[1], v[2])) for v in LANGUAGES)

	def _get_voice(self):
		return self._voice

	def _set_voice(self, value):
		if value in _LANG_INDEX:
			self._voice = value

	def _get_language(self):
		return LANGUAGES[_LANG_INDEX[self._voice]][2]

	def _get_rate(self):
		return self._rate

	def _set_rate(self, value):
		self._rate = _clamp(int(value), 0, 100)

	def _get_pitch(self):
		return self._pitch

	def _set_pitch(self, value):
		self._pitch = _clamp(int(value), 0, 100)

	def _get_inflection(self):
		return self._inflection

	def _set_inflection(self, value):
		self._inflection = _clamp(int(value), 0, 100)

	def _get_volume(self):
		return self._volume

	def _set_volume(self, value):
		self._volume = _clamp(int(value), 0, 100)

	def _get_headsize(self):
		return self._headsize

	def _set_headsize(self, value):
		if str(value) in self._get_availableHeadsizes():
			self._headsize = str(value)

	def _get_availableHeadsizes(self):
		# the engine has three head sizes ([v1]..[v3]); other values act as 1
		return OrderedDict((str(i), StringParameterInfo(str(i), str(i))) for i in range(1, 4))

	def _get_excitation(self):
		return self._excitation

	def _set_excitation(self, value):
		if str(value) in self._get_availableExcitations():
			self._excitation = str(value)

	def _get_availableExcitations(self):
		return OrderedDict((str(i), StringParameterInfo(str(i), str(i))) for i in range(1, 8))

	def _get_unvoicedVolume(self):
		return self._unvoiced

	def _set_unvoicedVolume(self, value):
		self._unvoiced = _clamp(int(value), 0, 100)

	def _get_abbreviations(self):
		return self._abbreviations

	def _set_abbreviations(self, value):
		self._abbreviations = bool(value)

	def _get_phrasePrediction(self):
		return self._phrasePrediction

	def _set_phrasePrediction(self, value):
		self._phrasePrediction = bool(value)

	def _get_numberProcessing(self):
		return self._numberProcessing

	def _set_numberProcessing(self, value):
		self._numberProcessing = bool(value)

	def _get_embeddedCommands(self):
		return self._embedded

	def _set_embeddedCommands(self, value):
		self._embedded = bool(value)
