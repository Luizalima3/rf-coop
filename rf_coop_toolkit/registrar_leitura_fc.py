#!/usr/bin/env python3
"""Escreve teste de leitura de frame counter em 0x80570FF4 e também em
endereços alternativos (lista completa que o projeto usa).
"""
import os
import struct
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme

dme.hook()
CANDIDATOS = [
    ("0x80570FF4", 0x80570FF4),
    ("0x80570FF0", 0x80570FF0),
    ("0x805711C8", 0x805711C8),
    ("0x805711CC", 0x805711CC),
]
for nome, end in CANDIDATOS:
    b = dme.read_bytes(end, 4)
    v = struct.unpack(">I", b)[0]
    time.sleep(1)
    b2 = dme.read_bytes(end, 4)
    v2 = struct.unpack(">I", b2)[0]
    print(nome, "0x%08X -> 0x%08X (%s)" % (v, v2, "AVANCA" if v2 != v else "travado"))
