# -*- coding: utf-8 -*-
"""Varre o .text do DOL em busca de chamadas (bl/b) a um destino, via RAM viva.

Uso: python busca_bl.py <destino_hex> [inicio_hex fim_hex]
Somente leitura.
"""
import struct
import sys

import dolphin_memory_engine as d

TEXT = (0x80003100, 0x80258000)  # faixa de .text observada no main.dol


def find_branches(target, faixa=TEXT):
    achados = []
    base0, base1 = faixa
    passo = 0x10000
    for base in range(base0, base1, passo):
        fim = min(base + passo, base1)
        blob = d.read_bytes(base, fim - base)
        for i in range(0, len(blob) - 4, 4):
            w = struct.unpack(">I", blob[i:i + 4])[0]
            op = w >> 26
            if op in (18, 16):  # b/bl/bc
                if op == 18:
                    li = w & 0x03FFFFFC
                    if li & 0x02000000:
                        li -= 0x04000000
                    dest = base + i + li
                    aa = (w >> 1) & 1
                    if aa:
                        dest = li
                    if dest == target:
                        achados.append((hex(base + i),
                                        "bl" if (w >> 1) & 1 & 0 else "b"))
    return achados


def main():
    d.hook()
    destino = int(sys.argv[1], 16)
    ini = int(sys.argv[2], 16) if len(sys.argv) > 2 else TEXT[0]
    fim = int(sys.argv[3], 16) if len(sys.argv) > 3 else TEXT[1]
    res = find_branches(destino, (ini, fim))
    print("destino 0x%08X: %d chamador(es)" % (destino, len(res)))
    for a, k in res:
        print("  ", a, k)


if __name__ == "__main__":
    main()
