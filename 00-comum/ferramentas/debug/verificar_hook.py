# -*- coding: utf-8 -*-
"""Verifica o hook instalado e observa a mailbox por 60s."""
import ctypes
import struct
import time

import dolphin_memory_engine as dme

BASE = 0x2159EE10000
h = dme.kernel32.OpenProcess(dme.PROCESS_ACCESS, False, 25320)


def rd(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = dme.kernel32.ReadProcessMemory(h, ctypes.c_void_p(BASE + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def u32(a):
    r = rd(a)
    return struct.unpack(">I", r)[0] if r else None


print("hook word 0x800F35E8:", hex(u32(0x800F35E8)), "(esperado 0x48314A19)")
print("cave word0 0x80408000:", hex(u32(0x80408000)), "(esperado 0x9421ff90)")
print("cave bytes 0xC8..:", rd(0x80408000 + 0xC8, 32).hex())

print("\nmonitorando mailbox e slot5 por 60s...")
for i in range(20):
    mb = rd(0x80408220, 16).hex()
    p5 = u32(0x804863EC)
    fr = u32(0x80570FF4)
    print(f"{i}: frame={hex(fr)} mailbox={mb} pool5={hex(p5) if p5 else 0}", flush=True)
    if p5:
        print("ATOR NO SLOT 5!")
        break
    time.sleep(3)
