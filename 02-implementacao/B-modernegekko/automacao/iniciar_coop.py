"""Inicia o mod co-op completo: 2 pontes de posicao + 2 sincronizacoes.

Abre 4 processos filhos (um por Dolphin/papel). Ctrl+C encerra todos e
pede a cada ponte que restaure o NPC antes de sair.

Uso:
    py iniciar_coop.py
    py iniciar_coop.py --verificar        # so checa os processos e sai
"""
from __future__ import annotations

import argparse
import os
import signal
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parent
VENV_PY = RAIZ / ".venv" / "Scripts" / "python.exe"
PY = str(VENV_PY) if VENV_PY.exists() else 01-engenharia-reversa/executavel/sys.executable

PONTE = RAIZ / "02-implementacao/C-dolphin/prototipos/coop_bridge.py"
SYNC = RAIZ / "sync_variaveis.py"

TAREFAS = [
    ("posicao host ", "Dolphin.exe", [PONTE, "--port", "9001", "--peer", "127.0.0.1", "--peer-port", "9002"]),
    ("posicao guest", "Dolphin2.exe", [PONTE, "--port", "9002", "--peer", "127.0.0.1", "--peer-port", "9001", "--seguir-ator"]),
    ("variaveis host ", "Dolphin.exe", [SYNC, "--papel", "host", "--port", "9011", "--peer", "127.0.0.1", "--peer-port", "9012"]),
    ("variaveis guest", "Dolphin2.exe", [SYNC, "--papel", "guest", "--port", "9012", "--peer", "127.0.0.1", "--peer-port", "9011"]),
]


def dolphin_vivo(nome: str) -> bool:
    """Checa pelo nome do executavel, sem depender de biblioteca externa."""
    import subprocess as sp
    try:
        saida = sp.check_output(
            ["tasklist", "/FI", f"IMAGENAME eq {nome}", "/NH"],
            text=True,
            stderr=sp.DEVNULL,
            timeout=10,
        )
    except Exception:
        return True  # nao foi possivel verificar; deixa o DME decidir
    return nome.lower() in saida.lower()


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--verificar", action="store_true")
    ap.add_argument("--duracao", type=float, default=0.0,
                    help="encerra sozinho apos N segundos (0 = ate Ctrl+C)")
    args = ap.parse_args()

    print("Mod co-op - Rune Factory Frontier")
    for nome in ("Dolphin.exe", "Dolphin2.exe"):
        ok = dolphin_vivo(nome)
        print(f"  {nome}: {'aberto' if ok else 'NAO ENCONTRADO'}")
        if args.verificar:
            continue
        if not ok:
            raise SystemExit(f"Abra o jogo no {nome} antes de iniciar.")

    if args.verificar:
        return

    flags = subprocess.CREATE_NEW_PROCESS_GROUP if os.name == "nt" else 0
    filhos = []
    for rotulo, processo, argv in TAREFAS:
        env = os.environ.copy()
        env["DME_DOLPHIN_PROCESS_NAME"] = processo
        cmd = [PY] + [str(a) for a in argv]
        p = subprocess.Popen(cmd, env=env, creationflags=flags)
        filhos.append((rotulo, p))
        print(f"  iniciado: {rotulo} (pid {p.pid})")

    print("\n4 processos ativos. Ctrl+C encerra todos e restaura os NPCs.\n")
    fim = time.time() + args.duracao if args.duracao > 0 else float("inf")
    try:
        while time.time() < fim:
            time.sleep(1.0)
            for rotulo, p in filhos:
                if p.poll() is not None:
                    print(f"  atencao: {rotulo} saiu (codigo {p.returncode})", flush=True)
    except KeyboardInterrupt:
        print("\nEncerrando o mod...")
    finally:
        for rotulo, p in filhos:
            if p.poll() is None:
                try:
                    if os.name == "nt":
                        p.send_signal(signal.CTRL_BREAK_EVENT)
                    else:
                        p.terminate()
                except Exception:
                    p.terminate()
        # espera um pouco para os finally dos filhos restaurarem a memoria
        for rotulo, p in filhos:
            try:
                p.wait(timeout=4)
            except subprocess.TimeoutExpired:
                p.kill()
        print("Mod encerrado.")


if __name__ == "__main__":
    main()
