#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Desmonta o ModMain na RAM (via bl do hook) para conferir a convencao. So leitura."""
import struct
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import dolphin_memory_engine as dme

HOOK = 0x8003CE20
BL_OFF = 0x14

def u(e):
    return struct.unpack(">I", dme.read_bytes(e, 4))[0]

if not dme.is_hooked(): dme.hook()

bl = u(HOOK + BL_OFF)
imm = bl & 0x03FFFFFF
if imm & 0x02000000:
    imm -= 0x04000000
target = (HOOK + BL_OFF + 4 + (imm << 2)) & 0xFFFFFFFF
print("BL em 0x%08X -> alvo 0x%08X" % (HOOK + BL_OFF, target))

md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
dados = dme.read_bytes(target, 0x100)
for ins in md.disasm(dados, target):
    print("  %08X: %08X  %s %s" % (ins.address, int.from_bytes(ins.bytes, 'big'), ins.mnemonic, ins.op_str))
