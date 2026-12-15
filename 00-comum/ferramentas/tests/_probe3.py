# -*- coding: utf-8 -*-
"""Acha MEM1 do Dolphin considerando regioes maiores que 0x1800000 tambem."""
import ctypes
import struct
import sys

pid = int(sys.argv[1]) if len(sys.argv) > 1 else 23424
k32 = ctypes.windll.kernel32
h = k32.OpenProcess(0x438, False, pid)


class MBI(ctypes.Structure):
    _fields_ = [
        ("BaseAddress", ctypes.c_void_p),
        ("AllocationBase", ctypes.c_void_p),
        ("AllocationProtect", ctypes.c_uint32),
        ("RegionSize", ctypes.c_size_t),
        ("State", ctypes.c_uint32),
        ("Protect", ctypes.c_uint32),
        ("Type", ctypes.c_uint32),
    ]


addr = 0
cands = []
while True:
    mbi = MBI()
    if k32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) != ctypes.sizeof(mbi):
        break
    base = mbi.BaseAddress or 0
    nxt = base + mbi.RegionSize
    if nxt <= base:
        break
    addr = nxt
    if addr > 0x7FFFFFFEFFFF:
        break
    # MEM1 pode estar dentro de regiao mapeada maior; procurar regioes mapped >= 0x1000000
    if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize >= 0x1000000:
        cands.append((base, mbi.RegionSize))

print(f"PID={pid} candidatos mapped>=16MB: {[(hex(b), hex(s)) for b, s in cands[:8]]}")

# testar ancoras do jogo em cada candidato (offset fixo 0x80570FF4 - 0x80000000)
for base, size in cands[:8]:
    off = 0x80570FF4 - 0x80000000
    buf = ctypes.create_string_buffer(4)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(base + off), buf, 4, None)
    v = struct.unpack(">I", buf.raw)[0] if ok else None
    print(hex(base), "frame@80570FF4:", hex(v) if ok else "ERR")
