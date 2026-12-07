"""Imprime rotulados os candidatos a posicao do jogador e do pool."""
import os
import struct

os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin2.exe")
import dolphin_memory_engine as dme

POOL = 0x804863D8
dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def trio(base, offs):
    return tuple(round(f(base + o), 2) for o in offs)


p7 = u(POOL + 7 * 4)
p0 = u(POOL + 0 * 4)
print("pool[7] =", hex(p7), " pool[0] =", hex(p0), flush=True)
print("(a) 0x804B9F14 xyz     =", trio(0x804B9F14, (0, 4, 8)), flush=True)
print("(b) pool[7]+4C/5C/6C  =", trio(p7, (0x4C, 0x5C, 0x6C)), flush=True)
print("(c) pool[7]+84/88/8C  =", trio(p7, (0x84, 0x88, 0x8C)), flush=True)
print("(d) 804B9DEC/DFC/E0C  =", tuple(round(f(a), 2)
                                     for a in (0x804B9DEC, 0x804B9DFC, 0x804B9E0C)), flush=True)
print("(e) pool[0]+4C/5C/6C =", trio(p0, (0x4C, 0x5C, 0x6C)), flush=True)
print("(e) pool[0]+84/88/8C =", trio(p0, (0x84, 0x88, 0x8C)), flush=True)
print("referencia slots.md: (52.00, 1.00, 323.00)", flush=True)
