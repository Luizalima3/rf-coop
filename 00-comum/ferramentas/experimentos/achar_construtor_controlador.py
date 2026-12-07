"""Procura o construtor do controlador (vtable 0x8009A8D0) no text1.bin."""
import struct
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from pathlib import Path

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
data = Path(r'01-engenharia-reversa\executavel\main_dol_extraido\text1.bin').read_bytes()
BASE = 0x800308A0

hits = []
for i in range(0, len(data) - 4, 4):
    w = struct.unpack('>I', data[i:i+4])[0]
    # lis rD, 0x8009 (0x3Cxx8009)
    if (w & 0xFC1FFFFF) == 0x3C000000 and ((w >> 16) & 0xFFFF) == 0x8009:
        rd = (w >> 21) & 0x1F
        hits.append((BASE + i, rd, w))

print('lis rX, 0x8009 (%d hits) — procurando follow-up com 0xA8D0:' % len(hits))
for addr, rd, w1 in hits:
    # próximas 8 instruções: procurar ori rD, rD, 0xA8D0 ou lwz com offset
    for k in range(1, 9):
        w2 = struct.unpack('>I', data[(addr - BASE) + 4*k:(addr - BASE) + 4*k + 4])[0]
        # ori rD2, rD, 0xA8D0 → 0x60 rd2 rd 0xA8D0
        if (w2 & 0xFC1F0000) == 0x60000000 and (w2 & 0xFFFF) == 0xA8D0 and ((w2 >> 16) & 0x1F) == rd:
            print('  ★ 0x%08x: lis r%d,0x8009 + 0x%08x: ori %s → construtor provável!' % (
                addr, rd, addr + 4*k, hex(w2)))
            break
