#!/usr/bin/env python3
"""Cadeia de criação do container visual. Somente leitura."""
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

def root():
    p = Path(__file__).resolve().parent
    for _ in range(5):
        if (p / "01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").exists(): return p
        p = p.parent
    raise FileNotFoundError

DATA = (root() / "01-engenharia-reversa/executavel/main_dol_extraido/text1.bin").read_bytes()
BASE = 0x800308A0
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

def dump(start, count, tag):
    print(f"\n--- {tag} @ 0x{start:08X} ---")
    for i in range(count):
        a = start + i*4; k = a-BASE
        if k < 0 or k+4 > len(DATA): break
        b = DATA[k:k+4]
        ins = list(md.disasm(b,a))
        if not ins: continue
        x = ins[0]
        print(f"0x{a:08X}: {x.mnemonic:7s} {x.op_str}")
        if x.mnemonic == "blr" and i > 2: break

dump(0x8007329C, 40, "FUN_800731EC (continuação)")
dump(0x8007B03C, 35, "FUN_8007B03C (aloca nó)")
dump(0x8013DC80, 45, "FUN_8013DC80 (virtual +0x48 Raguna)")
dump(0x800F2B5C, 40, "FUN_800F2B5C")
dump(0x800622F8, 35, "FUN_800622F8 (escreve +0x70)")
dump(0x800A4340, 45, "FUN_800A4340 (ativação/reposicionamento)")
dump(0x80072AC4, 40, "FUN_80072AC4")
dump(0x8007C164, 30, "FUN_8007C164 (desenho)")
