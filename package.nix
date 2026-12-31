# Keynote Gold for Speech Dispatcher, on NixOS and Sona Linux.
#
#   nix-build -E 'with import <nixpkgs> { config.allowUnfree = true; }; callPackage ./package.nix { }'
#
# What it installs:
#   bin/sd_keynote-gold               the Speech Dispatcher module (linux/)
#   bin/keynote-gold-say       says a text without Speech Dispatcher
#   bin/keynote-gold-voice-setup   adds the voice to your own Speech Dispatcher
#   bin/keynote-gold-settings  the engine's own settings
# nixos-module.nix adds the voice for everybody on a computer.
#
# License: this repository gives no license for the engine, which was rebuilt
# from a commercial program or carries data from one (README.md), so the
# package says "unfree". The files in linux/ are under the MIT license.
{ lib, stdenv, python3, coreutils, pipewire }:

stdenv.mkDerivation {
  pname = "keynote-gold-speechd";
  version = "1.0.0";
  src = lib.cleanSource ./.;

  nativeBuildInputs = [ python3 ];
  dontConfigure = true;

  buildPhase = ''
    runHook preBuild
    make -j$NIX_BUILD_CORES CC=$CC libkgmm.a
    $CC -std=gnu11 -O2 -Wall -Wextra -Ilinux -Iinclude -Isrc -Idriver -DKGD_STATIC -o sd_keynote-gold \
      linux/sd_engine.c linux/adapter.c driver/kgdrv.c libkgmm.a -lpthread -lm
    runHook postBuild
  '';

  doCheck = true;
  checkPhase = ''
    runHook preCheck
    make -j$NIX_BUILD_CORES CC=$CC check
    python3 linux/test_module.py ./sd_keynote-gold
    runHook postCheck
  '';

  installPhase = ''
    runHook preInstall
    install -Dm755 sd_keynote-gold $out/bin/sd_keynote-gold
    mkdir -p $out/libexec/speech-dispatcher-modules
    ln -s $out/bin/sd_keynote-gold $out/libexec/speech-dispatcher-modules/sd_keynote-gold
    install -Dm644 linux/keynote-gold.conf $out/etc/speech-dispatcher/modules/keynote-gold.conf
    for f in say settings voice-setup; do
      substitute linux/$f.sh $out/bin/keynote-gold-$f \
        --subst-var-by shell ${stdenv.shell} --subst-var out \
        --subst-var-by coreutils ${coreutils} \
        --subst-var-by module keynote-gold --subst-var-by command keynote-gold \
        --subst-var-by title "Keynote Gold"
      chmod 755 $out/bin/keynote-gold-$f
    done
    mkdir -p $out/share/applications
    substitute linux/voice-setup.desktop $out/share/applications/keynote-gold-voice-setup.desktop \
      --subst-var-by command keynote-gold --subst-var-by title "Keynote Gold"
    runHook postInstall
  '';

  passthru.speechdModules = [ "keynote-gold" ];

  meta = {
    description = "Keynote GOLD Multimedia, voices for English, Spanish, French, German, Italian and Dutch, for Speech Dispatcher";
    homepage = "https://github.com/joshknnd1982/keynote-gold-c89";
    license = lib.licenses.unfree;
    platforms = [ "x86_64-linux" ];
    mainProgram = "keynote-gold-say";
  };
}
