#!/usr/bin/env python3
"""Desmonta FUN_8013DC80 (vtable+0x48) e FUN_8013DCB0 (vtable+0x18) por completo."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

ROOT = Path(__file__).resolve().parent
for _ in range(5):
    if (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists():
        break
    ROOT = ROOT.parent
T1 = (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes()
BASE1 = 0x800308A0
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

def dump(name, va, maxn=140):
    print(f"\n=== {name} @ 0x{va:08X} ===")
    k = va - BASE1
    for x in md.disasm(T1[k:k + maxn * 4], va):
        print(f"0x{x.address:08X}: {x.mnemonic:7s} {x.op_str}")
        if x.mnemonic == "blr":
            break

dump("vtable+0x48 FUN_8013DC80 (spawn ctor)", 0x8013DC80)
dump("vtable+0x18 FUN_8013DCB0 (destrutor?)", 0x8013DCB0, 60)
dump("vtable+0x4C FUN_80064B54 (pos-frame)", 0x80064B54, 80)
