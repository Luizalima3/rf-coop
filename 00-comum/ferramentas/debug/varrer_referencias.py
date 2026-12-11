"""Varredura somente-leitura de MEM1+MEM2 por referencias a um valor de 32 bits."""
import struct
import sys

import dolphin_memory_engine as d

VALOR = int(sys.argv[1], 16) if len(sys.argv) > 1 else 0x929E8CE0
ALVO = struct.pack(">I", VALOR)
CHUNK = 0x100000

d.hook()
assert d.is_hooked()

regioes = [
    ("MEM1", 0x80000000, 0x1800000),
    ("MEM2", 0x90000000, 0x4000000),
]
total = 0
for nome, base, tam in regioes:
    achados = []
    off = 0
    while off < tam:
        n = min(CHUNK, tam - off)
        try:
            data = d.read_bytes(base + off, n)
        except Exception as e:
            print(f"{nome} @0x{base+off:08X}: FALHA leitura {e!r}")
            break
        pos = data.find(ALVO)
        while pos != -1:
            achados.append(base + off + pos)
            pos = data.find(ALVO, pos + 1)
        off += n
    total += len(achados)
    print(f"{nome}: {len(achados)} referencia(s) a 0x{VALOR:08X}")
    for a in achados[:30]:
        print(f"   0x{a:08X}")
print("total:", total)
d.un_hook()