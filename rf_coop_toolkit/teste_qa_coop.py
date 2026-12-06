"""QA automatizado do co-op (playbook Etapa E), sem playtest humano.

Sobe as duas pontes de posicao e um monitor no Dolphin 2, injeta poses
sinteticas na ponte do jogador 2 e afirma que o puppet chega perto do alvo.
Faz duas fases com alvos diferentes (teste causal / mutation twin).

Uso:
    py teste_qa_coop.py
    py teste_qa_coop.py --tolerancia 40 --fase 5
"""
from __future__ import annotations

import argparse
import json
import math
import os
import signal
import socket
import subprocess
import sys
import tempfile
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parent
VENV_PY = RAIZ / ".venv" / "Scripts" / "python.exe"
PY = str(VENV_PY) if VENV_PY.exists() else sys.executable
PONTE = RAIZ / "02-implementacao/C-dolphin/prototipos/coop_bridge.py"
MONITOR = RAIZ / "monitor_puppet.py"
PORTA_ALVO = 9002  # ponte do Dolphin 2


def ler_ultimo(caminho):
    try:
        dados = json.loads(Path(caminho).read_text(encoding="utf-8"))
        return tuple(dados[-1][1:4]) if dados else None
    except Exception:
        return None


def dist(a, b):
    if a is None or b is None:
        return float("inf")
    return math.sqrt(sum((x - y) ** 2 for x, y in zip(a, b)))


def iniciar(argv, processo=None):
    env = os.environ.copy()
    if processo:
        env["DME_DOLPHIN_PROCESS_NAME"] = processo
    flags = subprocess.CREATE_NEW_PROCESS_GROUP if os.name == "nt" else 0
    return subprocess.Popen([PY] + [str(a) for a in argv], env=env, creationflags=flags)


def parar(processos):
    for p in processos:
        if p.poll() is None:
            try:
                p.send_signal(signal.CTRL_BREAK_EVENT) if os.name == "nt" else p.terminate()
            except Exception:
                p.terminate()
    for p in processos:
        try:
            p.wait(timeout=4)
        except subprocess.TimeoutExpired:
            p.kill()


def enviar_fase(sock, alvo, segundos, seq_inicial):
    """Injeta poses sinteticas com seq alto para vencer as poses reais."""
    fim = time.time() + segundos
    seq = seq_inicial
    msg = {
        "seq": seq,
        "x": alvo[0],
        "y": alvo[1],
        "z": alvo[2],
    }
    while time.time() < fim:
        msg["seq"] = seq
        sock.sendto(json.dumps(msg).encode("utf-8"), ("127.0.0.1", PORTA_ALVO))
        seq += 1
        time.sleep(0.05)
    return seq


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--fase", type=float, default=5.0)
    ap.add_argument("--tolerancia", type=float, default=40.0)
    ap.add_argument("--delta", type=float, default=120.0)
    args = ap.parse_args()

    tmp = Path(tempfile.gettempdir()) / "opencode" / "qa_puppet.json"
    tmp.parent.mkdir(parents=True, exist_ok=True)
    if tmp.exists():
        tmp.unlink()

    filhos = []
    try:
        print("QA co-op: subindo pontes e monitor...", flush=True)
        filhos.append(iniciar([PONTE, "--port", "9001", "--peer", "127.0.0.1", "--peer-port", "9002"], "Dolphin.exe"))
        filhos.append(iniciar([PONTE, "--port", "9002", "--peer", "127.0.0.1", "--peer-port", "9001"], "Dolphin2.exe"))
        duracao_total = args.fase * 2 + 12
        filhos.append(iniciar([MONITOR, "--endereco", "0x804A8940", "--saida", tmp,
                               "--duracao", duracao_total, "--hz", "10"], "Dolphin2.exe"))
        time.sleep(3.0)

        base = ler_ultimo(tmp)
        if base is None:
            raise SystemExit("FALHA: monitor nao leu o puppet.")
        print(f"  baseline: {tuple(round(v, 1) for v in base)}", flush=True)

        alvo1 = (base[0] + args.delta, base[1], base[2])
        sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        seq = enviar_fase(sock, alvo1, args.fase, 100000)
        time.sleep(1.0)
        fim1 = ler_ultimo(tmp)
        d1 = dist(fim1, alvo1)
        print(f"  fase 1: alvo {tuple(round(v,1) for v in alvo1)} "
              f"puppet {tuple(round(v,1) for v in fim1) if fim1 else None} "
              f"erro={d1:.1f}", flush=True)

        alvo2 = (alvo1[0] - args.delta, alvo1[1], alvo1[2] + args.delta)
        enviar_fase(sock, alvo2, args.fase, seq)
        time.sleep(1.0)
        fim2 = ler_ultimo(tmp)
        d2 = dist(fim2, alvo2)
        print(f"  fase 2: alvo {tuple(round(v,1) for v in alvo2)} "
              f"puppet {tuple(round(v,1) for v in fim2) if fim2 else None} "
              f"erro={d2:.1f}", flush=True)
        sock.close()

        separacao = dist(alvo1, alvo2)
        ok = d1 <= args.tolerancia and d2 <= args.tolerancia and separacao > args.delta * 0.5
        print("  " + ("PASSOU" if ok else "FALHOU") +
              f": tolerancia={args.tolerancia} separacao={separacao:.1f}", flush=True)
        return 0 if ok else 1
    finally:
        parar(filhos)
        print("QA encerrado; NPCs restaurados.", flush=True)


if __name__ == "__main__":
    sys.exit(main())
