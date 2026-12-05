#!/usr/bin/env python3
"""E1b (somente leitura): construtor e stride real do pool."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
def root():
    p=Path(__file__).resolve().parent
    for _ in range(5):
        if (p/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p=p.parent
T=(root()/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes(); B=0x800308A0
md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)
def show(a,n):
    print(f"--- 0x{a:08X} ---")
    for i in range(n):
        k=a+i*4-B
        if k<0 or k+4>len(T): break
        for x in md.disasm(T[k:k+4],a+i*4): print(f"0x{x.address:08X}: {x.mnemonic:7s} {x.op_str}")
# bloco 0: ver incremento de r27 e construtor em +0x80
show(0x800717B0, 12)
print()
# bloco 1: construtor em +0x80?
show(0x80071840, 12)
print()
# fim do loop
show(0x80072920, 12)
