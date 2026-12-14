#!/bin/sh
# Build the Keynote Gold NVDA add-on with the MinGW-w64 cross compilers
# (Linux, macOS, or an MSYS2 shell on Windows): the engine DLL for 32-bit and
# 64-bit NVDA, then keynote-<version>.nvda-addon.
#
# Debian/Ubuntu: apt install gcc-mingw-w64-i686 gcc-mingw-w64-x86-64
# macOS:         brew install mingw-w64
# MSYS2:         pacman -S mingw-w64-i686-gcc mingw-w64-x86_64-gcc
# Override the compilers with CC32 / CC64 if they have other names.
# Each source file needs at most ~130 MB of RAM to compile.  By default the
# 32- and 64-bit DLLs build in parallel; JOBS=1 builds one file at a time.
set -e
cd "$(dirname "$0")"
CC32=${CC32:-i686-w64-mingw32-gcc}
CC64=${CC64:-x86_64-w64-mingw32-gcc}
ADDON=addon
DRV=$ADDON/synthDrivers/keynote
SRC="dll/kgnvda.c $(ls ../src/*.c)"
CFLAGS=${CFLAGS:-"-std=c89 -O2 -Wall"}
LDFLAGS=${LDFLAGS:-"-shared -static -static-libgcc -s"}

for cc in "$CC32" "$CC64"; do
    command -v "${cc%% *}" >/dev/null 2>&1 || { echo "$cc not found (set CC32/CC64)"; exit 1; }
done
mkdir -p "$DRV/lib/x86" "$DRV/lib/x64"

build() {   # build <compiler> <arch>
    obj=build/$2
    mkdir -p "$obj"
    for f in $SRC; do
        o=$obj/$(basename "$f" .c).o
        if [ ! -f "$o" ] || [ "$f" -nt "$o" ]; then
            echo "  [$2] $f"
            $1 $CFLAGS -I../include -I../src -c "$f" -o "$o"
        fi
    done
    $1 $LDFLAGS -o "$DRV/lib/$2/keynote.dll" $obj/*.o
}

if [ "${JOBS:-2}" -gt 1 ]; then
    build "$CC32" x86 & build "$CC64" x64 & wait
else
    build "$CC32" x86
    build "$CC64" x64
fi

VERSION=$(sed -n 's/^version *= *//p' "$ADDON/manifest.ini" | tr -d '\r ')
OUT=keynote-$VERSION.nvda-addon
echo "Packaging $OUT..."
python3 - "$ADDON" "$OUT" <<'PY'
import os, sys, zipfile
root, out = sys.argv[1], sys.argv[2]
with zipfile.ZipFile(out, "w", zipfile.ZIP_DEFLATED) as z:
    for top in ("manifest.ini", "synthDrivers", "doc"):
        p = os.path.join(root, top)
        files = [p] if os.path.isfile(p) else [os.path.join(d, f) for d, _s, fs in os.walk(p) for f in fs]
        for f in sorted(files):
            if "__pycache__" in f:
                continue
            z.write(f, os.path.relpath(f, root).replace(os.sep, "/"))
PY
echo "Built $OUT"
