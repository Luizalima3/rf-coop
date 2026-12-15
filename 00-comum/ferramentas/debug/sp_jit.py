# -*- coding: utf-8 -*-
"""Leitura de estado do jogo — JIT, PID 5688, MEM1 0x158c0020000."""
import ctypes
import struct

PID = 5688
MEM1 = 0x158C0020000
k32 = ctypes.windll.kernel32
h = k32.OpenProcess(0x438, False, PID)


def ler(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def lerh(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(0x158C05E0000 + (a - 0x90000000)), b, n, None)
    return b.raw if ok else None


def u32(a):
    r = ler(a)
    return struct.unpack(">I", r)[0] if r else None


def u32h(a):
    r = lerh(a)
    return struct.unpack(">I", r)[0] if r else None


def f32(a):
    r = ler(a)
    return struct.unpack(">f", r)[0] if r else None


def f32h(a):
    r = lerh(a)
    return struct.unpack(">f", r)[0] if r else None


def vivo_slot(i):
    p = u32(0x804863D8 + i * 4)
    if not p:
        return 0, 0
    r = lerh(p + 0x260, 4)
    return p, (struct.unpack(">I", r)[0] if r else 0)


if __name__ == "__main__":
    import sys
    print("frame:", hex(u32(0x80570FF4) or 0))
    for i in range(9):
        p, v = vivo_slot(i)
        if p or v:
            print(f"slot{i}: {hex(p)} vivo={hex(v)}")
    print("lista count:", hex(u32(0x8046B7EC) or 0))
