"""Examina 0x803C86F4/0x803C86F8 (refs MEM1 à raiz do slot 5, ausentes para
a raiz do original) — pode ser lista global de raízes por slot."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
for a in range(0x803C8600, 0x803C8800, 4):
    v = u(a)
    if v:
        print(f"{a:#010x}: {v:#010x}")
