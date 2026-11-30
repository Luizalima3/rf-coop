"""Teste da guarda de slot7 no receptor (UDP simulado)."""
import json
import socket
import struct
import time

import dolphin_memory_engine as dme

PORTA = 9005
dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


p7 = u(0x804863D8 + 28)
print("pool7", hex(p7), "+70", hex(u(p7 + 0x70)) if p7 else "-", flush=True)
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
for seq in (1, 2, 3):
    s.sendto(json.dumps({"seq": seq, "x": 112.0, "y": 1.0, "z": 323.0,
                         "map": dme.read_bytes(0x8049912A, 1)[0],
                         "slot7_ok": True}).encode(), ("127.0.0.1", PORTA))
    time.sleep(0.4)
s.close()
time.sleep(0.3)
print("valid=%d slot0X=%.2f" % (u(0x80408210), f(0x929E48E0 + 0x84)), flush=True)
