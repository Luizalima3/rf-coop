"""Teste causal do co-op via automacao do ModernGekko.

1. Inicia o jogo com a config que功能性 (STATICRECOMP=0 + Wii/ + no-mods).
2. Espera o boot (~2 min neste recomp).
3. Le a posicao do Raguna em 0x92A0599C via read_memory.
4. Roda coop_auto.py --sintetico por 15 s (guest aplica X=52+Delta).
5. Le a posicao de novo e compara.

Nao altera ISO nem save. Usa apenas a fila de automacao.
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
GAME = Path(r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\game_files\NTSC-U")
AUTO = BASE / "estados" / "automation_teste"
USER = BASE.parent / "perfil-final" / "user-data"
POS = 0x92A02020
OFFS = (0x0C, 0x1C, 0x2C)


def cmd(texto: str, nome: str) -> None:
    tmp = AUTO / "staging" / (nome + ".tmp")
    final = AUTO / "commands" / nome
    tmp.write_text(texto, encoding="utf-8")
    os.replace(tmp, final)


def ler_posicao(tag: str) -> tuple[float, float, float] | None:
    saida = AUTO / "memory" / f"player-{tag}.bin"
    if saida.exists():
        saida.unlink()
    cmd(f"command=read_memory\naddress={hex(POS)}\nsize=0x30\npath=memory/player-{tag}.bin\n",
        f"read_{tag}.cmd")
    fim = time.time() + 10
    while time.time() < fim:
        try:
            b = saida.read_bytes()
            if len(b) >= 12:
                return tuple(struct.unpack(">f", b[o:o + 4])[0] for o in OFFS)
        except OSError:
            pass
        time.sleep(0.1)
    return None


def main() -> int:
    for sub in ("commands", "staging", "processed", "failed", "memory"):
        (AUTO / sub).mkdir(parents=True, exist_ok=True)
        for f in (AUTO / sub).glob("*"):
            try:
                f.unlink()
            except OSError:
                pass
    st_antigo = AUTO / "status.txt"
    if st_antigo.exists():
        st_antigo.unlink()
    os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
    exe = POC / r"ModernGekko\build-poc\moderngekko-run.exe"
    module = POC / r"module-build\gRUFEMV_recomp.dll"
    args = [str(exe), "--game", str(GAME), "--module", str(module),
            "--user-dir", str(USER), "--automation-dir", str(AUTO),
            "--no-mods", "--graphics", "Vulkan", "--mute"]
    print("[teste] iniciando jogo...", flush=True)
    runner = subprocess.Popen(args, cwd=str(exe.parent))

    status = AUTO / "status.txt"
    print("[teste] esperando boot (ate 210 s)...", flush=True)
    fim = time.time() + 210
    pronto = False
    while time.time() < fim:
        try:
            t = status.read_text(encoding="utf-8", errors="replace")
            if "booted=1" in t:
                if "state=paused" in t:
                    cmd("command=resume\n", "resume_inicial.cmd")
                    time.sleep(3)
                if "state=running" in t:
                    pronto = True
                    break
        except OSError:
            pass
        time.sleep(2)
    if not pronto:
        print("[teste] TIMEOUT no boot", flush=True)
        print("[teste] status:", status.read_text(errors="replace")[:200] if status.exists() else "ausente", flush=True)
        runner.terminate()
        return 1

    print("[teste] BOOT OK. lendo posicao inicial...", flush=True)
    antes = ler_posicao("antes")
    print(f"[teste] ANTES: {antes}", flush=True)

    py = 01-engenharia-reversa/executavel/sys.executable
    coop = [py, str(BASE / "coop_auto.py"), "--role", "guest", "--sintetico",
            "--pos", hex(POS), "--automation-dir", str(AUTO)]
    print("[teste] rodando coop sintetico por 18 s...", flush=True)
    proc = subprocess.Popen(coop)
    time.sleep(18)
    proc.terminate()
    try:
        proc.wait(timeout=5)
    except subprocess.TimeoutExpired:
        proc.kill()

    depois = ler_posicao("depois")
    print(f"[teste] DEPOIS: {depois}", flush=True)
    if antes and depois:
        d = tuple(round(depois[i] - antes[i], 2) for i in range(3))
        print(f"[teste] DELTA: {d}", flush=True)
        print("[teste] RESULTADO:", "PASSOU" if abs(d[0]) > 1 else "FALHOU (X nao mudou)", flush=True)
    runner.terminate()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
