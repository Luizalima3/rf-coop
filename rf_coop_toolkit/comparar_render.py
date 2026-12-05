"""Compara listas de desenho (camadas +0x78/0x80/0x88) do Raguna original
com o Raguna 2 e verifica se a entidade de desenho de cada está listada."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]

def listas(slot):
    ptr = u(0x804863D8 + slot * 4)
    raiz = u(ptr + 0x70)
    out = []
    for cam, off in ((0, 0x78), (1, 0x80), (2, 0x88)):
        count = u(raiz + off)
        arr = u(raiz + off + 4)
        ents = [u(arr + i * 4) for i in range(min(count, 20))]
        out.append((cam, count, arr, ents))
    return raiz, out

for s in (7, 5):
    raiz, ls = listas(s)
    print(f"--- slot {s} raiz={raiz:#x}")
    for cam, count, arr, ents in ls:
        print(f"  camada {cam}: count={count} arr={arr:#x} ents={[hex(e) for e in ents]}")
