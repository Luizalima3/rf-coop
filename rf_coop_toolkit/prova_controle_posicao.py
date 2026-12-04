#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
prova_controle_posicao.py

Prova que a posicao do Raguna pode ser controlada por escrita na RAM.
Move o ator em um quadrado e restaura a posicao original no final.

ESCRITA REVERSIVEL: apenas 3 floats (X,Y,Z), restaurados no final.
"""
import sys
import time
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    sys.exit(1)

ATOR = 0x804B9DA0
PX = ATOR + 0x174
PY = ATOR + 0x178
PZ = ATOR + 0x17C


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def wf32(end, v):
    dme.write_bytes(end, struct.pack(">f", v))


def ler():
    return (f32(PX), f32(PY), f32(PZ))


def escrever(p):
    wf32(PX, p[0]); wf32(PY, p[1]); wf32(PZ, p[2])


def main():
    print("=" * 70)
    print("  Prova de controle da posicao do Raguna")
    print("=" * 70)
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    orig = ler()
    print("Posicao original: (%.3f, %.3f, %.3f)" % orig)
    print()

    passos = [
        ("X + 100", (orig[0] + 100, orig[1], orig[2])),
        ("Z + 100", (orig[0] + 100, orig[1], orig[2] + 100)),
        ("X - 100", (orig[0], orig[1], orig[2] + 100)),
        ("Z - 100", orig),
    ]
    try:
        for nome, dest in passos:
            # escreve continuamente por 0.5s (o jogo pode reescrever)
            t0 = time.time()
            while time.time() - t0 < 0.5:
                escrever(dest)
                time.sleep(0.02)
            time.sleep(0.1)
            print("  %-10s -> pos atual (%.3f, %.3f, %.3f)" % ((nome,) + ler()))
    finally:
        escrever(orig)
        time.sleep(0.2)
        print()
        print("Posicao restaurada: (%.3f, %.3f, %.3f)" % ler())
    return 0


if __name__ == "__main__":
    sys.exit(main())
