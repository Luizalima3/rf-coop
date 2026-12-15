import ctypes
import sys

pid = int(sys.argv[1]) if len(sys.argv) > 1 else 6204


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


k32 = ctypes.windll.kernel32
h = k32.OpenProcess(0x438, False, pid)
print("handle:", bool(h))
addr = 0
found = []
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
    if mbi.State == 0x1000 and mbi.Type == 0x40000 and mbi.RegionSize == 0x1800000:
        found.append(hex(base))
print("MEM1 candidates:", found[:5])
