"""Inicia duas instancias do ModernGekko (host + guest) e liga o co-op.

Faz, para cada janela:
  - cria user-dir proprio com Wii/ copiado do perfil que funciona
  - cria automation-dir com as subpastas necessarias
  - inicia o runner com MODERNGEKKO_STATICRECOMP=0 e --no-mods
  - espera booted=1 / state=running (~2 min cada)
  - envia resume se aparecer paused
Depois inicia coop_auto.py host (9001) e guest (9002) via UDP.

Nao altera ISO nem save. Ctrl+C encerra tudo.
"""
from __future__ import annotations

import os
import shutil
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

BASE = Path(__file__).resolve().parent
POC = Path(r"C:\Users\JAN\.copilot\session-state\86067e19-7a6e-4092-acf5-352b0455dcf5\files\rf-recomp-poc")
GAME = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\game_files\NTSC-U")
SRC_USER = POC / r"runtime-smoke-20261202-gui\user-data"
EXE = POC / r"ModernGekko\build-poc\moderngekko-run.exe"
MODULE = POC / r"module-build\gRUFEMV_recomp.dll"
SUBS = ("commands", "staging", "processed", "failed", "memory", "screenshots")


def preparar(papel: str):
    root = BASE.parent / ("perfil-" + papel)
    user = root / "user-data"
    auto = BASE / ("automation_" + papel)
    root.mkdir(parents=True, exist_ok=True)
    auto.mkdir(parents=True, exist_ok=True)
    if not (user / "Wii").exists():
        shutil.copytree(SRC_USER / "Wii", user / "Wii", dirs_exist_ok=True)
        shutil.copy2(SRC_USER / "config.ini", user / "config.ini")
    for s in SUBS:
        (auto / s).mkdir(parents=True, exist_ok=True)
        for f in (auto / s).glob("*"):
            try:
                f.unlink()
            except OSError:
                pass
    st = auto / "status.txt"
    if st.exists():
        st.unlink()
    return user, auto


STATE = POC / r"runtime-smoke-20261201-automation\user-data\StateSaves\state-20261201-034448.sav"


def iniciar_jogo(user: Path, auto: Path):
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    args = [str(EXE), "--game", str(GAME), "--module", str(MODULE),
            "--user-dir", str(user), "--automation-dir", str(auto)]
    if STATE.exists():
        args += ["--load-state", str(STATE)]
    args += ["--no-mods", "--graphics", "Vulkan", "--mute"]
    return subprocess.Popen(args, cwd=str(EXE.parent))


def esperar(auto: Path, timeout=240):
    status = auto / "status.txt"
    fim = time.time() + timeout
    while time.time() < fim:
        try:
            t = status.read_text(encoding="utf-8", errors="replace")
            if "booted=1" in t:
                if "state=paused" in t:
                    tmp = auto / "staging" / "resume.tmp"
                    tmp.write_text("command=resume\n")
                    os.replace(tmp, auto / "commands" / "resume.cmd")
                    time.sleep(3)
                if "state=running" in t:
                    # O savestate abre na tela de nome ("OKAY"). Pressiona +
                    # para entrar no campo e espera o carregamento.
                    for i in range(6):
                        tmp = auto / "staging" / f"ok{i}.tmp"
                        tmp.write_text("command=pad_frames\nport=0\nframes=8\nwii_plus=1\n")
                        os.replace(tmp, auto / "commands" / f"ok{i}.cmd")
                        time.sleep(1.5)
                    tmp = auto / "staging" / "limpar.tmp"
                    tmp.write_text("command=clear_pad\nport=0\n")
                    os.replace(tmp, auto / "commands" / "limpar.cmd")
                    time.sleep(30)
                    return True
        except OSError:
            pass
        time.sleep(2)
    return False


def main():
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    uhost, ahost = preparar("host")
    uguest, aguest = preparar("guest")

    print("[coop] iniciando HOST...", flush=True)
    rh = iniciar_jogo(uhost, ahost)
    print("[coop] iniciando GUEST...", flush=True)
    rg = iniciar_jogo(uguest, aguest)

    print("[coop] esperando boot (pode levar ~2 min por janela)...", flush=True)
    ok_h = esperar(ahost)
    ok_g = esperar(aguest)
    print(f"[coop] host={'OK' if ok_h else 'TIMEOUT'} guest={'OK' if ok_g else 'TIMEOUT'}", flush=True)
    if not (ok_h and ok_g):
        print("[coop] uma das janelas nao bootou. Abortando.", flush=True)
        rh.terminate(); rg.terminate()
        return 1

    py = 01-engenharia-reversa/executavel/sys.executable
    ph = subprocess.Popen([py, str(BASE / "coop_auto.py"), "--role", "host",
                           "--automation-dir", str(ahost)])
    pg = subprocess.Popen([py, str(BASE / "coop_auto.py"), "--role", "guest",
                           "--automation-dir", str(aguest)])
    print("[coop] COOP ATIVO! host 9001 -> guest 9002. Ctrl+C encerra.", flush=True)
    try:
        ph.wait(); pg.wait()
    except KeyboardInterrupt:
        pass
    finally:
        for p in (ph, pg, rh, rg):
            try:
                p.terminate()
            except Exception:
                pass
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
