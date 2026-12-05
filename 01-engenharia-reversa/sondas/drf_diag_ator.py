#!/usr/bin/env python3
"""Diagnostico: verifica se os enderecos do ator estao corretos nesta sessao."""
import 01-engenharia-reversa/executavel/sys
import struct

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: DME nao instalado")
    01-engenharia-reversa/executavel/sys.exit(1)

ATOR = 0x804B9DA0
VTABLE_ESPERADA = 0x803C66C4
POS = ATOR + 0x174
OURO = 0x80499090
INPUT0 = 0x803BFF2C

def u32(addr):
    return struct.unpack(">I", dme.read_bytes(addr, 4))[0]

def f32(addr):
    return struct.unpack(">f", dme.read_bytes(addr, 4))[0]

def main():
    if not dme.is_hooked():
        dme.hook()
    if not dme.is_hooked():
        print("ERRO: Dolphin nao conectado")
        return 1

    print("=== DIAGNOSTICO DO ATOR ===")
    vtable = u32(ATOR)
    print("vtable em 0x%08X = 0x%08X (esperada 0x%08X) -> %s" % (
        ATOR, vtable, VTABLE_ESPERADA,
        "OK" if vtable == VTABLE_ESPERADA else "DIFERENTE"))

    print("\nPosicao (ator+0x174 = 0x%08X):" % POS)
    print("  X = %.3f" % f32(POS + 0))
    print("  Y = %.3f" % f32(POS + 4))
    print("  Z = %.3f" % f32(POS + 8))

    ouro = u32(OURO)
    print("\nOuro (0x%08X) = %d %s" % (OURO, ouro,
          "(jogo carregado)" if ouro > 0 else "(zerado - jogo no menu?)"))

    print("\nInput struct 0 (0x%08X):" % INPUT0)
    print("  dev_type (+0xFC) = %d" % struct.unpack(">b", dme.read_bytes(INPUT0 + 0xFC, 1))[0])
    print("  wpad_err (+0x104) = %d" % struct.unpack(">i", dme.read_bytes(INPUT0 + 0x104, 4))[0])
    print("  stick X (+0x58) = %.3f" % f32(INPUT0 + 0x58))
    print("  stick Y (+0x5C) = %.3f" % f32(INPUT0 + 0x5C))

    print("\nCampos +0x84..+0x98 (u32 e float):")
    for off in range(0x84, 0x9C, 4):
        a = ATOR + off
        raw = u32(a)
        print("  +0x%02X: u32=0x%08X float=%g" % (off, raw, f32(a)))

    print("\nCampos +0x0C/+0x1C/+0x2C (alvos da cave):")
    for off in (0x0C, 0x1C, 0x2C):
        print("  +0x%02X: %g (u32=0x%08X)" % (off, f32(ATOR + off), u32(ATOR + off)))

    return 0

if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())