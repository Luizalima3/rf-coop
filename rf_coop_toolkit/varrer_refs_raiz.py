"""Varredura comparativa: refs à raiz do original (0x92A020C0) e do slot 5
(0x92A07FC0), limitada a MEM1 comum (0x80000000..0x81800000) e MEM2 útil.
Além disso varre a região onde as refs do original foram vistas:
0x929EA410 (pool7+0x70), 0x92A02180, 0x92A059C0."""
import struct
import dolphin_memory_engine as d

d.hook()

def varrer(nome, valor, ranges):
    alvo = struct.pack(">I", valor)
    hits = []
    for start, end in ranges:
        chunk = 0x40000
        pos = start
        while pos < end:
            try:
                data = d.read_bytes(pos, chunk)
            except Exception:
                pos += chunk
                continue
            i = data.find(alvo)
            while i != -1:
                hits.append(pos + i)
                i = data.find(alvo, i + 1)
            pos += chunk
    print(f"{nome} ({valor:#010x}): {len(hits)} refs")
    for h in hits[:12]:
        print(f"  {h:#010x}")

ranges_mem1 = [(0x80390000, 0x80570000)]
ranges_mem2 = [(0x929E0000, 0x92B00000)]
varrer("raiz original MEM1", 0x92A020C0, ranges_mem1)
varrer("raiz original MEM2", 0x92A020C0, ranges_mem2)
varrer("raiz slot5  MEM1", 0x92A07FC0, ranges_mem1)
varrer("raiz slot5  MEM2", 0x92A07FC0, ranges_mem2)
