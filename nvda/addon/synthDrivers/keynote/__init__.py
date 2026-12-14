# Keynote Gold Multimedia: synthesizer driver for NVDA.
# The engine is the C89 port of Pulse Data's Keynote GOLD Multimedia (version 1.15),
# reached through its streaming driver (driver/kgdrv.h), loaded from lib/x64/kgdrv.dll
# (64-bit NVDA) or lib/x86/kgdrv.dll (32-bit NVDA).
# Written for NVDA 2025.1 (Python 3.11, 32-bit) to 2026.3 (Python 3.13, 64-bit).

import ctypes
import os
from collections import OrderedDict

from logHandler import log
from synthDriverHandler import VoiceInfo
from autoSettingsUtils.driverSetting import DriverSetting, NumericDriverSetting, BooleanDriverSetting
from autoSettingsUtils.utils import StringParameterInfo

from ._stream import StreamSynthDriver, AUDIO_CALLBACK, clamp, libraryFolder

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


HERE = os.path.dirname(os.path.abspath(__file__))

# kgd_set
(
	KGD_LANGUAGE,
	KGD_SPEED,
	KGD_PITCH,
	KGD_INFLECTION,
	KGD_HEAD,
	KGD_EXCITATION,
	KGD_UNVOICED,
	KGD_SPELL,
	KGD_ABBREV,
	KGD_PHRASE,
) = range(10)
# kgd_config
(
	CFG_TRIM_START,
	CFG_END_PAUSE_MS,
	CFG_BLOCK,
	CFG_GROUP_NUMBERS,
	CFG_RAW_COMMANDS,
	CFG_JOIN,
	CFG_MAX_PAUSE_MS,
) = range(7)

SAMPLE_RATE = 11025
#: silence kept after the last word; the engine's own is about 430 ms
END_PAUSE_MS = 60

# The voices, in the engine's order. The ids are those of version 1.0 of this add-on,
# so that a saved voice stays selected: (voice id, shown name, NVDA language code)
LANGUAGES = (
	("english", "English", "en"),
	("spanish", "Español", "es"),
	("french", "Français", "fr"),
	("german", "Deutsch", "de"),
	("italian", "Italiano", "it"),
	("dutch", "Nederlands", "nl"),
)
_LANG_INDEX = dict((entry[0], i) for i, entry in enumerate(LANGUAGES))
_LANG_BY_CODE = dict((entry[2], i) for i, entry in enumerate(LANGUAGES))

#: longest pause between sentences: id -> shown name; the id is in milliseconds
SENTENCE_PAUSES = OrderedDict(
	(
		("0", _("As the engine makes them (about 430 ms)")),
		("300", _("300 ms")),
		("200", _("200 ms")),
		("120", _("120 ms")),
		("60", _("60 ms")),
	),
)

_dll = None


def _loadDll():
	global _dll
	if _dll is not None:
		return _dll
	dll = ctypes.CDLL(os.path.join(HERE, "lib", libraryFolder(), "kgdrv.dll"))
	c_int, c_void_p, c_char_p = ctypes.c_int, ctypes.c_void_p, ctypes.c_char_p
	for name, restype, argtypes in (
		("kgd_version", c_int, []),
		("kgd_engine_version", c_char_p, []),
		("kgd_sample_rate", c_int, []),
		("kgd_num_languages", c_int, []),
		("kgd_open", c_void_p, []),
		("kgd_close", None, [c_void_p]),
		("kgd_config", c_int, [c_void_p, c_int, c_int]),
		("kgd_begin", c_int, [c_void_p, AUDIO_CALLBACK, c_void_p]),
		("kgd_set", c_int, [c_void_p, c_int, c_int]),
		("kgd_text", c_int, [c_void_p, c_char_p, c_int]),
		("kgd_mark", c_int, [c_void_p, c_int]),
		("kgd_silence", c_int, [c_void_p, c_int]),
		("kgd_end", c_int, [c_void_p]),
		("kgd_abort", None, [c_void_p]),
		("kgd_set_volume", None, [c_void_p, c_int]),
		("kgd_percent_to_speed", c_int, [c_int]),
		("kgd_percent_to_pitch", c_int, [c_int]),
		("kgd_percent_to_inflection", c_int, [c_int]),
		("kgd_percent_to_unvoiced", c_int, [c_int]),
	):
		function = getattr(dll, name)
		function.restype = restype
		function.argtypes = argtypes
	if dll.kgd_version() < 0x0200:
		raise RuntimeError("kgdrv.dll is too old")
	if dll.kgd_sample_rate() != SAMPLE_RATE or dll.kgd_num_languages() != len(LANGUAGES):
		raise RuntimeError("kgdrv.dll is not the library this driver was written for")
	_dll = dll
	return dll


class SynthDriver(StreamSynthDriver):
	name = "keynote"
	# Translators: name of the synthesizer in the synthesizer selection dialog
	description = _("Keynote Gold Multimedia")
	sampleRate = SAMPLE_RATE
	logName = "Keynote Gold"

	supportedSettings = (
		StreamSynthDriver.VoiceSetting(),
		StreamSynthDriver.RateSetting(),
		StreamSynthDriver.PitchSetting(),
		StreamSynthDriver.InflectionSetting(),
		StreamSynthDriver.VolumeSetting(),
		# Translators: a setting in the voice settings panel
		DriverSetting("headsize", _("&Head size"), availableInSettingsRing=True, defaultVal="1"),
		# Translators: a setting in the voice settings panel
		DriverSetting("excitation", _("E&xcitation"), availableInSettingsRing=True, defaultVal="3"),
		# Translators: a setting in the voice settings panel
		NumericDriverSetting("unvoicedVolume", _("&Unvoiced volume"), availableInSettingsRing=True, defaultVal=50),
		DriverSetting(
			"sentencepause",
			# Translators: a list in the voice settings panel
			_("&Longest pause between sentences"),
			availableInSettingsRing=True,
			defaultVal="0",
		),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("abbreviations", _("Expand a&bbreviations"), availableInSettingsRing=False, defaultVal=True),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("phrasePrediction", _("Phrase pre&diction"), availableInSettingsRing=False, defaultVal=True),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("numberProcessing", _("Group long &numbers"), availableInSettingsRing=False, defaultVal=False),
		# Translators: a checkbox in the voice settings panel
		BooleanDriverSetting("embeddedCommands", _("Allow &embedded commands"), availableInSettingsRing=False, defaultVal=False),
	)

	@classmethod
	def check(cls):
		try:
			_loadDll()
			return True
		except Exception:
			log.debugWarning("Keynote Gold: the engine could not be loaded", exc_info=True)
			return False

	def __init__(self):
		super().__init__()
		dll = self._dll = _loadDll()
		self._handle = dll.kgd_open()
		if not self._handle:
			raise RuntimeError("kgd_open failed")
		self._voice = "english"
		self._rate = 50
		self._pitch = 50
		self._inflection = 50
		self._volume = 100
		self._headsize = "1"
		self._excitation = "3"
		self._unvoiced = 50
		self._sentencepause = "0"
		self._abbreviations = True
		self._phrasePrediction = True
		self._numberProcessing = False
		self._embedded = False
		self._startStreaming()

	# ---- the engine side of StreamSynthDriver ---------------------------------------------------

	def _settingsSnapshot(self):
		return {
			"lang": _LANG_INDEX[self._voice],
			"rate": self._rate,
			"pitch": self._pitch,
			"inflection": self._inflection,
			"volume": self._volume,
			"head": int(self._headsize),
			"excitation": int(self._excitation),
			"unvoiced": self._unvoiced,
			"maxPause": int(self._sentencepause),
			"abbreviations": self._abbreviations,
			"phrase": self._phrasePrediction,
			"numbers": self._numberProcessing,
			"raw": self._embedded,
		}

	def _languageFor(self, code, default):
		"""NVDA language code (en, en_GB, fr-FR) to a language of the engine"""
		own = _LANG_INDEX[self._voice]
		if not code:
			return own
		return _LANG_BY_CODE.get(code.replace("-", "_").lower().split("_")[0], own)

	def _engineBegin(self, settings, state):
		dll, handle = self._dll, self._handle
		dll.kgd_config(handle, CFG_TRIM_START, 1)
		dll.kgd_config(handle, CFG_END_PAUSE_MS, END_PAUSE_MS)
		dll.kgd_config(handle, CFG_MAX_PAUSE_MS, settings["maxPause"] if settings["maxPause"] > 0 else -1)
		dll.kgd_config(handle, CFG_GROUP_NUMBERS, 1 if settings["numbers"] else 0)
		dll.kgd_config(handle, CFG_RAW_COMMANDS, 1 if settings["raw"] else 0)
		# NVDA puts the blanks between its pieces of text itself
		dll.kgd_config(handle, CFG_JOIN, 0)
		dll.kgd_set_volume(handle, settings["volume"])
		dll.kgd_set(handle, KGD_LANGUAGE, state.lang)
		dll.kgd_set(handle, KGD_SPEED, dll.kgd_percent_to_speed(state.rate))
		dll.kgd_set(handle, KGD_PITCH, dll.kgd_percent_to_pitch(state.pitch))
		dll.kgd_set(handle, KGD_INFLECTION, dll.kgd_percent_to_inflection(settings["inflection"]))
		dll.kgd_set(handle, KGD_HEAD, settings["head"])
		dll.kgd_set(handle, KGD_EXCITATION, settings["excitation"])
		dll.kgd_set(handle, KGD_UNVOICED, dll.kgd_percent_to_unvoiced(settings["unvoiced"]))
		dll.kgd_set(handle, KGD_SPELL, 1 if state.spell else 0)
		dll.kgd_set(handle, KGD_ABBREV, 1 if settings["abbreviations"] else 0)
		dll.kgd_set(handle, KGD_PHRASE, 1 if settings["phrase"] else 0)
		result = dll.kgd_begin(handle, self._callback, None)
		if result < 0:
			raise RuntimeError("kgd_begin returned %d" % result)

	def _engineText(self, text):
		data = text.encode("utf-8", "replace")
		return self._dll.kgd_text(self._handle, data, len(data))

	def _engineMark(self, markId):
		return self._dll.kgd_mark(self._handle, markId)

	def _engineSilence(self, ms):
		return self._dll.kgd_silence(self._handle, ms)

	# this engine takes every change in the middle of an utterance

	def _enginePitch(self, settings, state):
		self._dll.kgd_set(self._handle, KGD_PITCH, self._dll.kgd_percent_to_pitch(state.pitch))

	def _engineRate(self, settings, state):
		self._dll.kgd_set(self._handle, KGD_SPEED, self._dll.kgd_percent_to_speed(state.rate))

	def _engineSpell(self, settings, state):
		self._dll.kgd_set(self._handle, KGD_SPELL, 1 if state.spell else 0)
		return True

	def _engineLanguage(self, settings, state):
		self._dll.kgd_set(self._handle, KGD_LANGUAGE, state.lang)
		return True

	def _engineEnd(self):
		return self._dll.kgd_end(self._handle)

	def _engineAbort(self):
		if self._handle:
			self._dll.kgd_abort(self._handle)

	def _engineVolume(self, percent):
		if self._handle:
			self._dll.kgd_set_volume(self._handle, percent)

	def _engineClose(self):
		if self._handle:
			self._dll.kgd_close(self._handle)
			self._handle = None

	# ---- settings ------------------------------------------------------------------------------

	def _getAvailableVoices(self):
		return OrderedDict((entry[0], VoiceInfo(entry[0], entry[1], entry[2])) for entry in LANGUAGES)

	def _get_voice(self):
		return self._voice

	def _set_voice(self, value):
		if value in _LANG_INDEX:
			self._voice = value

	def _get_rate(self):
		return self._rate

	def _set_rate(self, value):
		self._rate = clamp(int(value), 0, 100)

	def _get_pitch(self):
		return self._pitch

	def _set_pitch(self, value):
		self._pitch = clamp(int(value), 0, 100)

	def _get_inflection(self):
		return self._inflection

	def _set_inflection(self, value):
		self._inflection = clamp(int(value), 0, 100)

	def _get_volume(self):
		return self._volume

	def _set_volume(self, value):
		self._volume = clamp(int(value), 0, 100)
		# also for the speech that is being spoken
		self._engineVolume(self._volume)

	def _get_headsize(self):
		return self._headsize

	def _set_headsize(self, value):
		if str(value) in self.availableHeadsizes:
			self._headsize = str(value)

	def _get_availableHeadsizes(self):
		# the engine has three head sizes
		return OrderedDict((str(i), StringParameterInfo(str(i), str(i))) for i in range(1, 4))

	def _get_excitation(self):
		return self._excitation

	def _set_excitation(self, value):
		if str(value) in self.availableExcitations:
			self._excitation = str(value)

	def _get_availableExcitations(self):
		return OrderedDict((str(i), StringParameterInfo(str(i), str(i))) for i in range(1, 8))

	def _get_unvoicedVolume(self):
		return self._unvoiced

	def _set_unvoicedVolume(self, value):
		self._unvoiced = clamp(int(value), 0, 100)

	def _get_availableSentencepauses(self):
		return OrderedDict((key, StringParameterInfo(key, name)) for key, name in SENTENCE_PAUSES.items())

	def _get_sentencepause(self):
		return self._sentencepause

	def _set_sentencepause(self, value):
		if value in SENTENCE_PAUSES:
			self._sentencepause = value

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
