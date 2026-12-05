#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
monitor_entidades_movimento.py

Monitora as 33 entidades da tabela ENQUANTO o Raguna se move.
Descobre qual entidade acompanha a posicao dele.

O usuario deve andar com o controle durante a leitura.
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

TABELA = 0x804863D8
QUANTIDADE = 33
ATOR = 0x804B9DA0
PX, PY, PZ = ATOR + 0x174, ATOR + 0x178, ATOR + 0x17C
DURACAO = 12
PASSO = 0.15


def f32(end):
    return struct.unpack(">f", dme.read_bytes(end, 4))[0]


def u32(end):
    return struct.unpack(">I", dme.read_bytes(end, 4))[0]


def main():
    print("=" * 70)
    print("  Monitor das 33 entidades DURANTE o movimento")
    print("=" * 70)
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    # Le ponteiros e vtables
    ent = []
    for i in range(QUANTIDADE):
        p = u32(TABELA + i * 4)
        try:
            vt = u32(p) if p else 0
        except Exception:
            vt = 0
        ent.append((p, vt))

    print("Lendo por %d segundos. ANDA COM O CONTROLE AGORA!" % DURACAO)
    print()

    # Amostras: para cada entidade, guarda minimo/maximo de cada float
    n = QUANTIDADE
    mn = [dict() for _ in range(n)]   # offset -> min
    mx = [dict() for _ in range(n)]   # offset -> max
    amostras = 0

    t0 = time.time()
    while time.time() - t0 < DURACAO:
        restante = DURACAO - int(time.time() - t0)
        01-engenharia-reversa/executavel/sys.stdout.write("\r  Tempo: %2d s  " % restante)
        01-engenharia-reversa/executavel/sys.stdout.flush()
        for i, (p, vt) in enumerate(ent):
            if not p:
                continue
            try:
                dados = dme.read_bytes(p, 0x100)
            except Exception:
                continue
            for off in range(0, 0x100 - 4, 4):
                v = struct.unpack(">f", dados[off:off+4])[0]
                if v != v or abs(v) == float("inf"):
                    continue
                if off not in mn[i]:
                    mn[i][off] = v
                    mx[i][off] = v
                else:
                    if v < mn[i][off]:
                        mn[i][off] = v
                    if v > mx[i][off]:
                        mx[i][off] = v
        amostras += 1
        time.sleep(PASSO)

    print()
    print()
    print("Amostras: %d" % amostras)
    print("=" * 70)
    print("  ENTIDADES QUE MUDARAM (por amplitude total)")
    print("=" * 70)
    print()

    resultados = []
    for i, (p, vt) in enumerate(ent):
        total = 0.0
        campos = []
        for off in mn[i]:
            amp = mx[i][off] - mn[i][off]
            if amp > 0.5:
                total += amp
                campos.append((off, mn[i][off], mx[i][off], amp))
        if total > 1.0:
            resultados.append((total, i, p, vt, campos))

    resultados.sort(reverse=True)
    if not resultados:
        print("Nenhuma entidade mudou.")
    for total, i, p, vt, campos in resultados:
        print(">>> Indice %02d | 0x%08X | vtable 0x%08X | amplitude total %.1f" %
              (i, p, vt, total))
        for off, lo, hi, amp in campos[:15]:
            print("      +0x%03X : %10.2f -> %10.2f  (amp %.2f)" % (off, lo, hi, amp))
        print()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
