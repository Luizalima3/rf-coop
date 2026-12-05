#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
correlacionar_ator_entidade.py

Le AO MESMO TEMPO a posicao do ator (0x804B9F14) e os campos da
entidade 0 (0x929E48E0) para descobrir a relacao exata.

O usuario anda com o controle durante a leitura.
SOMENTE LEITURA.
"""
import 01-engenharia-reversa/executavel/sys
import time
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

ATOR = 0x804B9DA0
APX, APY, APZ = ATOR + 0x174, ATOR + 0x178, ATOR + 0x17C
ENT = 0x929E48E0
DURACAO = 10


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def main():
    print("=" * 70)
    print("  Correlacao ator (0x804B9F14) x entidade 0 (0x929E48E0)")
    print("=" * 70)
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("ANDANDO COM O CONTROLE por %d segundos..." % DURACAO)
    print()
    print("%-6s | %-28s | %-28s" % ("t", "ATOR (X,Y,Z)", "ENT +0x004/0x008/0x00C"))
    print("-" * 70)

    pares = []
    t0 = time.time()
    while time.time() - t0 < DURACAO:
        a = (f32(APX), f32(APY), f32(APZ))
        e = (f32(ENT + 0x004), f32(ENT + 0x008), f32(ENT + 0x00C))
        pares.append((a, e))
        print("%5.1fs | %9.2f %9.2f %9.2f | %9.2f %9.2f %9.2f" %
              (time.time() - t0, a[0], a[1], a[2], e[0], e[1], e[2]))
        time.sleep(0.4)

    print()
    print("=" * 70)
    print("  DIFERENCAS (ator - entidade) - se constante, ha offset fixo")
    print("=" * 70)
    for i, nome in enumerate(("X", "Y", "Z")):
        diffs = [p[0][i] - p[1][i] for p in pares]
        print("  %s: diff medio %.3f  (min %.3f, max %.3f, amplitude %.3f)" %
              (nome, sum(diffs)/len(diffs), min(diffs), max(diffs),
               max(diffs) - min(diffs)))
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
