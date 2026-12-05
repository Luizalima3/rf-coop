"""Verifica em RAM quem é quem: posições de todos os slots com +0x70 ativo,
para correlacionar com o que aparece na tela (Raguna no tapete, Raguna 2 e
Selphy/dupla de NPCs ao fundo)."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

print(f"{'slot':>4} {'ptr':>10} {'vtable':>10} {'+0x70':>10} {'pos (x,y,z)':>28} {'+0x260':>6}")
for i in range(33):
    ptr = u(0x804863D8 + i * 4)
    if not ptr:
        continue
    raiz = u(ptr + 0x70)
    vivo = u(ptr + 0x260)
    x, y, z = f(ptr + 0x84), f(ptr + 0x88), f(ptr + 0x8C)
    if raiz or vivo:
        print(f"{i:4d} {ptr:#10x} {u(ptr):#10x} {raiz:#10x} "
              f"({x:7.1f},{y:5.1f},{z:7.1f}) {vivo:6d}")
