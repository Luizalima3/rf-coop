"""Inicia o ModernGekko, espera o boot e liga o co-op automaticamente.

Uso:
    py iniciar_tudo.py --role guest        (1 janela, modo sintetico)
    py iniciar_tudo.py --role host         (janela 1)
    py iniciar_tudo.py --role guest        (janela 2, em outro terminal)

Se --exe/--game/--module nao sao passados, usa os caminbos padrao do projeto.
"""
from __future__ import annotations

import argparse
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

BASE = Path(__file__).resolve().parent
PROJ = BASE.parents[2]
POC = Path(r"C:\Users\JAN\.copilot\session-state\86067e19-7a6e-4092-acf5-352b0455dcf5\files\rf-recomp-poc")
GAME = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\game_files\NTSC-U")


def parse_args():
    ap = argparse.ArgumentParser()
    ap.add_argument("--role", choices=("host", "guest", "teste"), default="teste")
    ap.add_argument("--exe", default=str(POC / r"ModernGekko\build-poc\moderngekko-run.exe"))
    ap.add_argument("--game", default=str(GAME))
    ap.add_argument("--module", default=str(POC / r"module-build\gRUFEMV_recomp.dll"))
    ap.add_argument("--headless", action="store_true")
    ap.add_argument("--timeout", type=float, default=180.0)
    return ap.parse_args()


def esperar_boot(auto_dir: Path, timeout: float) -> bool:
    status = auto_dir / "status.txt"
    fim = time.time() + timeout
    while time.time() < fim:
        try:
            txt = status.read_text(encoding="utf-8", errors="replace")
            if "booted=1" in txt and "state=running" in txt:
                return True
        except OSError:
            pass
        time.sleep(1.0)
    return False


def main() -> int:
    args = parse_args()
    role = "guest" if args.role == "teste" else args.role
    auto_dir = BASE / ("automation_" + args.role)
    auto_dir.mkdir(parents=True, exist_ok=True)

    # O static recomp trava o boot neste build; o fallback JIT (STATICRECOMP=0)
    # e o que chega a 30 FPS. O user-dir PRECISA ter o diretorio Wii/ copiado
    # de um perfil que ja funcionou, senao o jogo nao sai do boot.
    import os
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"

    user_dir = BASE.parent / "perfil-final" / "user-data"
    if not (user_dir / "Wii").exists():
        origem_wii = POC / r"runtime-smoke-20261202-gui\user-data\Wii"
        origem_cfg = POC / r"runtime-smoke-20261202-gui\user-data\config.ini"
        user_dir.mkdir(parents=True, exist_ok=True)
        if origem_wii.exists():
            import shutil
            shutil.copytree(origem_wii, user_dir / "Wii", dirs_exist_ok=True)
            shutil.copy2(origem_cfg, user_dir / "config.ini")

    for sub in ("commands", "staging", "processed", "failed", "memory", "screenshots"):
        (auto_dir / sub).mkdir(parents=True, exist_ok=True)

    print(f"[init] iniciando ModernGekko ({args.role})...", flush=True)
    cmd = [
        args.exe,
        "--game", args.game,
        "--module", args.module,
        "--user-dir", str(user_dir),
        "--automation-dir", str(auto_dir),
        "--no-mods", "--graphics", "Vulkan", "--mute",
    ]
    if args.headless:
        cmd += ["--headless", "--graphics", "null", "--audio", "null"]
    runner = subprocess.Popen(cmd, cwd=str(Path(args.exe).parent))

    print(f"[init] esperando boot (ate {int(args.timeout)}s)...", flush=True)
    if not esperar_boot(auto_dir, args.timeout):
        print("[init] TIMEOUT: o jogo nao completou o boot.", flush=True)
        print(f"[init] status: {auto_dir / 'status.txt'}", flush=True)
        runner.terminate()
        return 1

    print("[init] BOOT OK! Ligando o co-op...", flush=True)
    py = 01-engenharia-reversa/executavel/sys.executable
    coop = [py, str(BASE / "coop_auto.py"), "--role", role,
            "--automation-dir", str(auto_dir)]
    if args.role == "teste":
        coop.append("--sintetico")
    try:
        subprocess.run(coop)
    except KeyboardInterrupt:
        pass
    finally:
        runner.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
