# -*- coding: utf-8 -*-
"""Monitor final da carga: espera Player Object ativo (0x80571140 != 0)."""
import ctypes
import struct
import time

k32 = ctypes.windll.kernel32
pid = 17400
MEM1 = 0x1882A5B0000
h = k32.OpenProcess(0x438, False, pid)


def rd(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def u32(a):
    return struct.unpack(">I", rd(a))[0]


for i in range(20):
    po = u32(0x80571140)
    pool_any = any(u32(0x804863D8 + j * 4) for j in range(9))
    fr = u32(0x80570FF4)
    print(f"{i}: player={hex(po)} pool_any={pool_any} frame={hex(fr)}", flush=True)
    if po:
        print("JOGAVEL — Player Object ativo")
        break
    time.sleep(10)
