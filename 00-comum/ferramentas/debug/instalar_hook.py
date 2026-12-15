# -*- coding: utf-8 -*-
"""Instala o hook de frame (cave 0x80408000 + branch 0x800F35E8) com backup."""
import ctypes
import json
import struct
import sys
from datetime import datetime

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
MEM1 = None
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
    if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize in (0x1800000, 0x2000000):
        MEM1 = base
        break

assert MEM1, "MEM1 nao encontrada"
print("MEM1:", hex(MEM1))


def rd(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def wr(a, data):
    k32.WriteProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), data, len(data), None)


def u32(a):
    return struct.unpack(">I", rd(a))[0]


orig = rd(0x800F35E8)
json.dump(
    {"data": datetime.now().isoformat(), "orig_800F35E8": orig.hex(), "orig_cave_268B": rd(0x80408000, 268).hex()},
    open(r"00-comum\evidencias\poc_pc07\hook_backup_exec.json", "w"),
)

hook = open(r"02-implementacao\C-dolphin\injetores\hook.bin", "rb").read()
wr(0x80408000, hook)
wr(0x800F35E8, struct.pack(">I", 0x48314A19))
print("hook word:", hex(u32(0x800F35E8)), "(esperado 0x48314a19)")
print("cave word0:", hex(u32(0x80408000)), "(esperado 0x9421ff90)")
