#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Sonda do yaw do ator: escreve +0x14, le a matriz composta e restaura.

Fatos (T58 §7 + asm de FUN_8006454C):
  ator+0x10..0x18 = rotacao Euler (x,y,z) usada na composicao;
  ator+0x14      = yaw em radianos, normalizado em [0, 2*pi) no fim de
                   FUN_8006454C (stfs em 0x80064AAC);
  ator+0x40      = matriz 3x4 composta (row-major, translacao na 4a coluna);
  ator+0x34..0x3C = espelho da rotacao.

Modo padrao: escreve SOMENTE o word +0x14, amostra a matriz por ~1 s,
restaura pelo backup e confere. --manter deixa aplicado (imprime o backup
para `--restaurar`). Sempre grava backup JSON com sha256.

Uso:
  python sondar_yaw_ator.py --pid 1456 --slot 5 --valor 1.5708
  python sondar_yaw_ator.py --pid 1456 --slot 5 --valor 1.5708 --manter
  python sondar_yaw_ator.py --pid 1456 --restaurar <backup.json>
"""
from __future__ import annotations

import argparse
import hashlib
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

from conexao_segura import conectar  # noqa: E402

POOL = 0x804863D8
OFF_YAW = 0x14
OFF_MATRIZ = 0x40
EVID = RAIZ / "00-comum" / "evidencias" / "controller_v2"


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _f32(d, a):
    return struct.unpack(">f", d.read_bytes(a, 4))[0]


def _matriz(d, ator):
    vals = struct.unpack(">12f", d.read_bytes(ator + OFF_MATRIZ, 48))
    return [vals[0:4], vals[4:8], vals[8:12]]


def _imprimir(d, ator):
    m = _matriz(d, ator)
    yaw = _f32(d, ator + OFF_YAW)
    print("  +0x14 yaw = %.4f rad (%.1f deg)" % (yaw, math.degrees(yaw)))
    for i, linha in enumerate(m):
        print("  matriz[%d] = [%s]" % (i, ", ".join("%.3f" % v for v in linha)))


def restaurar(d, backup: dict) -> None:
    end = backup["endereco"]
    dados = bytes.fromhex(backup["hex"])
    d.write_bytes(end, dados)
    if hashlib.sha256(bytes(d.read_bytes(end, len(dados)))).hexdigest() != backup["sha256"]:
        raise SystemExit("ERRO: restauracao NAO confirmada")
    print("restaurado 0x%08X: %s" % (end, dados.hex()))


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, default=5)
    p.add_argument("--valor", type=float, default=math.pi / 2)
    p.add_argument("--manter", action="store_true")
    p.add_argument("--restaurar", type=Path)
    a = p.parse_args(argv)

    d = conectar(a.pid)
    print("conectado ao PID %d" % d.get_pid())

    if a.restaurar:
        restaurar(d, json.loads(a.restaurar.read_text(encoding="utf-8")))
        return 0

    ator = _u32(d, POOL + a.slot * 4)
    if not ator:
        print("ERRO: pool[%d] vazio" % a.slot)
        return 1
    print("ator pool[%d] = 0x%08X" % (a.slot, ator))
    print("ANTES:")
    _imprimir(d, ator)

    antes = d.read_bytes(ator + OFF_YAW, 4)
    backup = {"quando": datetime.now().isoformat(timespec="seconds"), "pid": a.pid,
              "slot": a.slot, "ator": ator, "endereco": ator + OFF_YAW,
              "hex": antes.hex(),
              "sha256": hashlib.sha256(antes).hexdigest()}
    EVID.mkdir(parents=True, exist_ok=True)
    caminho = EVID / ("yaw_backup_%s.json" % datetime.now().strftime("%Y%m%d_%H%M%S"))
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho)

    d.write_bytes(ator + OFF_YAW, struct.pack(">f", a.valor))
    time.sleep(0.5)
    print("DEPOIS (escrito %.4f):" % a.valor)
    _imprimir(d, ator)

    if a.manter:
        print("MANTIDO aplicado; restaurar com --restaurar %s" % caminho)
        return 0
    restaurar(d, backup)
    print("FINAL (restaurado):")
    _imprimir(d, ator)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
