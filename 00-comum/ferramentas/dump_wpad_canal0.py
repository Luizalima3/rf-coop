#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
dump_wpad_canal0.py

Faz dump da struct WPAD do canal 0 (0x8050C980) em hexadecimal,
para localizar onde ficam os dados brutos do analógico.
SOMENTE LEITURA.
"""
import 01-engenharia-reversa/executavel/sys
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

WPAD0 = 0x8050C980
TAM = 0x8E4


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    dados = dme.read_bytes(WPAD0, TAM)
    print("Dump de 0x%08X (%d bytes):" % (WPAD0, TAM))
    print()

    for linha in range(0, TAM, 16):
        chunk = dados[linha:linha + 16]
        hexs = " ".join("%02X" % b for b in chunk)
        print("%08X: %s" % (WPAD0 + linha, hexs))

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
