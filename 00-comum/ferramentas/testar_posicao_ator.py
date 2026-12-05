#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
testar_posicao_ator.py

Teste decisivo: escreve +200 em X na posicao conhecida do ator
(0x804B9F14 = 0x804B9DA0 + 0x174) e verifica se o espelho
(0x807B7FDC) acompanha. Restaura o valor original no final.

ESCRITA REVERSIVEL: apenas 1 float (4 bytes), restaurado no final.
Nao toca na ROM nem no save.

Uso:
  python testar_posicao_ator.py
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
POS_X = ATOR + 0x174        # 0x804B9F14
POS_Y = ATOR + 0x178
POS_Z = ATOR + 0x17C
ESPELHO = 0x807B7FDC
DELTA = 200.0


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def wf32(end, valor):
    dme.write_bytes(end, struct.pack(">f", valor))


def main():
    print("=" * 70)
    print("  Teste decisivo da posicao autoritativa")
    print("  Escrita reversivel em 0x%08X (+%.0f em X)" % (POS_X, DELTA))
    print("=" * 70)
    print()

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    # Valores antes
    antes_pos = (f32(POS_X), f32(POS_Y), f32(POS_Z))
    antes_esp = (f32(ESPELHO), f32(ESPELHO + 4), f32(ESPELHO + 8))
    print("Posicao ator  antes: (%.3f, %.3f, %.3f)" % antes_pos)
    print("Espelho       antes: (%.3f, %.3f, %.3f)" % antes_esp)
    print()

    try:
        # Escreve continuamente por 1 segundo
        print("Escrevendo X = original + %.0f por 1 segundo..." % DELTA)
        t0 = time.time()
        while time.time() - t0 < 1.0:
            wf32(POS_X, antes_pos[0] + DELTA)
            time.sleep(0.02)
        time.sleep(0.3)

        depois_pos = (f32(POS_X), f32(POS_Y), f32(POS_Z))
        depois_esp = (f32(ESPELHO), f32(ESPELHO + 4), f32(ESPELHO + 8))
        print("Posicao ator  depois: (%.3f, %.3f, %.3f)" % depois_pos)
        print("Espelho       depois: (%.3f, %.3f, %.3f)" % depois_esp)
        print()

        d_esp_x = depois_esp[0] - antes_esp[0]
        print("Delta do espelho em X: %+.3f" % d_esp_x)
        if abs(d_esp_x) > 50:
            print(">>> CONFIRMADO: 0x%08X controla a posicao do Raguna!" % POS_X)
        else:
            print(">>> NAO confirmado: o espelho nao acompanhou.")
            print("    (o jogo pode reescrever esse valor, ou nao e a posicao)")

    finally:
        print()
        print("Restaurando valor original...")
        wf32(POS_X, antes_pos[0])
        time.sleep(0.2)
        print("Restaurado: X = %.3f" % f32(POS_X))

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
