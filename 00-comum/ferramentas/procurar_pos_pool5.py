"""Procura os floats 60.0, 1.0, 323.0 dentro do objeto do pool do slot 5
(primeiros 0x400 bytes) para achar o campo de posição usado pelo jogo."""
import struct
import dolphin_memory_engine as d

d.hook()
pool5 = struct.unpack(">I", d.read_bytes(0x804863D8 + 5 * 4, 4))[0]
f = lambda off: struct.unpack(">f", d.read_bytes(pool5 + off, 4))[0]

alvos = {60.0, 1.0, 323.0, 200.0}
print(f"pool5 = {pool5:#x}")
for off in range(0, 0x400, 4):
    v = f(off)
    if v in alvos and abs(v) < 1e6:
        print(f"  +{off:#06x} = {v}")
