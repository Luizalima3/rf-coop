#!/usr/bin/env python3
"""Verifica o estado da cena/jogador: se Raguna esta no campo."""
import 01-engenharia-reversa/executavel/sys
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: DME nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

def u32(a): return struct.unpack(">I", dme.read_bytes(a, 4))[0]
def f32(a): return struct.unpack(">f", dme.read_bytes(a, 4))[0]

ATOR = 0x804B9DA0

def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("=== ESTADO DA CENA / JOGADOR ===\n")

    # Globais do jogador ativo
    idx = u32(0x805711C8)
    ptr = u32(0x805711CC)
    print("DAT_805711C8 (indice jogador) = %d" % idx)
    print("DAT_805711CC (ptr input ativo) = 0x%08X %s" % (
        ptr, "(esperado 0x803BFF2C)" if ptr == 0x803BFF2C else "(DIFERENTE)"))

    # Estado da maquina do ator
    print("\nAtor 0x%08X:" % ATOR)
    estado = u32(ATOR + 0x34)
    print("  +0x34 (flag/estado) = 0x%08X" % estado)
    print("  +0x38 (ponteiro)    = 0x%08X" % u32(ATOR + 0x38))

    # Varre os primeiros 0x200 bytes procurando floats plausiveis de posicao
    print("\nFlutuantes plausiveis (|v| entre 1 e 20000) nos primeiros 0x300 bytes:")
    dados = dme.read_bytes(ATOR, 0x300)
    achados = 0
    for off in range(0, 0x300, 4):
        raw = struct.unpack(">I", dados[off:off+4])[0]
        try:
            v = struct.unpack(">f", dados[off:off+4])[0]
        except Exception:
            continue
        if 1.0 < abs(v) < 20000.0:
            print("  ator+0x%03X = %.3f (u32=0x%08X)" % (off, v, raw))
            achados += 1
            if achados >= 25:
                print("  ...")
                break
    if achados == 0:
        print("  (nenhum) - ator provavelmente nao esta no campo")

    # Verifica zero total da regiao
    zeros = all(b == 0 for b in dados[:0x200])
    print("\nPrimeiros 0x200 bytes todos zero? %s" % ("SIM" if zeros else "NAO"))

    return 0

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())