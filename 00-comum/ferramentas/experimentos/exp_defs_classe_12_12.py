#!/usr/bin/env python3
"""Le estaticamente a tabela de defs por classe (FUN_8007DAD4) em data4.bin.
FUN_8007dad4(c) = c*0x18 - 0x7FCC9628  =>  base = 0x803369D8.
Campos usados na cadeia de spawn (do decomp):
  def+0x02 : u16 -> id recurso L2 (FUN_800583C8 via FUN_8007d13c(def+8)? ver notas)
  def+0x04 : u32 -> indice de slot consultado em 0x8049B035/036 (FUN_800f2b5c)
  def+0x08 : u16 -> id recurso L1 (modelo)
  def+0x0C : u32 -> id recurso L3
  def+0x10 : u32 -> usado em FUN_800D04EC (montagem visual)
Somente leitura de arquivo. Nao toca no Dolphin.
"""
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parent
for _ in range(5):
    if (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/data4.bin").exists():
        break
    ROOT = ROOT.parent
D4 = (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/data4.bin").read_bytes()
BASE4 = 0x803359E0
DEF_BASE = 0x803369D8          # FUN_8007dad4(0)

def rd(va, n):
    return D4[va - BASE4: va - BASE4 + n]

def u16(va): return struct.unpack(">H", rd(va, 2))[0]
def u32(va): return struct.unpack(">I", rd(va, 4))[0]

print("Classe | def@        | +0(sub?) | +2 u16(L2) | +4 u32(slot?) | +8 u16(L1) | +C u32(L3) | +10 u32")
for cls in list(range(0x1B, 0x28)) + [0x0B, 0x0F, 0x13, 0x17]:
    d = DEF_BASE + cls * 0x18
    print(f"0x{cls:02X}   | 0x{d:08X} | {u32(d):8d} | {u16(d+2):10d} | {u32(d+4):13d} | {u16(d+8):10d} | {u32(d+0xC):10d} | {u32(d+0x10):8d}")

# Cross-check: IDs referenciados no decomp para classe via DAT_8035bbd0 (FUN_800f2b5c)
print("\nDAT_8035bbd0[k] (arquivo extra por classe, FUN_800f2b5c):")
D2 = (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/data2.bin").read_bytes()
# localizar 0x8035bbd0: data4 vai ate 0x8034C400; 0x8035bbd0 > fim de data4?
print("  0x8035bbd0 fora de data4 (fim=0x%08X) -> esta em RAM/BSS ou outra secao" % (BASE4 + len(D4)))
