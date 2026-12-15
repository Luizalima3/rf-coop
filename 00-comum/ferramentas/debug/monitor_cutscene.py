# -*- coding: utf-8 -*-
"""Monitor longo da cutscene: espera pos global ativar (save carregado)."""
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


for i in range(25):
    pg = struct.unpack(">I", rd(0x804B9F14))[0]
    pool = [struct.unpack(">I", rd(0x804863D8 + j * 4))[0] for j in range(6)]
    fr = struct.unpack(">I", rd(0x80570FF4))[0]
    print(f"{i}: pos={hex(pg)} pool_any={any(pool)} frame={hex(fr)}", flush=True)
    if pg:
        print("SAVE CARREGADO")
        break
    time.sleep(8)
