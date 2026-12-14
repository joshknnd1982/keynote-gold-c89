#!/bin/sh
# Test the NVDA driver on Linux against stand-in NVDA modules (fakenvda/):
# builds the library and the driver interface as a shared library and loads
# it as lib/x64/keynote.dll (about a minute and ~130 MB of RAM per file).
set -e
cd "$(dirname "$0")"
CC=${CC:-cc}
rm -rf build/keynote && mkdir -p build/keynote/lib/x64 build/obj
cp ../addon/synthDrivers/keynote/__init__.py build/keynote/
for f in ../../src/*.c ../dll/kgnvda.c; do
    o=build/obj/$(basename "$f" .c).o
    if [ ! -f "$o" ] || [ "$f" -nt "$o" ] || [ ../../src/kg_cpu.h -nt "$o" ] || [ ../../src/kg_rt.h -nt "$o" ] || [ ../../include/kgmm.h -nt "$o" ]; then
        echo "  CC $f"
        $CC -std=c89 -pedantic -Wall -O2 -fPIC -fvisibility=hidden -I../../include -I../../src -c "$f" -o "$o"
    fi
done
$CC -shared -o build/keynote/lib/x64/keynote.dll build/obj/*.o
python3 test_driver.py
