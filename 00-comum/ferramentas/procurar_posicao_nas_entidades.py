#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
procurar_posicao_nas_entidades.py

Com o Raguna PARADO, pega a posicao do espelho (0x807B7FDC) e procura
esse trio de floats dentro de cada uma das 33 entidades da tabela.

Identifica qual entidade contem a posicao do Raguna e em que offset.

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
ESPELHO = 0x807B7FDC
TAM_ENT = 0x1000      # le 4096 bytes de cada entidade
TOL = 2.5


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

    # 1) Referencia estavel
    amostras = []
    for _ in range(10):
        amostras.append((f32(ESPELHO), f32(ESPELHO + 4), f32(ESPELHO + 8)))
        time.sleep(0.2)
    mx = max(a[0] for a in amostras) - min(a[0] for a in amostras)
    my = max(a[1] for a in amostras) - min(a[1] for a in amostras)
    mz = max(a[2] for a in amostras) - min(a[2] for a in amostras)
    ref = amostras[-1]
    print("=" * 70)
    print("  Busca da posicao do Raguna dentro das 33 entidades")
    print("  Referencia (espelho): (%.3f, %.3f, %.3f)" % ref)
    print("  Variacao em 2s: X=%.3f Y=%.3f Z=%.3f" % (mx, my, mz))
    if max(mx, my, mz) > 2.0:
        print("  ATENCAO: personagem se movendo; resultados podem ser instaveis.")
    print("=" * 70)
    print()

    achados = []
    for i in range(QUANTIDADE):
        ponteiro = u32(TABELA + i * 4)
        vtable = u32(ponteiro)
        try:
            dados = dme.read_bytes(ponteiro, TAM_ENT)
        except Exception as e:
            print("  Indice %02d: erro ao ler 0x%08X (%s)" % (i, ponteiro, e))
            continue
        local = []
        for off in range(0, TAM_ENT - 12, 4):
            vx = struct.unpack(">f", dados[off:off+4])[0]
            if vx != vx or abs(vx - ref[0]) > TOL:
                continue
            vy = struct.unpack(">f", dados[off+4:off+8])[0]
            if vy != vy or abs(vy - ref[1]) > TOL:
                continue
            vz = struct.unpack(">f", dados[off+8:off+12])[0]
            if vz != vz or abs(vz - ref[2]) > TOL:
                continue
            local.append((off, vx, vy, vz))
        if local:
            achados.append((i, ponteiro, vtable, local))

    if not achados:
        print("Nenhuma entidade contem a posicao do espelho nos primeiros 0x1000 bytes.")
        return 0

    for i, ponteiro, vtable, local in achados:
        print(">>> Indice %02d | objeto 0x%08X | vtable 0x%08X" % (i, ponteiro, vtable))
        for off, x, y, z in local[:20]:
            print("      +0x%03X (0x%08X) = (%.3f, %.3f, %.3f)" %
                  (off, ponteiro + off, x, y, z))
        if len(local) > 20:
            print("      ... e mais %d" % (len(local) - 20))
        print()

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
