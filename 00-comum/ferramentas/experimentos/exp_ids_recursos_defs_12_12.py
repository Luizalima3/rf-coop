#!/usr/bin/env python3
"""Auditoria estatica final W4'' — IDs reais de recursos por def de classe.
FUN_8007dad4(c) = c*0x18 - 0x7FCC9628 => base defs = 0x803369D8 (data4? conferir secao).
Campos extraidos do decomp da cadeia de spawn:
  FUN_80072D2C: id_L1 = u16[FUN_8007d13c(*(def+8))+0]        (modelo)
                id_L2 = u16[FUN_8007d13c(*(def+8))+2]        (secundario)
                id_L3 = *(def+0xC)                            (terciario)
Ou seja: def+8 e um INDICE p na tabela T=0x803509A0; o par (T[p], T[p+1])
da os ids L1/L2; def+0xC da o id L3.
"""
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parent
for _ in range(5):
    if (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/data4.bin").exists():
        break
    ROOT = ROOT.parent
EXE = ROOT / "01-engenharia-reversa/executavel/main_dol_extraido"
D4 = (EXE / "data4.bin").read_bytes(); B4 = 0x803359E0
D5 = (EXE / "data5.bin").read_bytes(); B5 = 0x8034C400

def u32d4(va): return struct.unpack(">I", D4[va-B4:va-B4+4])[0]
def u16d4(va): return struct.unpack(">H", D4[va-B4:va-B4+2])[0]
def u16d5(va): return struct.unpack(">H", D5[va-B5:va-B5+2])[0]

DEFS  = 0x803369D8          # FUN_8007dad4(0)
TBL   = 0x803509A0          # FUN_8007d13c(0)

print("cls  | p=*(u16)(def+8) | id_L1=T[p] | id_L2=T[p+1] | id_L3=*(def+0xC)")
ids = {}
for cls in (0x0B, 0x0F, 0x13, 0x17, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F, 0x20, 0x21,
            0x22, 0x23, 0x24, 0x25, 0x26, 0x27):
    d = DEFS + cls * 0x18
    p   = u16d4(d + 8)                       # *(u16)(def+8) = indice
    id1 = u16d5(TBL + p * 4)                 # T[p]
    id2 = u16d5(TBL + p * 4 + 2)             # T[p+1]
    id3 = u32d4(d + 0xC)                     # def+0xC
    ids[cls] = (id1, id2, id3)
    print(f"0x{cls:02X} | {p:15d} | {id1:10d} | {id2:12d} | {id3:16d}")

print("\n--- Bianca (0x23) vs classes vizinhas ---")
b = ids[0x23]
for cls in (0x1B, 0x1F, 0x24, 0x25):
    o = ids[cls]
    same = "IDÊNTICOS" if o == b else ("parcial" if o[2] == b[2] or o[0] == b[0] else "distintos")
    print(f"  0x{cls:02X} {o} vs 0x23 {b}: {same}")
