"""Compara a raiz da árvore do slot 5 (0x92A07FC0) com a do slot 7 (0x92A020C0)
nos campos que ligam a árvore ao sistema de desenho: +0x30 (tipo), +0x34/38/3C
(filhos), +0x70/74 (recurso), +0x78/80/88 (listas por camada) e os campos +0x40..+0x6C."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

campos = [0x30, 0x32, 0x34, 0x38, 0x3C, 0x40, 0x48, 0x4C, 0x50, 0x54,
          0x60, 0x64, 0x68, 0x70, 0x74, 0x78, 0x7C, 0x80, 0x84, 0x88, 0x8C]
for slot, raiz in ((7, None), (5, None)):
    ptr = u(0x804863D8 + slot * 4)
    raiz = u(ptr + 0x70)
    print(f"--- slot {slot} raiz={raiz:#x}")
    for off in campos:
        print(f"  +{off:#05x}: {u(raiz + off):#010x}")
