#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
verificar_jogo_vivo.py

Le a posicao do ator e o relogio do jogo por 3 segundos,
sem escrever nada. Detecta se o jogo esta rodando ou pausado.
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
ESPELHO = 0x807B7FDC
# Candidatos a contador de frame / tempo (globais comuns)
CONTADORES = [0x805706E8, 0x805706EC, 0x8057073C, 0x800000F8]


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def u32(end):
    return struct.unpack(">I", dme.read_bytes(end, 4))[0]


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("=" * 70)
    print("  Verificando se o jogo esta vivo (3 segundos, so leitura)")
    print("=" * 70)
    print()

    linhas = []
    for i in range(12):
        pos = (f32(ATOR + 0x174), f32(ATOR + 0x178), f32(ATOR + 0x17C))
        esp = (f32(ESPELHO), f32(ESPELHO + 4), f32(ESPELHO + 8))
        cont = [u32(c) for c in CONTADORES]
        linhas.append((pos, esp, cont))
        print("t=%4.1fs  ator=(%9.3f,%8.3f,%9.3f)  esp=(%9.3f,%7.3f,%9.3f)" %
              (i * 0.25, pos[0], pos[1], pos[2], esp[0], esp[1], esp[2]))
        time.sleep(0.25)

    print()
    print("Contadores:")
    for j, c in enumerate(CONTADORES):
        vals = [l[2][j] for l in linhas]
        print("  0x%08X: %s %s" % (c, "mudou" if len(set(vals)) > 1 else "PARADO", vals[:4]))

    pos_mudou = any(l[0] != linhas[0][0] for l in linhas)
    esp_mudou = any(l[1] != linhas[0][1] for l in linhas)
    print()
    print("Ator mudou? %s" % ("SIM" if pos_mudou else "NAO"))
    print("Espelho mudou? %s" % ("SIM" if esp_mudou else "NAO"))
    if not pos_mudou and not esp_mudou:
        print(">>> JOGO PARADO / PAUSADO (ou sem input).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
