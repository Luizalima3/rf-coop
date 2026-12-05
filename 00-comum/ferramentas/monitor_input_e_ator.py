#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
monitor_input_e_ator.py

Escreve no analogico continuamente (simula movimento) E monitora a
struct do ator (0x804B9DA0) ao mesmo tempo. Descobre quais offsets
do ator mudam quando o Raguna se move.

ESCRITA REVERSIVEL: apenas os floats do analogico, restaurados no final.

Uso:
  python monitor_input_e_ator.py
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
TAM = 0x8C0
STICK_X = 0x803BFF84
STICK_Y = 0x803BFF88
KPAD_X = 0x803BF748
KPAD_Y = 0x803BF74C


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def wf32(end, v):
    dme.write_bytes(end, struct.pack(">f", v))


def ler_ator():
    return dme.read_bytes(ATOR, TAM)


def main():
    print("=" * 70)
    print("  Monitor: simula input + observa o ator")
    print("  Escrita reversivel no analogico")
    print("=" * 70)
    print()

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    orig = {a: f32(a) for a in (STICK_X, STICK_Y, KPAD_X, KPAD_Y)}
    print("Posicao inicial ator+0x174: (%.3f, %.3f, %.3f)" %
          (f32(ATOR + 0x174), f32(ATOR + 0x178), f32(ATOR + 0x17C)))
    print()

    direcoes = [("FRENTE", 0, 1), ("TRAS", 0, -1),
                ("ESQ", -1, 0), ("DIR", 1, 0)]
    mudou = [False] * TAM
    base = None
    minimo = [None] * TAM
    maximo = [None] * TAM

    try:
        for nome, vx, vy in direcoes:
            print("Simulando %s..." % nome)
            t0 = time.time()
            while time.time() - t0 < 2.0:
                wf32(STICK_X, vx); wf32(STICK_Y, vy)
                wf32(KPAD_X, vx); wf32(KPAD_Y, vy)
                atual = ler_ator()
                if base is None:
                    base = atual
                    for o in range(0, TAM - 3, 4):
                        v = struct.unpack(">f", atual[o:o+4])[0]
                        if v == v and abs(v) != float("inf"):
                            minimo[o], maximo[o] = v, v
                else:
                    for o in range(0, TAM - 3, 4):
                        v = struct.unpack(">f", atual[o:o+4])[0]
                        if v != v or abs(v) == float("inf"):
                            continue
                        if abs(v - struct.unpack(">f", base[o:o+4])[0]) > 0.01:
                            mudou[o] = True
                            if minimo[o] is None or v < minimo[o]:
                                minimo[o] = v
                            if maximo[o] is None or v > maximo[o]:
                                maximo[o] = v
                time.sleep(0.03)
            wf32(STICK_X, 0); wf32(STICK_Y, 0)
            wf32(KPAD_X, 0); wf32(KPAD_Y, 0)
            time.sleep(0.2)
    finally:
        print("Restaurando analogico...")
        for a, v in orig.items():
            wf32(a, v)
        print("Restaurado.")

    print()
    print("=" * 70)
    print("  CAMPOS DO ATOR QUE MUDARAM")
    print("=" * 70)
    ranking = []
    for o in range(0, TAM - 3, 4):
        if mudou[o] and minimo[o] is not None and maximo[o] is not None:
            ranking.append((maximo[o] - minimo[o], o, minimo[o], maximo[o]))
    ranking.sort(reverse=True)
    if not ranking:
        print("Nenhum campo do ator mudou.")
    else:
        for amp, o, mn, mx in ranking[:40]:
            print("  +0x%03X (0x%08X): %12.3f -> %12.3f  amp=%10.3f" %
                  (o, ATOR + o, mn, mx, amp))
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
