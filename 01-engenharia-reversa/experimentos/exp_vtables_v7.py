#!/usr/bin/env python3
"""E4 (somente leitura): vtables escritas pelos 4 construtores."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
def root():
    p=Path(__file__).resolve().parent
    for _ in range(5):
        if (p/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p=p.parent
T=(root()/"01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes(); B=0x800308A0
md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)
for name,a in [('FUN_80066204',0x80066204),('FUN_8013DB70',0x8013DB70),
               ('FUN_800934F4',0x800934F4),('FUN_802228B0',0x802228B0)]:
    print(f"\n--- {name} @ 0x{a:08X} ---")
    for i in range(14):
        k=a+i*4-B
        if not (0<=k<=len(T)-4): break
        for x in md.disasm(T[k:k+4],a+i*4):
            mark=" <<<" if x.mnemonic in ('lis','addi','stw','ori') and ('0x803' in x.op_str or 'r3' in x.op_str) else ""
            print(f"0x{x.address:08X}: {x.mnemonic:7s} {x.op_str}{mark}")
