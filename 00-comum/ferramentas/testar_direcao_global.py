#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
testar_direcao_global.py

Testa escrever nos globais de direcao (0x803541C0..CC), que sao a
saida do conversor analogico->direcao (FUN_800A86F0). Se o ator
responder, encontramos como simular movimento sem o Wiimote.

ESCRITA REVERSIVEL: restaura os 4 globais no final.

Uso:
  python testar_direcao_global.py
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
GLOBAIS = [0x803541C0, 0x803541C4, 0x803541C8, 0x803541CC]


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def u32(end):
    return struct.unpack(">I", dme.read_bytes(end, 4))[0]


def w32(end, v):
    dme.write_bytes(end, struct.pack(">I", v & 0xFFFFFFFF))


def wf32(end, v):
    dme.write_bytes(end, struct.pack(">f", v))


def main():
    print("=" * 70)
    print("  Teste dos globais de direcao")
    print("=" * 70)
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("Globais de direcao (valores atuais):")
    for g in GLOBAIS:
        print("  0x%08X: u32=0x%08X  float=%g" % (g, u32(g), f32(g)))
    print()
    print("Posicao ator: (%.3f, %.3f, %.3f)" %
          (f32(ATOR + 0x174), f32(ATOR + 0x178), f32(ATOR + 0x17C)))
    print()

    orig = {g: u32(g) for g in GLOBAIS}
    pos_ini = (f32(ATOR + 0x174), f32(ATOR + 0x178), f32(ATOR + 0x17C))

    # Tenta diferentes padroes nos globais
    padroes = [
        ("todos=1", [1, 1, 1, 1]),
        ("so C0=1", [1, 0, 0, 0]),
        ("so C4=1", [0, 1, 0, 0]),
        ("so C8=1", [0, 0, 1, 0]),
        ("so CC=1", [0, 0, 0, 1]),
        ("float 1.0", None),   # escreve como float
    ]

    try:
        for nome, vals in padroes:
            print("Padrao: %s" % nome)
            t0 = time.time()
            while time.time() - t0 < 1.0:
                if vals is None:
                    for g in GLOBAIS:
                        wf32(g, 1.0)
                else:
                    for g, v in zip(GLOBAIS, vals):
                        w32(g, v)
                time.sleep(0.02)
            atual = (f32(ATOR + 0x174), f32(ATOR + 0x178), f32(ATOR + 0x17C))
            delta = (atual[0]-pos_ini[0], atual[1]-pos_ini[1], atual[2]-pos_ini[2])
            print("  pos delta = (%+.3f, %+.3f, %+.3f)" % delta)
            # Restaura antes do proximo padrao
            for g, v in orig.items():
                w32(g, v)
            time.sleep(0.1)
    finally:
        for g, v in orig.items():
            w32(g, v)
        print("Globais restaurados.")

    print()
    print("Fim.")
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
