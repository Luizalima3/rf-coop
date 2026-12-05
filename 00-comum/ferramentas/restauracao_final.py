#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Restauracao final: config do Dolphin e RAM."""
import shutil, struct
import dolphin_memory_engine as dme

# 1. Restaura CPUCore = 5 (Cached Interpreter original)
cfg = r"C:\Users\JAN\rf coop\dolphin1\Config\Dolphin.ini"
bak = cfg + ".bak"
import os
if os.path.exists(bak):
    shutil.copy(bak, cfg)
    print("Dolphin.ini restaurado (CPUCore = 5)")

# 2. Restaura RAM
if dme.is_hooked():
    def u(e): return struct.unpack(">I", dme.read_bytes(e,4))[0]
    FUN=0x800A4260
    orig=bytes.fromhex("9421ffe07c0802a6c0028c982c040000")
    if dme.read_bytes(FUN,16)!=orig:
        dme.write_bytes(FUN,orig)
        print("FUN_800A4260 restaurada")
    for mb in (0x80408200,0x80408220,0x80408240,0x80408400):
        dme.write_bytes(mb,b"\x00"*0x40)
    for cave in (0x80408000,0x80408A00,0x80409000):
        dme.write_bytes(cave,b"\x00"*0x200)
    dme.write_bytes(0x8003CE20, b"\x4e\x80\x00\x20")
    print("RAM restaurada: mailboxes zerados, caves zeradas, hook em blr")
    print("Frame:", u(0x80570FF4))
else:
    print("DME nao conectado - RAM nao restaurada")
