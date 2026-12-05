#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Desmonta 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin (ModMain de frame) com Capstone."""
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import os

P = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files\rf_hook.bin"
BASE = 0x80408000

dados = open(P, "rb").read()
print("02-implementacao/A-gecko-powerpc/caves/rf_hook.bin: %d bytes" % len(dados))
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for ins in md.disasm(dados, BASE):
    print("%08X: %08X  %-8s %s" % (ins.address, int.from_bytes(ins.bytes, "big"), ins.mnemonic, ins.op_str))
