"""Monitora um trio de floats e grava amostras em JSON (usado pelo QA).

Roda sozinho por --duracao segundos e encerra. Somente leitura da RAM.
"""
from __future__ import annotations

import argparse
import json
import os
import struct
import time
from pathlib import Path

import dolphin_memory_engine as dme


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--endereco", type=lambda v: int(v, 16), default=0x804A8940)
    ap.add_argument("--saida", required=True)
    ap.add_argument("--duracao", type=float, default=20.0)
    ap.add_argument("--hz", type=float, default=5.0)
    args = ap.parse_args()

    dme.hook()
    if not dme.is_hooked():
        raise SystemExit("Dolphin nao conectado.")

    saida = Path(args.saida)
    amostras = []
    fim = time.time() + args.duracao
    try:
        while time.time() < fim:
            try:
                trio = struct.unpack(">fff", dme.read_bytes(args.endereco, 12))
                amostras.append([round(time.time(), 3), *[round(v, 3) for v in trio]])
                saida.write_text(json.dumps(amostras), encoding="utf-8")
            except Exception:
                pass
            time.sleep(1.0 / args.hz)
    finally:
        saida.write_text(json.dumps(amostras), encoding="utf-8")
        print(f"monitor: {len(amostras)} amostras em {saida}", flush=True)


if __name__ == "__main__":
    main()
