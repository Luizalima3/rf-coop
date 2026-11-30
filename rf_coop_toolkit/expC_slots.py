"""Estado dos 33 slots do pool: ponteiro, +0x70, estado de carga, posicao."""
import struct

import dolphin_memory_engine as dme

POOL = 0x804863D8
EST = 0x804866E4
dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


print("idx ponteiro   vt       +70      +254  estado carga posicao(+84)")
for i in range(33):
    p = u(POOL + i * 4)
    if p == 0:
        print("%2d  (vazio)" % i)
        continue
    st = u(EST + i * 0x34 + 0x18)
    pos = tuple(round(f(p + 0x84 + 4 * k), 1) for k in range(3))
    print("%2d  %08X %08X %08X %5d %d %s" %
          (i, p, u(p), u(p + 0x70), u(p + 0x254), st, pos))
