#!/usr/bin/env python3
"""Examina logs do Dolphin (dolphin1) para o diagnóstico da tela preta.
Procura por erros de vídeo, leitura da ROM, DSP, ISO, e imprime as últimas
linhas de cada arquivo de log recente. Somente leitura.
"""
from pathlib import Path
import time

BASES = [
    Path(r"C:\Users\JAN\rf coop\dolphin1"),
    Path(r"E:\GAMES\Dolphin-x64"),
]
PADROES = ["Logs", "logs"]
ALVO = ("error", "warn", "fail", "invalid", "bad", "corrupt", "iso", "volume",
        "video", "d3d", "vulkan", "opengl", "open", "read")

agora = time.time()
for base in BASES:
    if not base.is_dir():
        continue
    for p in PADROES:
        d = base / p
        if d.is_dir():
            for f in sorted(d.iterdir(), key=lambda x: x.stat().st_mtime,
                            reverse=True)[:6]:
                idade = (agora - f.stat().st_mtime) / 60
                print("\n=== %s (idade %.1f min, %d bytes) ==="
                      % (f, idade, f.stat().st_size))
                try:
                    txt = f.read_text(errors="replace")
                except Exception as e:
                    print("  (ilegível:", e, ")")
                    continue
                linhas = txt.splitlines()
                for ln in linhas[-60:]:
                    low = ln.lower()
                    if any(k in low for k in ALVO) or len(ln) < 4:
                        print(" ", ln[:200])
                if not any(any(k in ln.lower() for k in ALVO) for ln in linhas):
                    print("  (sem linhas com palavras-chave; últimas 5:")
                    for ln in linhas[-5:]:
                        print("   >", ln[:160], ")")

# Também: Dolphin.ini — backend e opções de vídeo (estado ORIGINAL, não altera)
ini = Path(r"C:\Users\JAN\rf coop\dolphin1\Config\Dolphin.ini")
if ini.is_file():
    print("\n=== Dolphin.ini (backend/graficos, somente leitura) ===")
    for ln in ini.read_text(errors="replace").splitlines():
        low = ln.lower()
        if any(k in low for k in ("backend", "video", "gfx", "renderer",
                                  "vsync", "shader", "interp", "core",
                                  "thread", "speed", "emu")):
            print(" ", ln.strip())

gfx = Path(r"C:\Users\JAN\rf coop\dolphin1\Config\GFX.ini")
if gfx.is_file():
    print("\n=== GFX.ini ===")
    for ln in gfx.read_text(errors="replace").splitlines():
        print(" ", ln.strip())
