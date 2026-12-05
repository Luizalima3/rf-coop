"""Testa se um savestate conhecido leva o jogo direto ao campo.

Inicia o ModernGekko com --load-state, espera boot, tira screenshot e le
a posicao do Raguna via automacao.
"""
from __future__ import annotations

import os
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
POC = Path(r"C:\Users\JAN\.copilot\session-state\86067e19-7a6e-4092-acf5-352b0455dcf5\files\rf-recomp-poc")
STATE = POC / r"runtime-smoke-20261201-automation\user-data\StateSaves\state-20261201-034448.sav"
GAME = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\game_files\NTSC-U")
EXE = POC / r"ModernGekko\build-poc\moderngekko-run.exe"
MODULE = POC / r"module-build\gRUFEMV_recomp.dll"
USER = BASE.parent / "perfil-final" / "user-data"
AUTO = BASE / "estados" / "automation_state"


def cmd(texto, nome):
    tmp = AUTO / "staging" / (nome + ".tmp")
    tmp.write_text(texto)
    os.replace(tmp, AUTO / "commands" / nome)


def main():
    for s in ("commands", "staging", "processed", "failed", "memory", "screenshots"):
        d = AUTO / s
        d.mkdir(parents=True, exist_ok=True)
        for f in d.glob("*"):
            try: f.unlink()
            except OSError: pass
    st = AUTO / "status.txt"
    if st.exists(): st.unlink()

    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    args = [str(EXE), "--game", str(GAME), "--module", str(MODULE),
            "--user-dir", str(USER), "--automation-dir", str(AUTO),
            "--load-state", str(STATE), "--no-mods", "--graphics", "Vulkan", "--mute"]
    print(f"[state] iniciando com savestate ({STATE.stat().st_size} bytes)...", flush=True)
    r = subprocess.Popen(args, cwd=str(EXE.parent))

    print("[state] esperando boot...", flush=True)
    fim = time.time() + 240
    pronto = False
    while time.time() < fim:
        try:
            t = st.read_text(encoding="utf-8", errors="replace")
            if "booted=1" in t:
                if "state=paused" in t:
                    cmd("command=resume\n", "resume.cmd")
                    time.sleep(3)
                if "state=running" in t:
                    pronto = True
                    break
        except OSError:
            pass
        time.sleep(2)
    print(f"[state] boot: {'OK' if pronto else 'TIMEOUT'}", flush=True)
    if pronto:
        # O savestate abre na tela de nome (OKAY). Pressiona + para sair.
        print("[state] pressionando + para sair da tela de nome...", flush=True)
        for i in range(6):
            cmd("command=pad_frames\nport=0\nframes=8\nwii_plus=1\n", f"ok_{i}.cmd")
            time.sleep(1.5)
        cmd("command=clear_pad\nport=0\n", "limpar.cmd")
        time.sleep(30)  # carregamento apos sair da tela de nome
        cmd("command=screenshot\npath=screenshots/com_state.png\n", "shot.cmd")
        cmd("command=read_memory\naddress=0x92A0599C\nsize=12\npath=memory/pos.bin\n", "read.cmd")
        time.sleep(6)
        p = AUTO / "memory" / "pos.bin"
        if p.exists():
            b = p.read_bytes()
            print(f"[state] posicao: {struct.unpack('>fff', b[:12])}", flush=True)
        print(f"[state] screenshot: {AUTO / 'screenshots' / 'com_state.png'}", flush=True)
        print(f"[state] processed: {len(list((AUTO / 'processed').glob('*')))}", flush=True)
    r.terminate()
    return 0 if pronto else 1


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
