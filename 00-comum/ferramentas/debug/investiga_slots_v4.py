#!/usr/bin/env python3
"""Desmonta funções específicas da criação/ativação. Somente leitura."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

def root():
    p = Path(__file__).resolve().parent
    for _ in range(5):
        if (p / "01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists():
            return p
        p = p.parent
    raise FileNotFoundError

DATA = (root() / "01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes()
BASE = 0x800308A0
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

def dump(start, count, tag):
    print(f"\n--- {tag} @ 0x{start:08X} ---")
    for i in range(count):
        a = start + i*4
        k = a - BASE
        if k < 0 or k+4 > len(DATA): break
        b = DATA[k:k+4]
        ins = list(md.disasm(b, a))
        if not ins: continue
        x = ins[0]
        s = f"0x{a:08X}: {x.mnemonic:7s} {x.op_str}"
        # encurta endereços longos
        print(s)
        if x.mnemonic == "blr" and i > 2:
            break

# Slot availability e transições de estado
dump(0x800731A8, 40, "FUN_800731A8 (teste de slot)")
dump(0x80073184, 30, "FUN_80073184")
dump(0x800731C8, 30, "FUN_800731C8")

# Cadeia de ativação
dump(0x80073014, 30, "FUN_80073014 callback 1")
dump(0x80073090, 30, "FUN_80073090 callback 2")
dump(0x8007310C, 30, "FUN_8007310C callback 3")
dump(0x80072F78, 35, "FUN_80072F78")
dump(0x800731EC, 45, "FUN_800731EC (insere nó)")
