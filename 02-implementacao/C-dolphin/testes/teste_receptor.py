"""Testa a trava de mapa e o limite do alvo no receptor Python."""
import json
import socket
import struct
import sys
import time

import dolphin_memory_engine as dme

PORTA = 9003
dme.hook()


def u(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def envia(seq, x, y, z, mapa):
    s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    s.sendto(json.dumps({"seq": seq, "x": x, "y": y, "z": z,
                         "map": mapa}).encode(), ("127.0.0.1", PORTA))
    s.close()


def mostra(t):
    time.sleep(0.7)
    print("%-22s valid=%d slot0X=%.2f mbX=%.2f mapa_mb=%d" %
          (t, u(0x80408210), f(0x929E48E0 + 0x84), f(0x80408204),
           u(0x80408214)), flush=True)


print("mapa local", dme.read_bytes(0x8049912A, 1)[0], flush=True)
envia(1, 112.0, 1.0, 323.0, 34)
mostra("mapa 34 (divergente)")
envia(2, 112.0, 1.0, 323.0, 33)
mostra("mapa 33 (ok)")
envia(3, 1052.0, 1.0, 323.0, 33)  # alvo a 1000 em X
mostra("alvo +1000")
