#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Endpoint unico do avatar: sobe posicao (RFCP) e pose/yaw (RFP1) juntos.

Um comando por jogador. Cada canal continua num processo proprio (os dois
endpoints ja testados, sem compartilhar o singleton do DME), mas o
orquestrador monta as portas cruzadas corretamente, espera os dois e
devolve o pior codigo de saida.

  lado A (jogador 0): --pid 10832 --jogador 0 --port-pos 40151 --port-pose 40201 \
                      --peer-port-pos 40152 --peer-port-pose 40202
  lado B (jogador 1): --pid 27580 --jogador 1 --port-pos 40152 --port-pose 40202 \
                      --peer-port-pos 40151 --peer-port-pose 40201

Uso:
  python endpoint_avatar.py --pid 10832 --jogador 0 --port-pos 40151 \
      --port-pose 40201 --peer-port-pos 40152 --peer-port-pose 40202 --segundos 60
"""
from __future__ import annotations

import argparse
import subprocess
import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
POS = AQUI / "endpoint_coop.py"
POSE = AQUI / "endpoint_pose.py"


def argv_posicao(*, pid, jogador, slot, porta, peer, porta_peer, segundos, hz,
                 sessao_id=None, conducao=False) -> list[str]:
    argv = [sys.executable, str(POS), "--pid", str(pid), "--jogador", str(jogador),
            "--slot", str(slot), "--sem-correlacao", "--port", str(porta),
            "--peer", peer, "--peer-port", str(porta_peer),
            "--segundos", str(segundos), "--hz", str(hz)]
    if sessao_id:
        argv += ["--sessao-id", str(sessao_id)]
    if conducao:
        argv += ["--conducao"]
    return argv


def argv_pose(*, pid, jogador, porta, peer, porta_peer, segundos, hz, interpolar_ms) -> list[str]:
    argv = [sys.executable, str(POSE), "--pid", str(pid), "--jogador", str(jogador),
            "--port", str(porta), "--peer", peer, "--peer-port", str(porta_peer),
            "--segundos", str(segundos), "--hz", str(hz)]
    if interpolar_ms:
        argv += ["--interpolar-ms", str(interpolar_ms)]
    return argv


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--jogador", type=int, choices=(0, 1), required=True)
    p.add_argument("--slot", type=int, default=0)
    p.add_argument("--port-pos", type=int, required=True)
    p.add_argument("--port-pose", type=int, required=True)
    p.add_argument("--peer", default="127.0.0.1")
    p.add_argument("--peer-port-pos", type=int, required=True)
    p.add_argument("--peer-port-pose", type=int, required=True)
    p.add_argument("--segundos", type=float, default=60.0)
    p.add_argument("--hz-pos", type=float, default=30.0)
    p.add_argument("--hz-pose", type=float, default=15.0)
    p.add_argument("--interpolar-ms", type=int, default=0)
    p.add_argument("--conducao", action="store_true",
                   help="dirige o puppet pela cave T92/T93 (requer cave instalada no entry)")
    p.add_argument("--sessao-id", default=None,
                   help="id igual nos dois lados (obrigatorio para o canal de posicao)")
    a = p.parse_args(argv)
    if not a.sessao_id:
        p.error("--sessao-id e obrigatorio (o canal de posicao rejeita sessoes diferentes)")

    cmd_pos = argv_posicao(pid=a.pid, jogador=a.jogador, slot=a.slot,
                           porta=a.port_pos, peer=a.peer,
                           porta_peer=a.peer_port_pos, segundos=a.segundos,
                           hz=a.hz_pos, sessao_id=a.sessao_id,
                           conducao=a.conducao)
    cmd_pose = argv_pose(pid=a.pid, jogador=a.jogador, porta=a.port_pose,
                         peer=a.peer, porta_peer=a.peer_port_pose,
                         segundos=a.segundos, hz=a.hz_pose,
                         interpolar_ms=a.interpolar_ms)
    print("avatar: pid=%d jogador=%d" % (a.pid, a.jogador))
    print("  posicao:", " ".join(cmd_pos[2:]))
    print("  pose   :", " ".join(cmd_pose[2:]), flush=True)
    procs = [subprocess.Popen(cmd_pos), subprocess.Popen(cmd_pose)]
    codigos = [p.wait() for p in procs]
    print("codigos de saida: posicao=%d pose=%d" % tuple(codigos))
    return max(codigos)


if __name__ == "__main__":
    raise SystemExit(main())
