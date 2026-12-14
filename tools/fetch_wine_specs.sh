#!/bin/sh
# Win16 export-ordinal tables (used only to name imported API functions)
cd "$(dirname "$0")/specs" || exit 1
B=https://raw.githubusercontent.com/wine-mirror/wine/master/dlls
curl -sLo krnl386.exe16.spec $B/krnl386.exe16/krnl386.exe16.spec
curl -sLo user.exe16.spec    $B/user.exe16/user.exe16.spec
curl -sLo mmsystem.spec      $B/mmsystem.dll16/mmsystem.dll16.spec
curl -sLo keyboard.drv16.spec $B/keyboard.drv16/keyboard.drv16.spec
