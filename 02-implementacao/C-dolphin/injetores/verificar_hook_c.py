#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Verifica se o hook C esta ativo na RAM e le o mailbox de spawn. So leitura."""
import struct
import dolphin_memory_engine as dme

HOOK = 0x8003CE20
MB = 0x80408220

def u(e):
    try: return struct.unpack(">I", dme.read_bytes(e, 4))[0]
    except: return None

if not dme.is_hooked(): dme.hook()
if not dme.is_hooked(): raise SystemExit("Dolphin nao conectado")

print("Codigo em 0x%08X (hook 0x8003CE20):" % HOOK)
for off in range(0, 0x20, 4):
    v = u(HOOK + off)
    print("  +0x%02X: 0x%08X" % (off, v or 0))

print("\nMailbox de spawn 0x%08X:" % MB)
for off in range(0, 0x20, 4):
    v = u(MB + off)
    print("  +0x%02X: 0x%08X (%d)" % (off, v or 0, v or 0))
