#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
achar_posicao_mem2.py

Procura em MEM2 o trio de floats (X,Y,Z) igual ao espelho 0x807B7FDC.
As entidades da tabela estao em MEM2 (0x929E...), entao a posicao
autoritativa do Raguna pode estar la.

SOMENTE LEITURA.
"""
import 01-engenharia-reversa/executavel/sys
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

MEM2_INI = 0x90000000
MEM2_FIM = 0x94000000
PASSO = 0x100000
ESPELHO = 0x807B7FDC
TOL = 2.0


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    mx, my, mz = f32(ESPELHO), f32(ESPELHO + 4), f32(ESPELHO + 8)
    print("=" * 70)
    print("  Busca da posicao do Raguna em MEM2")
    print("  Espelho X/Y/Z = %.3f, %.3f, %.3f" % (mx, my, mz))
    print("  Tolerancia = %.1f" % TOL)
    print("=" * 70)
    print()

    achados = []
    end = MEM2_INI
    while end < MEM2_FIM:
        try:
            bloco = dme.read_bytes(end, PASSO)
        except Exception:
            end += PASSO
            continue
        for off in range(0, PASSO - 12, 4):
            vx = struct.unpack(">f", bloco[off:off+4])[0]
            if vx != vx or abs(vx - mx) > TOL:
                continue
            vy = struct.unpack(">f", bloco[off+4:off+8])[0]
            if vy != vy or abs(vy - my) > TOL:
                continue
            vz = struct.unpack(">f", bloco[off+8:off+12])[0]
            if vz != vz or abs(vz - mz) > TOL:
                continue
            achados.append((end + off, vx, vy, vz))
        end += PASSO
        01-engenharia-reversa/executavel/sys.stdout.write(".")
        01-engenharia-reversa/executavel/sys.stdout.flush()
    print()
    print()
    print("Trios encontrados: %d" % len(achados))
    for a, x, y, z in achados[:80]:
        print("  0x%08X  (%.3f, %.3f, %.3f)" % (a, x, y, z))
    if len(achados) > 80:
        print("  ... e mais %d" % (len(achados) - 80))
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
