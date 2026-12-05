#!/usr/bin/env python3
"""Inspeciona as matrizes auxiliares apontadas por HXHB +0x70.

Uso:
    python 01-engenharia-reversa/funcoes/inspecionar_hxhb_auxiliar.py caminho\PC13S1_model.bin

Somente leitura. Não altera o arquivo nem interage com o Dolphin.
"""
from __future__ import annotations

import argparse
import math
import struct
from pathlib import Path


def u32(data: bytes, offset: int) -> int:
    return struct.unpack_from(">I", data, offset)[0]


def c_string(data: bytes, start: int, limit: int = 64) -> str:
    raw = data[start:min(start + limit, len(data))]
    raw = raw.split(b"\0", 1)[0]
    return raw.decode("ascii", errors="replace").strip()


def locate_hxhb(data: bytes) -> tuple[int, int]:
    if data[:4] != b"FBTI":
        raise ValueError("Assinatura FBTI não encontrada no início do arquivo")
    count = u32(data, 8)
    for i in range(count):
        entry = 0x10 + i * 8
        offset, size = struct.unpack_from(">II", data, entry)
        if offset + size > len(data) or size < 8:
            continue
        if data[offset:offset + 4] == b"HXHB":
            return offset, size
    raise ValueError("Bloco HXHB não encontrado na tabela FBTI")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("arquivo", type=Path, help="arquivo *_model.bin extraído")
    args = parser.parse_args()

    data = args.arquivo.read_bytes()
    hb, hb_size = locate_hxhb(data)
    block = data[hb:hb + hb_size]
    stride = u32(block, 0x28)
    first_record = 0x48
    if stride < 0x74 or stride > hb_size:
        raise ValueError(f"Stride HXHB suspeito: 0x{stride:X}")

    print(f"Arquivo: {args.arquivo}")
    print(f"HXHB: offset no arquivo=0x{hb:X}, tamanho=0x{hb_size:X}")
    print(f"Stride=0x{stride:X}; registros iniciam em 0x{first_record:X}\n")

    index = 0
    pos = first_record
    while pos + 0x74 <= hb_size:
        name = c_string(block, pos)
        if not name or any(ord(ch) < 32 for ch in name):
            break

        target = u32(block, pos + 0x70)
        if target + 0x30 > hb_size:
            print(f"[{index:03}] {name}: destino fora do HXHB: 0x{target:X}")
            break

        values = struct.unpack_from(">12f", block, target)
        finite = all(math.isfinite(v) for v in values)
        print(f"[{index:03}] {name}")
        print(f"      registro=0x{pos:X} destino=0x{target:X} floats_finitos={finite}")
        if finite:
            print("      [{: .5f} {: .5f} {: .5f} | {: .5f}]".format(*values[0:4]))
            print("      [{: .5f} {: .5f} {: .5f} | {: .5f}]".format(*values[4:8]))
            print("      [{: .5f} {: .5f} {: .5f} | {: .5f}]".format(*values[8:12]))
        else:
            print("      valores:", values)
        index += 1
        pos += stride

    print(f"\nRegistros percorridos: {index}")
    print("A forma 3x4 é observada; o espaço semântico da matriz ainda não está provado.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
