"""Varre a estrutura de um ator do pool procurando campos com a posição atual.

Uso:
    python varrer_campos_puppet.py --slot 5 --tamanho 0x2000

Mostra offsets onde (x, y, z) aparecem como floats consecutivos iguais à posição
mundial lida em +4 (tolerância 0.01). Somente leitura.
"""
from __future__ import annotations

import argparse
import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

POOL = L.POOL


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, default=L.SLOT_PUPPET)
    p.add_argument("--tamanho", type=lambda x: int(x, 0), default=0x2000)
    a = p.parse_args(argv)

    d = conectar(a.pid)
    p5 = struct.unpack(">I", d.read_bytes(L.POOL + a.slot * 4, 4))[0]
    if not p5:
        print("slot vazio")
        return 1
    alvo = struct.unpack(">fff", d.read_bytes(p5 + L.ATOR_POS_MUNDO, 12))
    print("slot", a.slot, "ptr", hex(p5), "alvo +4 =", [round(v, 2) for v in alvo])
    dados = d.read_bytes(p5, a.tamanho)
    achados = []
    for off in range(0, len(dados) - 12, 4):
        x, y, z = struct.unpack_from(">fff", dados, off)
        if abs(x - alvo[0]) < 0.01 and abs(z - alvo[2]) < 0.01:
            achados.append((off, x, y, z))
    for off, x, y, z in achados:
        print(f"  +0x{off:04X}: ({x:.2f}, {y:.2f}, {z:.2f})")
    if not achados:
        print("  nenhum trio x/z igual a +4")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
