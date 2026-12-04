#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
teste_movimento_simples.py

Le a posicao do Raguna e o analógico do controle por 12 segundos.
O usuario deve andar com o controle durante a contagem.

SOMENTE LEITURA - nao escreve nada no jogo.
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
PX, PY, PZ = ATOR + 0x174, ATOR + 0x178, ATOR + 0x17C   # posicao do Raguna
STICK_X = 0x803BFF84          # analógico X do controle
STICK_Y = 0x803BFF88          # analógico Y do controle
DURACAO = 12


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def main():
    print("=" * 70)
    print("  TESTE DE MOVIMENTO - leitura simples")
    print("=" * 70)

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        print("Abra o Dolphin com o RFF carregado e tente de novo.")
        return 1

    print("Conectado ao Dolphin.")
    print()
    print(">>> ANDA COM O CONTROLE AGORA (frente, tras, esquerda, direita)")
    print(">>> por %d segundos:" % DURACAO)
    print()

    posicoes = []
    analx = []
    t0 = time.time()
    ultimo = 0
    while time.time() - t0 < DURACAO:
        restante = DURACAO - int(time.time() - t0)
        if restante != ultimo:
            ultimo = restante
            sys.stdout.write("\r  Tempo restante: %2d s  " % restante)
            sys.stdout.flush()

        try:
            px, py, pz = f32(PX), f32(PY), f32(PZ)
            ax, ay = f32(STICK_X), f32(STICK_Y)
            posicoes.append((px, py, pz))
            analx.append((ax, ay))
        except Exception as e:
            print("\n  Erro de leitura: %s" % e)
        time.sleep(0.1)

    print()
    print()
    print("=" * 70)
    print("  RESULTADO")
    print("=" * 70)
    print()

    if not posicoes:
        print("Nenhuma leitura feita.")
        return 1

    # Analógico: amplitude
    amps = [a[0] for a in analx]
    ampy = [a[1] for a in analx]
    print("Analógico X: min %.3f  max %.3f  amplitude %.3f" %
          (min(amps), max(amps), max(amps) - min(amps)))
    print("Analógico Y: min %.3f  max %.3f  amplitude %.3f" %
          (min(ampy), max(ampy), max(ampy) - min(ampy)))
    print()

    # Posicao: variacao
    x = [p[0] for p in posicoes]
    y = [p[1] for p in posicoes]
    z = [p[2] for p in posicoes]
    print("Posicao Raguna (ator+0x174):")
    print("  X: %.3f -> %.3f  (variacao %.3f)" % (x[0], x[-1], max(x) - min(x)))
    print("  Y: %.3f -> %.3f  (variacao %.3f)" % (y[0], y[-1], max(y) - min(y)))
    print("  Z: %.3f -> %.3f  (variacao %.3f)" % (z[0], z[-1], max(z) - min(z)))
    print()

    if (max(amps) - min(amps)) > 0.3:
        print("[OK] O controle foi sentido pelo jogo (analogico mudou).")
    else:
        print("[AVISO] O analogico NAO mudou - o controle pode estar desconectado")

    if max(max(x)-min(x), max(y)-min(y), max(z)-min(z)) > 1.0:
        print("[OK] A posicao do Raguna MUDOU - encontramos a struct correta!")
    else:
        print("[AVISO] A posicao do ator+0x174 NAO mudou.")
        print("        O Raguna pode estar em menu, ou a posicao Esta em outro offset.")
    return 0


if __name__ == "__main__":
    sys.exit(main())
