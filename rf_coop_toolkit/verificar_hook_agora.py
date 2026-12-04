#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Verifica o estado atual do hook e mailbox. So leitura."""
import struct
import dolphin_memory_engine as dme

def u(e): return struct.unpack(">I", dme.read_bytes(e, 4))[0]
if not dme.is_hooked(): dme.hook()

print("Hook 0x8003CE20:")
for off in range(0, 0x20, 4):
    print("  +0x%02X: 0x%08X" % (off, u(0x8003CE20+off)))
print("\nCave1 0x80408000 (rf_hook):")
for off in range(0, 0x20, 4):
    print("  +0x%02X: 0x%08X" % (off, u(0x80408000+off)))
print("\nMailbox spawn 0x80408220:")
for off in range(0, 0x20, 4):
    print("  +0x%02X: 0x%08X" % (off, u(0x80408220+off)))
