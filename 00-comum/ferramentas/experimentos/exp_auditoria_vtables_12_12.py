#!/usr/bin/env python3
"""Auditoria estatica (somente leitura) 12/12/2026 — RF-Coop.
1. Desmonta a vtable 0x80363E80 (Classe Raguna) a partir de data5.bin.
2. Desmonta os thunks da jump table 0x803502D0 (construtores por slot).
Somente leitura de bins extraidos. Nao toca no Dolphin.
"""
from pathlib import Path
import struct
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

ROOT = Path(__file__).resolve().parent
for _ in range(5):
    if (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/data5.bin").exists():
        break
    ROOT = ROOT.parent

EXE = ROOT / "01-engenharia-reversa/executavel/main_dol_extraido"
D5 = (EXE / "data5.bin").read_bytes()
BASE5 = 0x8034C400
T1 = (EXE / "text1.bin").read_bytes()
BASE1 = 0x800308A0

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

def d5_u32(va):  # leitura em data5
    return struct.unpack(">I", D5[va - BASE5: va - BASE5 + 4])[0]

def disasm_at(va, n=6, seg="d"):
    buf = D5 if seg == "d" else T1
    base = BASE5 if seg == "d" else BASE1
    k = va - base
    out = []
    for x in md.disasm(buf[k:k + n * 4], va):
        out.append(f"  0x{x.address:08X}: {x.mnemonic:7s} {x.op_str}")
        if len(out) >= n:
            break
    return "\n".join(out)

# ---------- 1. VTABLE 0x80363E80 ----------
VT = 0x80363E80
print(f"=== VTABLE 0x{VT:08X} (Classe Raguna; objeto lbl_80363E80 size 0xC8 = 50 slots) ===")
for i in range(0xC8 // 4):
    val = d5_u32(VT + i * 4)
    tag = ""
    if 0x80004000 <= val < 0x8034C400:
        tag = "-> text1"
    print(f"  +0x{i*4:04X} [{i:2d}] = 0x{val:08X} {tag}")

# desassemblar metodos-chave conhecidos: +0x18, +0x48, +0x4C
for off in (0x18, 0x48, 0x4C):
    idx = off // 4
    val = d5_u32(VT + idx * 4)
    if 0x80004000 <= val < 0x8034C400:
        print(f"\n--- metodo vtable+0x{off:02X} @ 0x{val:08X} ---")
        print(disasm_at(val, 8, "t"))

# ---------- 2. THUNKS da jump table 0x803502D0 ----------
print("\n=== JUMP TABLE 0x803502D0 (construtores dos 33 slots) ===")
JT = 0x803502D0
# cada entrada tem passo 0x8C (medido antes); lemos o 1o word de cada bloco
for slot in range(33):
    ent = JT + slot * 0x8C
    if ent - BASE5 + 4 > len(D5):
        print(f"slot {slot:2d}: fora de data5")
        continue
    val = d5_u32(ent)
    tag = "-> text1" if 0x80004000 <= val < 0x8034C400 else ""
    print(f"slot {slot:2d}: entry @0x{ent:08X} first-word=0x{val:08X} {tag}")
