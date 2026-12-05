"""Identifica os corpos visíveis: lê posição da NPC (pool 0) e de todos os
slots com +0x70, e compara com a figura loira no fundo (Selphy) e o corpo novo."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

for i in range(33):
    ptr = u(0x804863D8 + i * 4)
    if not ptr:
        continue
    raiz = u(ptr + 0x70)
    if not raiz:
        continue
    x, y, z = f(ptr + 0x84), f(ptr + 0x88), f(ptr + 0x8C)
    print(f"slot {i:2d}: ptr={ptr:#x} raiz={raiz:#x} vtable={u(ptr):#010x} "
          f"pos=({x:.2f},{y:.2f},{z:.2f})")
