#!/usr/bin/env python3
"""
Monitor automatico do ator (G1).

Le a struct do ator inteira varias vezes por segundo e detecta quais
offsets mudam quando o jogador anda. No final, imprime os campos com
maior variacao -- que sao os candidatos a posicao/direcao.

SOMENTE LEITURA. Nao escreve nada na RAM.

Uso:
    python 01-engenharia-reversa/sondas/drf_watch_ator.py [segundos]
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
REGIAO = 0x8C0          # tamanho da struct do ator
ESPELHO = 0x807B7FDC    # vertice espelho (referencia de movimento)
DURACAO_PADRAO = 60     # segundos


def ler(addr, n):
    return dme.read_bytes(addr, n)


def flt(buf, off):
    return struct.unpack(">f", buf[off:off + 4])[0]


def u32(buf, off):
    return struct.unpack(">I", buf[off:off + 4])[0]


def main():
    segundos = DURACAO_PADRAO
    if len(01-engenharia-reversa/executavel/sys.argv) > 1:
        try:
            segundos = int(01-engenharia-reversa/executavel/sys.argv[1])
        except ValueError:
            pass

    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: nao conectei ao Dolphin")
        return 1

    print("Monitor do ator iniciado por %d segundos." % segundos)
    print("ANDE COM O RAGUNA AGORA (as 4 direcoes, de 3 a 5 segundos cada).")
    print()

    base = ler(ATOR, REGIAO)
    inicial = base
    minimo = [None] * REGIAO
    maximo = [None] * REGIAO
    mudou = [False] * REGIAO

    # inicializa min/max com valores float iniciais
    for off in range(0, REGIAO - 3, 4):
        v = flt(base, off)
        if v == v and abs(v) != float("inf"):
            minimo[off] = v
            maximo[off] = v

    espelho_ini = ler(ESPELHO, 12)

    t0 = time.time()
    amostras = 0
    while time.time() - t0 < segundos:
        try:
            atual = ler(ATOR, REGIAO)
        except Exception as e:
            print("Erro de leitura: %s" % e)
            time.sleep(0.2)
            continue
        amostras += 1
        for off in range(0, REGIAO - 3, 4):
            if atual[off:off + 4] != base[off:off + 4]:
                v = flt(atual, off)
                if v != v:      # NaN
                    continue
                if abs(v) == float("inf"):
                    continue
                mudou[off] = True
                if minimo[off] is None or v < minimo[off]:
                    minimo[off] = v
                if maximo[off] is None or v > maximo[off]:
                    maximo[off] = v
        time.sleep(0.2)

    print("Amostras coletadas: %d" % amostras)
    print()

    # Ranking dos campos que mudaram, por amplitude
    ranking = []
    for off in range(0, REGIAO - 3, 4):
        if not mudou[off] or minimo[off] is None or maximo[off] is None:
            continue
        amp = maximo[off] - minimo[off]
        ranking.append((amp, off, minimo[off], maximo[off]))
    ranking.sort(reverse=True)

    print("=== CAMPOS QUE MUDARAM (maior amplitude primeiro) ===")
    print("%-10s %-12s %-14s %-14s %-12s" %
          ("offset", "addr", "min", "max", "amplitude"))
    for amp, off, mn, mx in ranking[:40]:
        print("+0x%03X     0x%08X   %-14.3f %-14.3f %-12.3f" %
              (off, ATOR + off, mn, mx))

    if not ranking:
        print("NENHUM campo mudou. O jogo pode estar no menu/tela inicial,")
        print("ou o Raguna nao se moveu durante a captura.")

    print()
    print("=== REFERENCIA: espelho 0x%08X ===" % ESPELHO)
    esp_fim = ler(ESPELHO, 12)
    for i, nome in enumerate(("X", "Y", "Z")):
        ini = flt(espelho_ini, i * 4)
        fim = flt(esp_fim, i * 4)
        print("  %s: %.3f -> %.3f  (delta %.3f)" % (nome, ini, fim, fim - ini))

    print()
    print("=== POSICAO CONHECIDA (ator+0x174) ===")
    pos_fim = ler(ATOR + 0x174, 12)
    for i, nome in enumerate(("X", "Y", "Z")):
        ini = flt(inicial, 0x174 + i * 4)
        fim = flt(pos_fim, i * 4)
        print("  %s: %.3f -> %.3f  (delta %.3f)" % (nome, ini, fim, fim - ini))

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())