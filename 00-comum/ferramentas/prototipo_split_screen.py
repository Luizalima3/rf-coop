#!/usr/bin/env python3
"""Prototipo OFFLINE de camera dupla: calcula projecoes de meia tela.

Nao escreve na RAM, nao injeta, nao altera ISO/save. Apenas le o DOL
extraido, imprime matrizes e monta um stub PowerPC em memoria com Keystone.
"""
import struct
from pathlib import Path

DOL = Path(__file__).resolve().parents[2] / "01-engenharia-reversa" / "executavel" / "main_dol_extraido" / "data7.bin"
BASE = 0x80571E40

def f32(a):
    raw = DOL.read_bytes()[a-BASE:a-BASE+4]
    return struct.unpack(">f", raw)[0]

Z = f32(0x805721C8)
P1, P2, P3, P4, P5, P6 = Z, f32(0x805721CC), Z, f32(0x805721D0), Z, f32(0x805721D4)

def proj(side, half):
    """Replica FUN_802342E8 com limites ajustados para meia tela."""
    l,r,t,b,n,f = P1,P2,P3,P4,P5,P6
    if half == "vertical":
        if side == 0: r = (l+r)/2.0
        else: l = (l+r)/2.0
    else:
        if side == 0: b = (t+b)/2.0
        else: t = (t+b)/2.0
    sx = 2.0/(r-l); sy = 2.0/(t-b); sz = 1.0/(f-n)
    m = [0.0]*16
    m[0] = sx; m[5] = sy; m[10] = sz
    m[12] = -(r+l)/(r-l); m[13] = -(t+b)/(t-b); m[14] = -n/(f-n)
    m[15] = 1.0
    return m

def show(tag, m):
    print(tag, " ".join("%.3f" % v for v in m))

def main():
    print("limites base:", P1,P2,P3,P4,P5,P6)
    for half in ("vertical","horizontal"):
        for side in (0,1):
            show("%s P%d" % (half,side+1), proj(side,half))
    try:
        from keystone import Ks,KS_ARCH_PPC,KS_MODE_PPC32,KS_MODE_BIG_ENDIAN
        k=Ks(KS_ARCH_PPC,KS_MODE_PPC32|KS_MODE_BIG_ENDIAN)
        asm="lis 3, 0x803C"+chr(10)+"ori 3, 3, 0x6378"+chr(10)+"stw 4, 0(3)"+chr(10)+"blr"
        enc,_=k.asm(asm,0x80408000)
        print("stub (somente demonstracao):", bytes(enc).hex(" "))
    except Exception as ex:
        print("keystone indisponivel:", ex)
    print("NENHUMA escrita em memoria foi feita.")

if __name__ == "__main__":
    main()

