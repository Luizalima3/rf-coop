# -*- coding: utf-8 -*-
"""Monitor pos-hook: mailbox consumida? slot5 vivo? Evidencias a cada 5s."""
import ctypes
import json
import struct
import sys
import time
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


def rd(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def u32(a):
    r = rd(a)
    return struct.unpack(">I", r)[0] if r else None


log = open(r"00-comum\evidencias\poc_pc07\monitor_pos_hook.log", "a", encoding="utf-8")
for i in range(40):
    mb = rd(0x80408220, 0x14).hex()
    p5 = u32(0x804863EC)
    st5 = rd(0x804866E4 + 5 * 0x34 + 0x18, 4).hex()
    vivo = u32(p5 + 0x260) if p5 else 0
    linha = f"{datetime.now():%H:%M:%S} frame={hex(u32(0x80570FF4))} mailbox={mb[:16]} pool5={hex(p5) if p5 else 0} estado5={st5} vivo={hex(vivo)}"
    print(linha, flush=True)
    log.write(linha + "\n")
    log.flush()
    if vivo == 1:
        print("ATOR VIVO NO SLOT 5!")
        break
    time.sleep(5)
log.close()
