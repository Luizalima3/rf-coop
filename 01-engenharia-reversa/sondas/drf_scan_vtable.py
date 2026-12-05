#!/usr/bin/env python3
"""
Varre a MEM1 procurando instancias do ator pela vtable.

Procura o valor 0x803C66C4 (vtable do jogador) como palavra em toda a
MEM1 e, para cada ocorrencia, mostra os campos +0x174 (posicao) e
+0x84/+0x90 para identificar qual e a instancia viva.

SOMENTE LEITURA.
"""
import 01-engenharia-reversa/executavel/sys
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin-memory-engine nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

MEM1_INI = 0x80000000
MEM1_FIM = 0x81800000          # 24 MB
VTABLES = (0x803C66C4, 0x803C65D0)
PASSO = 0x100000               # le blocos de 1 MB
ALVO = [struct.pack(">I", v) for v in VTABLES]


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def u32(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("=== VARREDURA DA VTABLE DO ATOR EM MEM1 ===")
    print("Procurando 0x803C66C4 / 0x803C65D0...")
    print()

    achados = []
    end = MEM1_INI
    while end < MEM1_FIM:
        try:
            bloco = dme.read_bytes(end, PASSO)
        except Exception:
            end += PASSO
            continue
        for alvo in ALVO:
            pos = bloco.find(alvo)
            while pos != -1:
                if pos % 4 == 0:
                    addr = end + pos
                    achados.append((addr, struct.unpack(">I", alvo)[0]))
                pos = bloco.find(alvo, pos + 1)
        end += PASSO
        01-engenharia-reversa/executavel/sys.stdout.write(".")
        01-engenharia-reversa/executavel/sys.stdout.flush()

    print("\n")
    print("Ocorrencias encontradas: %d" % len(achados))
    print()

    vivos = []
    for addr, vtab in achados:
        try:
            pos_xyz = (f32(addr + 0x174), f32(addr + 0x174 + 4), f32(addr + 0x174 + 8))
            c84 = (f32(addr + 0x84), f32(addr + 0x88), f32(addr + 0x8C))
            c90 = (f32(addr + 0x90), f32(addr + 0x94), f32(addr + 0x98))
        except Exception:
            continue
        plausivel = all(-30000 < c < 30000 and c == c for c in pos_xyz) and \
                    any(abs(c) > 1 for c in pos_xyz)
        marca = " <== POSICAO PLAUSIVEL" if plausivel else ""
        print("0x%08X vtable=0x%08X" % (addr, vtab))
        print("    pos +0x174 = (%.3f, %.3f, %.3f)%s" % (pos_xyz + (marca,)))
        print("    +0x84..0x8C = (%.3f, %.3f, %.3f)" % c84)
        print("    +0x90..0x98 = (%.3f, %.3f, %.3f)" % c90)
        print()
        if plausivel:
            vivos.append((addr, pos_xyz))

    if not vivos:
        print("Nenhuma instancia com posicao plausivel.")
        print("O ator pode estar em MEM2 ou o offset da posicao mudou.")

    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())