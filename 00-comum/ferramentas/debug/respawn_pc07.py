# -*- coding: utf-8 -*-
"""POC PC07 execucao: reescreve mailbox (spawn no pos do Raguna) e monitora respawn com classe 0x23."""
import ctypes
import json
import struct
import sys
import time
from datetime import datetime

pid = int(sys.argv[1]) if len(sys.argv) > 1 else 23424
k32 = ctypes.windll.kernel32
h = k32.OpenProcess(0x438, False, pid)
MEM1 = 0x239019D0000
MEM2 = 0x23903a10000


def rd1(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), b, n, None)
    return b.raw if ok else None


def wr1(a, data):
    k32.WriteProcessMemory(h, ctypes.c_void_p(MEM1 + (a - 0x80000000)), data, len(data), None)


def rdh(a, n=4):
    b = ctypes.create_string_buffer(n)
    ok = k32.ReadProcessMemory(h, ctypes.c_void_p(MEM2 + (a - 0x90000000)), b, n, None)
    return b.raw if ok else None


def u32h(a):
    return struct.unpack(">I", rdh(a))[0]


P5 = 0x929E8CE0
ev = {"exec": "2_respawn_classe_PC07", "hora": datetime.now().isoformat(timespec="seconds")}

# posicao do Raguna (global 0x804B9F14)
pos = struct.unpack(">fff", rd1(0x804B9F14, 12))
ev["pos_raguna"] = pos

mailbox = struct.pack(">IIfff", 1, 5, pos[0], pos[1], pos[2])
wr1(0x80408220, mailbox)
ev["mailbox_escrita"] = mailbox.hex()
print("mailbox escrita:", mailbox.hex())

for i in range(12):
    time.sleep(5)
    classe = rdh(P5 + 0xAC, 4).hex()
    vivo = u32h(P5 + 0x260)
    ptr = struct.unpack(">I", rd1(0x804863EC))[0]
    linha = {
        "i": i,
        "pool5": hex(ptr),
        "classe_AC": classe,
        "vivo": hex(vivo),
        "frame": hex(struct.unpack(">I", rd1(0x80570FF4))[0]),
    }
    print(linha, flush=True)
    ev[f"t{i}"] = linha
    if classe.endswith("0023") or classe.startswith("0023"):
        print("CLASSE 0x23 CONFIRMADA!")
        ev["classe_23_confirmada"] = True
        break

json.dump(ev, open(r"00-comum\evidencias\poc_pc07\respawn_exec.json", "w"), indent=2, default=str)
