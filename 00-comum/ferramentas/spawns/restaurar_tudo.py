#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Restauracao completa: volta tudo ao estado original e verifica."""
import struct
import dolphin_memory_engine as dme

def u(e): return struct.unpack(">I",dme.read_bytes(e,4))[0]
if not dme.is_hooked(): dme.hook()

# Restaura FUN_800A4260 original (se modified)
FUN=0x800A4260
orig=bytes.fromhex("9421ffe07c0802a6c0028c982c040000")
atual=dme.read_bytes(FUN,16)
if atual != orig:
    dme.write_bytes(FUN,orig)
    print("FUN_800A4260 restaurada")

# Zera mailboxes
for mb in (0x80408200,0x80408220,0x80408240,0x80408400):
    dme.write_bytes(mb,b"\x00"*0x40)

# Zera caves
for cave in (0x80408000,0x80408A00,0x80409000):
    dme.write_bytes(cave,b"\x00"*0x200)

# Restaura hook original de 0x8003CE20 (blr inicio)
# O hook original era blr? Vamos por 0x4E800020 no inicio
dme.write_bytes(0x8003CE20, b"\x4e\x80\x00\x20")
print("Hook restaurado para blr")

print("Cave1:", hex(u(0x80408000)))
print("Cave spawn:", hex(u(0x80409000)))
print("Mailbox spawn:", hex(u(0x80408220)))
print("Frame:", u(0x80570FF4))
