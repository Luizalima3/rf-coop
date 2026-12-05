#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
investigar_wpad.py

Le a tabela de canais WPAD em 0x8050B950 e investiga a struct de
cada canal para encontrar onde escrever o analogico de forma que
o KPADRead nao sobrescreva.

SOMENTE LEITURA.
"""
import 01-engenharia-reversa/executavel/sys
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

TABELA_WPAD = 0x8050B950
CANAIS = 4


def u32(end):
    return struct.unpack(">I", dme.read_bytes(end, 4))[0]


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("=" * 70)
    print("  Investigacao da tabela WPAD (0x%08X)" % TABELA_WPAD)
    print("=" * 70)
    print()

    ptrs = []
    for i in range(CANAIS):
        end = TABELA_WPAD + i * 4
        p = u32(end)
        ptrs.append(p)
        print("Canal %d: tabela 0x%08X -> ponteiro 0x%08X" % (i, end, p))

    print()
    for i, p in enumerate(ptrs):
        if p == 0 or p < 0x80000000:
            print("Canal %d: ponteiro invalido, pulando" % i)
            continue
        print("Canal %d - struct em 0x%08X:" % (i, p))
        try:
            dados = dme.read_bytes(p, 0x100)
        except Exception as e:
            print("  Erro ao ler: %s" % e)
            continue

        # Mostra campos interessantes: byte +0x8C1 e palavra +0x8BC
        try:
            b8c1 = struct.unpack(">B", dme.read_bytes(p + 0x8C1, 1))[0]
            w8bc = u32(p + 0x8BC)
            w8dc = u32(p + 0x8DC)
            print("  +0x8C1 (byte) = 0x%02X" % b8c1)
            print("  +0x8BC (u32)  = 0x%08X" % w8bc)
            print("  +0x8DC (u32)  = 0x%08X" % w8dc)
        except Exception as e:
            print("  Erro ao ler campos: %s" % e)

        # Procura floats plausiveis de analogico (-1 a 1) nos primeiros 0x100 bytes
        print("  Floats em [-1.5, 1.5] nos primeiros 0x100 bytes:")
        achados = 0
        for off in range(0, 0x100 - 4, 4):
            v = struct.unpack(">f", dados[off:off+4])[0]
            if v == v and 0.0001 < abs(v) < 1.5:
                print("    +0x%03X = %.5f" % (off, v))
                achados += 1
        if achados == 0:
            print("    (nenhum)")
        print()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
