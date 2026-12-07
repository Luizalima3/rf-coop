#!/usr/bin/env python3
"""Confirma 3 elos da cadeia. Somente leitura."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
def root():
    p=Path(__file__).resolve().parent
    for _ in range(5):
        if (p/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p=p.parent
D=(root()/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes(); B=0x800308A0
md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)
def show(a,n=1):
    k=a-B; b=D[k:k+4*n]
    for x in md.disasm(b,a): print(f"0x{x.address:08X}: {x.mnemonic:7s} {x.op_str}")
print("--- FUN_800622F8 região 0x800623A0-B8 (escreve +0x70) ---")
show(0x800623A0,7)
print("\n--- FUN_80093AD4 início ---")
show(0x80093AD4,12)
print("\n--- FUN_800F2B5C chamadores de FUN_800622F8 já vistos; checar 0x800F2B7C ---")
show(0x800F2B78,4)
print("\n--- FUN_8007B0F4 (insere/verifica nó) ---")
show(0x8007B0F4,14)
