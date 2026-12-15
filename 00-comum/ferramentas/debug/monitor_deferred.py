# -*- coding: utf-8 -*-
"""Monitor DEFERRED: verifica player object e pool a cada 20s por 12 min. Sem input."""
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


out = []
for i in range(36):
    po = u32(0x80571140)
    pool = [u32(0x804863D8 + j * 4) for j in range(9)]
    fr = u32(0x80570FF4)
    linha = f"{i*20}s: player={hex(po)} pool_any={any(pool)} frame={hex(fr)}"
    print(linha, flush=True)
    out.append(linha)
    if po:
        print("JOGAVEL CONFIRMADO")
        break
    time.sleep(20)

with open(r"00-comum\evidencias\poc_pc07\execucao_2\monitor_carga_final.txt", "w") as f:
    f.write("\n".join(out))
