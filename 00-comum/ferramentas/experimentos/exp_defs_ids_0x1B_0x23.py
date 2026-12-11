#!/usr/bin/env python3
"""Fecha a auditoria W4'' (12/12): IDs de recursos das defs de classe 0x1B (PC05?)
e 0x23 (PC07/Bianca) na tabela FUN_8007dad4 = 0x803369D8, e mapeamento
0x8049b035/036 (byte a/b por slot, stride 0x38).

Leitura estatica de data4.bin. Nao toca no Dolphin.

Relevância p/ W4'': se def[0x23] e def[0x1B] compartilham os mesmos IDs de
recurso (modelo/textura/etc), Raguna (0x23 ou 0x1B) e Bianca compartilham os
MESMOS registos em 0x80469958 — ou seja, no fluxo nativo limpo a Bianca
incrementa refcounts EXISTENTES (criados pelo Raguna), e o despawn dela
decrementa refs que a criacao dela NAO criou.
"""
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parent
for _ in range(5):
    if (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/data4.bin").exists():
        break
    ROOT = ROOT.parent
D4 = (ROOT / "01-engenharia-reversa/executavel/main_dol_extraido/data4.bin").read_bytes()
B4 = 0x803359E0
DEFS = 0x803369D8  # FUN_8007dad4(0) = 0*0x18 - 0x7FCC9628

def u16(va): return struct.unpack(">H", D4[va-B4:va-B4+2])[0]
def u32(va): return struct.unpack(">I", D4[va-B4:va-B4+4])[0]

print("def base=0x%08X stride 0x18" % DEFS)
print("cls  | +2(u16) | +4(u32) | +8(u16=L1 modelo) | +C(u32=L3) | +10(u32)")
for cls in (0x1B, 0x1F, 0x23, 0x24, 0x25):
    d = DEFS + cls*0x18
    print(f"0x{cls:02X} | {u16(d+2):7d} | {u32(d+4):7d} | {u16(d+8):17d} | {u32(d+0xC):10d} | {u32(d+0x10):8d}")

print("\n--- Mesmos IDs entre 0x1B e 0x23? ---")
d1b, d23 = DEFS + 0x1B*0x18, DEFS + 0x23*0x18
pairs = [("+2", u16(d1b+2), u16(d23+2)), ("+4", u32(d1b+4), u32(d23+4)),
         ("+8", u16(d1b+8), u16(d23+8)), ("+C", u32(d1b+0xC), u32(d23+0xC))]
for name, a, b in pairs:
    print(f"  {name}: 0x1B={a} 0x23={b}  {'IGUAL' if a==b else 'DIFERENTE'}")
