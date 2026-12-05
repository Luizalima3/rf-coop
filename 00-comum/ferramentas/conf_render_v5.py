#!/usr/bin/env python3
"""Confirma FUN_800317E0 / FUN_800318A8. Somente leitura de text1.bin."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
def root():
    p=Path(__file__).resolve().parent
    for _ in range(5):
        if (p/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p=p.parent
D=(root()/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes(); B=0x800308A0
md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)
def dump(a,n,tag):
    print(f"\n--- {tag} @ 0x{a:08X} ---")
    for i in range(n):
        k=a+i*4-B
        if k<0 or k+4>len(D): break
        b=D[k:k+4]
        for x in md.disasm(b,a+i*4): print(f"0x{x.address:08X}: {x.mnemonic:7s} {x.op_str}")
dump(0x800317E0,45,"FUN_800317E0 (despachante)")
dump(0x800318A8,40,"FUN_800318A8 (chamador)")
