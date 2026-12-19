"""Resumo de TODAS as entradas visuais de um ator: por callback e visibilidade."""
import argparse
import struct
import sys
from collections import Counter
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402


def main(argv=None) -> int:
    p = argparse.ArgumentParser()
    p.add_argument("--pid", type=int, required=True)
    a = p.parse_args(argv)
    d = conectar(a.pid)

    def u32(e):
        return struct.unpack(">I", d.read_bytes(e, 4))[0]

    def u16(e):
        return struct.unpack(">H", d.read_bytes(e, 2))[0]

    for rotulo, slot in (("jogador", 0), ("puppet", L.SLOT_PUPPET)):
        ptr = u32(L.POOL + slot * 4)
        raiz = u32(ptr + L.ATOR_RAIZ) if ptr else 0
        print(f"== {rotulo} pool[{slot}]={ptr:#010x} raiz={raiz:#010x}")
        if not raiz:
            continue
        cont = u32(raiz + 0x34)
        base = u32(raiz + 0x38)
        passo = u32(raiz + 0x3c)
        resumo = Counter()
        for i in range(cont):
            e = base + passo * i
            flags = u16(e + 0x34)
            cb = u32(e + 0x5C)
            geo = u32(e + 0x38)
            visivel = (flags & 0x3010) == 0x3010
            resumo[(f"cb={cb:#010x}", "visivel" if visivel else "oculto",
                    "geo" if geo else "sem_geo")] += 1
        for chave, n in sorted(resumo.items()):
            print("  ", chave, n)
    d.un_hook()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
