# -*- coding: utf-8 -*-
"""Diagnostico: o novo Dolphin (PID 25320) tem MEM1/MEM2 mapeadas? O jogo rodando?"""
import ctypes
import dolphin_memory_engine as dme

kernel32 = dme.kernel32
h = kernel32.OpenProcess(dme.PROCESS_ACCESS, False, 25320)
print("PID 25320 open handle:", bool(h))
if not h:
    raise SystemExit(1)

mbi = dme._MEMORY_BASIC_INFORMATION()
addr = 0
mem1_exact = []
mem2_exact = []
while kernel32.VirtualQueryEx(h, ctypes.c_void_p(addr), ctypes.byref(mbi), ctypes.sizeof(mbi)) == ctypes.sizeof(mbi):
    base = mbi.BaseAddress or 0
    nxt = base + mbi.RegionSize
    if nxt <= base:
        break
    addr = nxt
    if addr > 0x7FFFFFFEFFFF:
        break
    if mbi.State == dme.MEM_COMMIT and mbi.RegionSize == dme.MEM1_SIZE:
        mem1_exact.append((base, mbi.Type))
    if mbi.State == dme.MEM_COMMIT and mbi.RegionSize == dme.MEM2_SIZE:
        mem2_exact.append((base, mbi.Type))

print("MEM1 (0x1800000) candidatos:", [(hex(b), hex(t)) for b, t in mem1_exact[:5]])
print("MEM2 (0x4000000) candidatos:", [(hex(b), hex(t)) for b, t in mem2_exact[:5]])

# Se ha MEM1, testar as ancoras do jogo
import struct
for base, _ in mem1_exact[:5]:
    buf = ctypes.create_string_buffer(4)
    off = base + (0x80570FF4 - 0x80000000)
    ok = kernel32.ReadProcessMemory(h, ctypes.c_void_p(off), buf, 4, None)
    fr = struct.unpack(">I", buf.raw)[0] if ok else None
    off7 = base + (0x804863F4 - 0x80000000)
    ok2 = kernel32.ReadProcessMemory(h, ctypes.c_void_p(off7), buf, 4, None)
    p7 = struct.unpack(">I", buf.raw)[0] if ok2 else None
    print(f"base {hex(base)}: frame={hex(fr) if ok else 'ERR'} pool7={hex(p7) if ok2 else 'ERR'}")
