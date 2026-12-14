# Generation pipeline (provenance)

These scripts produced `src/kg_k*.c`, `src/kg_engine.mk`, `src/kg_image.c`, `src/kg_segs.h`,
`src/kg_apitab.h` and `test/expected.txt`. They are **not needed to build or use
the library**; they document how it was derived and allow regeneration.

Requirements: Python 3, `capstone` and `unicorn` (pip), and the original
Keynote GOLD Multimedia demo distribution (`kdm11508`) in `../orig/kdm11508`
or in `$KGMM_ORIG`. Run `./fetch_wine_specs.sh` once to get the Win16
ordinal tables used to name imports.

| Script | Purpose |
|---|---|
| `ne.py`, `le.py` | NE (Win16 DLL) and LE (VxD) parsers, relocations, fixups |
| `nedis.py`, `rng.py` | annotated disassembly listings |
| `win16.py` | minimal Win16 environment on Unicorn: loader, selectors, KERNEL/USER/MMSYSTEM/DOS/DPMI services, VxD stub |
| `oracle.py` | drives the original engine (queue, timer) |
| `snapshot.py` | exports the post-initialisation memory image and addresses |
| `cfg.py` | static control-flow discovery (entry points, jump tables, code pointers) |
| `x86dec.py` | independent x86-16/386 decoder |
| `gen.py` | the recompiler: x86 to C89 with flag liveness, each segment a resumable state machine, split into small functions over several files (`KG_CHUNK`, `KG_CHUNK_MAX`, `KG_FILE_CHUNKS` set the sizes) |
| `gen_image.py` | compresses the memory image into `kg_image.c`, writes thunk and constant tables |
| `refhost.py` | the library's host algorithm (protocol, mailbox, clock) on top of the original engine; produces reference audio |
| `mkcorpus.py`, `mkfuzz2.py`, `compare.py` | verification corpus and comparison |

Pipeline:

```sh
python3 snapshot.py ../build/snap
python3 gen_image.py ../build/snap ../src
python3 gen.py ../build/snap ../src
python3 refhost.py ../test/corpus/<name>.txt out.raw   # reference audio
```

`../test/t_trace.c` and `../test/trace.c` build a traced engine (`-DKG_TRACE`)
that logs registers at every instruction. Comparing that log with a Unicorn
code-hook trace is how translation errors were located.
