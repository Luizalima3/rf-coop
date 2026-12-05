"""Varre o objeto do pool 5 inteiro (0x164C bytes) à procura de 60.0/323.0/1.0
e lista offsets candidatos a posição autoritativa."""
import struct
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
pool5 = u(0x804863D8 + 5 * 4)
size = 0x164C
data = d.read_bytes(pool5, size)
alvos = {60.0: "X?", 323.0: "Z?", 1.0: "Y?"}
hits = []
for off in range(0, size - 4, 4):
    v = struct.unpack(">f", data[off:off + 4])[0]
    if v in alvos and abs(v) < 1e7:
        hits.append((off, v))
# agrupa triples X,Y,Z consecutivos
print(f"pool5={pool5:#x}, {len(hits)} hits")
for off, v in hits:
    print(f"  +{off:#06x} = {v}")
