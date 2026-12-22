#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Espelha o jogador (pool[7]) no puppet (pool[5]) em tempo real.

- POSICAO: escreve a mailbox2 (0x80408240); o dispatcher do Gecko grava
  +0x04/+0x84 do pool[5] a cada frame (D, T58 §12.7).
- YAW: escreve direto pool[5]+0x14 (yaw em radianos; o jogo nao reescreve em
  NPC ocioso - D, T58 §12.7).
- Ao final (inclusive em erro): mailbox2 desativada e yaw original restaurado.
- Backup JSON das regioes escritas e metricas de erro por amostra.

Uso:
  python espelhar_puppet.py --pid 1456 --duracao 40
  python espelhar_puppet.py --pid 1456 --duracao 40 --offset 2 0 0 --hz 30
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar, validar_instancia  # noqa: E402

SLOT_JOGADOR = 7
SLOT_PUPPET = 5
OFF_YAW = 0x14
EVID = RAIZ / "00-comum" / "evidencias" / "puppet"


def _f3(d, a):
    return struct.unpack(">fff", d.read_bytes(a, 12))


def _f1(d, a):
    return struct.unpack(">f", d.read_bytes(a, 4))[0]


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--duracao", type=float, default=40.0)
    p.add_argument("--hz", type=float, default=30.0)
    p.add_argument("--offset", nargs=3, type=float, default=(2.0, 0.0, 0.0))
    a = p.parse_args(argv)

    d = conectar(a.pid)
    print("conectado ao PID %d" % d.get_pid())
    if not validar_instancia(d, a.pid)["avancando"]:
        print("ERRO: frame nao avanca")
        return 1

    p5 = struct.unpack(">I", d.read_bytes(L.ENDERECO_PUPPET, 4))[0]
    p7 = struct.unpack(">I", d.read_bytes(L.POOL + SLOT_JOGADOR * 4, 4))[0]
    if not p5 or not p7:
        print("ERRO: pool[5]=0x%X pool[7]=0x%X" % (p5, p7))
        return 1
    print("puppet 0x%08X | jogador 0x%08X" % (p5, p7))

    mb_antes = d.read_bytes(L.MAILBOX2, L.MAILBOX2_TAM)
    yaw_antes = d.read_bytes(p5 + OFF_YAW, 4)
    backup = {"quando": datetime.now().isoformat(timespec="seconds"), "pid": a.pid,
              "mailbox2_antes": mb_antes.hex(), "yaw_antes": yaw_antes.hex(),
              "pool5": p5, "pool7": p7}
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("espelho_%s.json" % datetime.now().strftime("%Y%m%d_%H%M%S"))

    erros, dyaw, amostras = [], [], 0
    try:
        t0 = time.time()
        proximo_rel = 0.0
        while time.time() - t0 < a.duracao:
            pos = _f3(d, p7 + L.ATOR_POS_AUTH)
            yaw = _f1(d, p7 + OFF_YAW)
            alvo = (pos[0] + a.offset[0], pos[1] + a.offset[1], pos[2] + a.offset[2])
            d.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", *alvo))
            d.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
            d.write_bytes(p5 + OFF_YAW, struct.pack(">f", yaw))
            real = _f3(d, p5 + L.ATOR_POS_MUNDO)
            e = math.dist(real, alvo)
            erros.append(e)
            dyaw.append(abs(yaw - _f1(d, p5 + OFF_YAW)))
            amostras += 1
            t = time.time() - t0
            if t >= proximo_rel:
                print("t=%5.1fs alvo=(%.1f,%.1f,%.1f) puppet=(%.1f,%.1f,%.1f) "
                      "erro=%.2f yaw=%.2f" % (t, *alvo, *real, e, yaw))
                proximo_rel += 1.0
            time.sleep(1.0 / a.hz)
    finally:
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 0))
        d.write_bytes(p5 + OFF_YAW, yaw_antes)
        print("mailbox2 DESATIVADA e yaw restaurado (0x%s)" % yaw_antes.hex())

    erros.sort()
    resumo = {"amostras": amostras,
              "erro_pos_mediana": round(erros[len(erros) // 2], 3) if erros else None,
              "erro_pos_max": round(erros[-1], 3) if erros else None,
              "dyaw_max": round(max(dyaw), 4) if dyaw else None,
              "offset": list(a.offset)}
    backup.update(resumo)
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("resumo:", resumo)
    print("registro:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
