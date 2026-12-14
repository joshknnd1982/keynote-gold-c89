#!/bin/sh
# Build the Keynote Gold add-on for NVDA: nvda/keynote-<version>.nvda-addon
# It holds the driver (addon/synthDrivers/keynote) and the engine library for 64-bit
# NVDA (2026 and later) and 32-bit NVDA (2025).
#
# Needs the MinGW-w64 compilers. With the winlibs builds:
#   CC32=/c/winlibs/mingw32/bin/gcc CC64=/c/winlibs/mingw64/bin/gcc sh nvda/build_addon.sh
# The engine is 73 big files: the first build takes a few minutes. OBJDIR says where
# the objects go (see build_win.sh). "sh nvda/build_addon.sh test" also runs the test.
set -e
cd "$(dirname "$0")/.."

sh build_win.sh notest

rm -rf nvda/addon/synthDrivers/keynote/lib nvda/addon/synthDrivers/keynote/__pycache__
mkdir -p nvda/addon/synthDrivers/keynote/lib/x86 nvda/addon/synthDrivers/keynote/lib/x64
cp "${OUTDIR:-build/win}/x86/kgdrv.dll" nvda/addon/synthDrivers/keynote/lib/x86/
cp "${OUTDIR:-build/win}/x64/kgdrv.dll" nvda/addon/synthDrivers/keynote/lib/x64/
python sapi/tools/check_imports.py nvda/addon/synthDrivers/keynote/lib/x86/kgdrv.dll \
    nvda/addon/synthDrivers/keynote/lib/x64/kgdrv.dll

if [ "$1" = test ]; then
    python nvda/test/test_driver.py
fi

VERSION=$(sed -n 's/^version *= *//p' nvda/addon/manifest.ini | tr -d '\r ')
OUT=nvda/keynote-$VERSION.nvda-addon
rm -f "$OUT"
python - nvda/addon "$OUT" <<'PY'
import os, sys, zipfile
root, out = sys.argv[1], sys.argv[2]
with zipfile.ZipFile(out, "w", zipfile.ZIP_DEFLATED, compresslevel=9) as z:
    for top in ("manifest.ini", "synthDrivers", "doc"):
        p = os.path.join(root, top)
        files = [p] if os.path.isfile(p) else [os.path.join(d, f) for d, _s, fs in os.walk(p) for f in fs]
        for f in sorted(files):
            if "__pycache__" not in f:
                z.write(f, os.path.relpath(f, root).replace(os.sep, "/"))
print("built %s, %d bytes" % (out, os.path.getsize(out)))
PY
