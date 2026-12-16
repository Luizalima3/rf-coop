"""Coleta SOMENTE LEITURA do candidato historico pool[0]+0x28CEC.

- resolve pool[0] dinamicamente em 0x804863D8 (nunca usa endereco absoluto);
- valida o ponteiro antes de ler;
- le floats big-endian do candidato e de campos vizinhos;
- registra retrace (0x80570FF4), timestamp e rotulo da fase;
- exporta JSON e CSV.

O candidato e PROVAVEL, nao confirmado. Nao escreve nada na RAM.

Uso:
    python 00-comum/ferramentas/debugger_dolphin/coletar_posicao_pool0.py \
        --rotulo parado --amostras 20 --intervalo 0.1
"""

from __future__ import annotations

import argparse
import csv
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
SHIM = RAIZ / "00-comum" / "ferramentas" / "dme_shim"
FERRAMENTAS = SHIM.parent
sys.path.insert(0, str(SHIM))
sys.path.insert(0, str(FERRAMENTAS))

import dolphin_memory_engine as d  # noqa: E402
from core import pool_cena  # noqa: E402

POOL = 0x804863D8
OFFSET_CANDIDATO = 0x28CEC
FRAME = 0x80570FF4
VIZINHOS = (-0x10, -0xC, -8, -4, 0, 4, 8, 0xC, 0x10)


def u32(end: int) -> int:
    return struct.unpack(">I", d.read_bytes(end, 4))[0]


def f32(end: int) -> float:
    return struct.unpack(">f", d.read_bytes(end, 4))[0]


def hx(v: int) -> str:
    return f"0x{v:08X}"


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--rotulo", default="sem_rotulo")
    parser.add_argument("--amostras", type=int, default=20)
    parser.add_argument("--intervalo", type=float, default=0.1)
    parser.add_argument("--saida", type=Path, default=RAIZ / "00-comum" / "evidencias" / "posicao_pool0")
    args = parser.parse_args(argv)
