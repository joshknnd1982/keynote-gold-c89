# Keynote GOLD Multimedia in portable C89 (kgmm)

A reimplementation of Pulse Data's Keynote GOLD Multimedia software speech synthesizer as a self-contained C89 library, with an NVDA synthesizer add-on. Output is identical byte for byte to the original engine.

- English, Spanish, French, German, Italian and Dutch
- All speech parameters and the original VoiceCard byte protocol
- Index marks; no data files
- NVDA add-on for 32-bit and 64-bit NVDA

## Download

Compiled packages are under [Releases](https://github.com/joshknnd1982/keynote-gold-c89/releases). To install the NVDA add-on, open the `.nvda-addon` file while NVDA is running.

## Build

```sh
make -j4
make check
```

The add-on is built on Windows with `nvda\build_addon.bat` and both MinGW-w64 toolchains.

## Documentation

- [Full technical README](https://github.com/joshknnd1982/keynote-gold-c89/blob/main/README.md)
- [NVDA add-on notes](https://github.com/joshknnd1982/keynote-gold-c89/blob/main/nvda/README.md)

## Rights

The engine logic and data derive from Pulse Data International's copyrighted demo, which includes technology (c) 1997 Lernout & Hauspie. Its licence forbids reverse engineering and derivative works without written permission; see the legal note in the main README. This repository has no licence file.
