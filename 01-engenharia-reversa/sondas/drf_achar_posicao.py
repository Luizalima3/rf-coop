#!/usr/bin/env python3
"""
Encontra a struct autoritativa de posicao procurando em MEM1 os valores
do espelho (0x807B7FDC) como trios de float consecutivos.

SOMENTE LEITURA. Nao escreve nada.
"""
import 01-engenharia-reversa/executavel/sys
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

MEM1_INI = 0x80000000
MEM1_FIM = 0x81800000
ESPELHO = 0x807B7FDC
PASSO = 0x100000
TOL = 3.0          # tolerancia em unidades de mundo


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    mx = f32(ESPELHO)
    my = f32(ESPELHO + 4)
    mz = f32(ESPELHO + 8)
    print("=== BUSCA DA POSICAO AUTORITATIVA ===")
    print("Espelho X/Y/Z = %.3f, %.3f, %.3f" % (mx, my, mz))
    print("Tolerancia: %.1f" % TOL)
    print()

    achados = []
    end = MEM1_INI
    while end < MEM1_FIM:
        try:
            bloco = dme.read_bytes(end, PASSO)
        except Exception:
            end += PASSO
            continue
        # varre floats no bloco (passo 4)
        for off in range(0, PASSO - 12, 4):
            vx = struct.unpack(">f", bloco[off:off + 4])[0]
            if vx != vx or abs(vx - mx) > TOL:
                continue
            vy = struct.unpack(">f", bloco[off + 4:off + 8])[0]
            if vy != vy or abs(vy - my) > TOL:
                continue
            vz = struct.unpack(">f", bloco[off + 8:off + 12])[0]
            if vz != vz or abs(vz - mz) > TOL:
                continue
            achados.append((end + off, vx, vy, vz, off))
        end += PASSO
        01-engenharia-reversa/executavel/sys.stdout.write(".")
        01-engenharia-reversa/executavel/sys.stdout.flush()

    print("\n")
    print("Trios encontrados: %d" % len(achados))
    print()
    for addr, vx, vy, vz, off in achados[:60]:
        print("0x%08X  (%.3f, %.3f, %.3f)" % (addr, vx, vy, vz))

    if len(achados) > 60:
        print("... e mais %d" % (len(achados) - 60))

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())