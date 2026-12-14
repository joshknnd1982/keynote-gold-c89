@echo off
rem Build the Keynote Gold NVDA add-on on Windows with MinGW-w64 (MSYS2):
rem   pacman -S mingw-w64-i686-gcc mingw-w64-x86_64-gcc
rem Set MINGW32 / MINGW64 if your toolchains are elsewhere.  Needs tar.exe
rem (Windows 10 and later) for packaging.
setlocal enabledelayedexpansion
cd /d "%~dp0"
if "%MINGW32%"=="" set MINGW32=C:\msys64\mingw32\bin
if "%MINGW64%"=="" set MINGW64=C:\msys64\mingw64\bin
set DRV=addon\synthDrivers\keynote
set SRC=dll\kgnvda.c
for %%f in (..\src\*.c) do set SRC=!SRC! %%f
set FLAGS=-std=c89 -O2 -Wall -I..\include -I..\src -shared -static -static-libgcc -s
if not exist %DRV%\lib\x86 mkdir %DRV%\lib\x86
if not exist %DRV%\lib\x64 mkdir %DRV%\lib\x64
echo Building 32-bit engine...
"%MINGW32%\gcc.exe" %FLAGS% -o %DRV%\lib\x86\keynote.dll %SRC% || goto :fail
echo Building 64-bit engine...
"%MINGW64%\gcc.exe" %FLAGS% -o %DRV%\lib\x64\keynote.dll %SRC% || goto :fail
for /f "tokens=2 delims==" %%v in ('findstr /b "version" addon\manifest.ini') do set VERSION=%%v
set VERSION=%VERSION: =%
set OUT=keynote-%VERSION%.nvda-addon
echo Packaging %OUT%...
if exist %OUT% del %OUT%
pushd addon
tar.exe -a -c -f ..\%OUT%.zip manifest.ini synthDrivers doc || (popd & goto :fail)
popd
ren %OUT%.zip %OUT%
echo Built %OUT%
exit /b 0
:fail
echo Build failed.
exit /b 1
