#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
falsificar_kpad.py

Escreve em TODAS as 16 amostras do buffer KPAD (0x803BF6E8 + i*132)
para falsificar o Nunchuk, e monitora se o ator se move.

Enderecos (confirmados no projeto):
  r28 = 0x803BF6E8 (amostra 0)
  passo = 132 bytes (0x84)
  stick X = +0x60, stick Y = +0x64
  botao A = 0x80546192

ESCRITA REVERSIVEL: salva e restaura as 16 amostras no final.
"""
import 01-engenharia-reversa/executavel/sys
import time
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

KPAD_BASE = 0x803BF6E8
PASSO = 132
AMOSTRAS = 16
ATOR = 0x804B9DA0
BOTAO_A = 0x80546192


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def wf32(end, v):
    dme.write_bytes(end, struct.pack(">f", v))


def ler_ator():
    return (f32(ATOR + 0x174), f32(ATOR + 0x178), f32(ATOR + 0x17C))


def main():
    print("=" * 70)
    print("  Falsificacao do buffer KPAD (16 amostras)")
    print("=" * 70)
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    # Salva amostras originais (apenas os floats do stick)
    orig = []
    for i in range(AMOSTRAS):
        bx = KPAD_BASE + i * PASSO + 0x60
        by = KPAD_BASE + i * PASSO + 0x64
        orig.append((bx, f32(bx), by, f32(by)))

    print("Posicao ator inicial: (%.3f, %.3f, %.3f)" % ler_ator())
    print()

    direcoes = [("FRENTE", 0, 1), ("TRAS", 0, -1),
                ("ESQ", -1, 0), ("DIR", 1, 0)]
    try:
        for nome, vx, vy in direcoes:
            print("Falsificando %s..." % nome)
            t0 = time.time()
            while time.time() - t0 < 2.0:
                for i in range(AMOSTRAS):
                    bx = KPAD_BASE + i * PASSO + 0x60
                    by = KPAD_BASE + i * PASSO + 0x64
                    wf32(bx, vx); wf32(by, vy)
                time.sleep(0.01)
            time.sleep(0.3)
            print("  pos: (%.3f, %.3f, %.3f)" % ler_ator())
    finally:
        print("Restaurando amostras...")
        for bx, vx, by, vy in orig:
            wf32(bx, vx); wf32(by, vy)
        print("Restaurado.")

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
