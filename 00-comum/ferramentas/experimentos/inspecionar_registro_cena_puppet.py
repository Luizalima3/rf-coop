"""Verifica se a raiz visual do puppet entra no registro de cena (somente leitura).

O renderizador percorre cena+0x730+i*0x8C (populado por FUN_80086DE8 a partir da
lista de objetos da cena em cena+8). Se a raiz visual do pool[5] nao estiver la,
o puppet existe mas nunca e desenhado.

Uso:
    python inspecionar_registro_cena_puppet.py --pid 25688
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

CENA_BASE = 0x8046D8C8
CENA_STRIDE = 0x4150
CENA_ATUAL = 0x80471A18
REG_OFF = 0x730
REG_STRIDE = 0x8C
REG_COUNT = 0x2288


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    a = p.parse_args(argv)
    d = conectar(a.pid)

    def u32(end):
        return struct.unpack(">I", d.read_bytes(end, 4))[0]

    cena = CENA_BASE + u32(CENA_ATUAL) * CENA_STRIDE
    p5 = u32(L.ENDERECO_PUPPET)
    raiz5 = u32(p5 + L.ATOR_RAIZ)
    print(f"cena={cena:#010x} pool5={p5:#010x} raiz5={raiz5:#010x}")

    # lista de objetos da cena: cena+8 -> nos {next, prev, obj}
    no = u32(cena + 8)
    vistos = 0
    achou_raiz = False
    while no and vistos < 200:
        obj = u32(no + 8)
        if obj:
            raiz = u32(obj + 0x70)
            if raiz == raiz5:
                achou_raiz = True
                print(f"  raiz do puppet na lista de objetos: no={no:#010x} obj={obj:#010x}")
        no = u32(no)
        vistos += 1
    print(f"  nos percorridos na lista da cena: {vistos}; raiz do puppet presente: {achou_raiz}")

    # registro de cena: quantas entradas e alguma aponta para a raiz/entidades do puppet?
    contagem = u32(cena + REG_COUNT)
    print(f"  entradas no registro de cena: {contagem}")
    for i in range(min(contagem, 60)):
        base = cena + REG_OFF + i * REG_STRIDE
        raiz = u32(base + 0x74)
        ent = u32(base + 0x78)
        if raiz == raiz5:
            print(f"  registro[{i}] raiz={raiz:#010x} entidade={ent:#010x} mascara={u32(base + 0x7C)}")
    print("  fim")
    d.un_hook()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
