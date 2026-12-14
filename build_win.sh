#!/bin/sh
# Windows builds with MinGW-w64 (MSVCRT runtime), 32-bit and 64-bit, that run on
# Windows XP and later: the engine library, the streaming driver (kgdrv.dll) and its
# test.  Run from an sh (Git Bash, MSYS2, or a Linux cross build).
#
#   sh build_win.sh            build both architectures and run the driver test
#   sh build_win.sh notest     build only
#
# Compilers: CC32 / CC64 (default i686-w64-mingw32-gcc / x86_64-w64-mingw32-gcc; with
# the winlibs builds: CC32=/c/winlibs/mingw32/bin/gcc CC64=/c/winlibs/mingw64/bin/gcc).
# OBJDIR: where the objects go (default build/obj; the engine is 73 files and takes a
# few minutes the first time, at most about 130 MB of RAM per file).
# OUTDIR: where the results go (default build/win: x86/ and x64/).
set -e
cd "$(dirname "$0")"
CC32=${CC32:-i686-w64-mingw32-gcc}
CC64=${CC64:-x86_64-w64-mingw32-gcc}
OBJDIR=${OBJDIR:-build/obj}
OUTDIR=${OUTDIR:-build/win}
JOBS=${JOBS:-8}
CFLAGS=${CFLAGS:-"-std=c89 -O2"}
WARN="-Wall -Wextra -pedantic"

for cc in "$CC32" "$CC64"; do
    command -v "$cc" >/dev/null 2>&1 || { echo "$cc not found (set CC32 / CC64)"; exit 1; }
done

build() {   # build <compiler> <arch> <subsystem minor version>
    cc=$1; arch=$2
    obj=$OBJDIR/$arch
    out=$OUTDIR/$arch
    bin=$(dirname "$(command -v "$cc")")
    # the compiler's own tools first: its ar, and the DLLs cc1 needs
    PATH="$bin:$PATH"; export PATH
    xp="-static -static-libgcc -Wl,--major-os-version,5,--minor-os-version,$3,--major-subsystem-version,5,--minor-subsystem-version,$3"
    mkdir -p "$obj" "$out"
    ls src/*.c | xargs -P "$JOBS" -I{} sh -c '
        o='"$obj"'/$(basename {} .c).o
        if [ ! -f "$o" ] || [ {} -nt "$o" ]; then
            echo "  ['"$arch"'] {}"
            "'"$cc"'" '"$CFLAGS"' -Iinclude -Isrc -c {} -o "$o" || exit 255
        fi'
    rm -f "$obj/libkgmm.a"
    ar rcs "$obj/libkgmm.a" "$obj"/kg*.o
    "$cc" $CFLAGS $WARN -Iinclude -DKGD_STATIC -c driver/kgdrv.c -o "$obj/drv_s.o"
    "$cc" $CFLAGS $WARN -Iinclude -DKGD_BUILD -c driver/kgdrv.c -o "$obj/drv_d.o"
    rm -f "$obj/libkgdrv.a"
    cp "$obj/libkgmm.a" "$obj/libkgdrv.a"
    ar rs "$obj/libkgdrv.a" "$obj/drv_s.o" 2>/dev/null
    "$cc" -shared $xp -s -o "$out/kgdrv.dll" "$obj/drv_d.o" "$obj/libkgmm.a" -lm
    "$cc" $CFLAGS -Wall -Iinclude -Idriver -DKGD_STATIC test/kgd_test.c -o "$obj/kgd_test.exe" "$obj/libkgdrv.a" -lm
    echo "[$arch] built $out/kgdrv.dll"
}

build "$CC32" x86 1
build "$CC64" x64 2

if [ "$1" != notest ]; then
    for arch in x86 x64; do
        echo "[$arch] driver test"
        "$OBJDIR/$arch/kgd_test.exe"
    done
fi
