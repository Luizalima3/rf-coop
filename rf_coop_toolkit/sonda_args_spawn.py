#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Diagnose: checa se FUN_800A4260 esta sendo chamada e com quais args.
Instala sonda no inicio da funcao que gravada r3-r10 e stack+8/C num mailbox.
"""
import time, struct
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
import dolphin_memory_engine as dme

FUN = 0x800A4260
STUB = 0x80408300
MB = 0x80408400   # mailbox da sonda (64 bytes)

def u(e): return struct.unpack(">I", dme.read_bytes(e,4))[0]
def bl(src,dst): return (0x48000000|((dst-src)&0x03FFFFFF)).to_bytes(4,"big")

if not dme.is_hooked(): dme.hook()

# Salva bytes originais (8 instrucoes = 32 bytes)
orig = dme.read_bytes(FUN, 32)
print("Bytes originais salvos:", orig.hex()[:32])

# Sonda: grava r3..r10 em MB+0..28, stack+8/C em MB+32/36
# Executa instrucoes originais (32 bytes) na cave+0x40, depois volta
# Montamos com keystone
asm = """
    mflr 0
    stw 0, 0x30(1)
    lis 11, 0x8040
    ori 11, 11, 0x8400
    stw 3, 0(11)
    stw 4, 4(11)
    stw 5, 8(11)
    stw 6, 0xc(11)
    stw 7, 0x10(11)
    stw 8, 0x14(11)
    stw 9, 0x18(11)
    stw 10, 0x1c(11)
    lwz 12, 8(1)
    stw 12, 0x20(11)
    lwz 12, 0xc(1)
    stw 12, 0x24(11)
    lwz 0, 0x30(1)
    mtlr 0
    lis 12, 0x8040
    ori 12, 12, 0x8340
    mtctr 12
    bctr
"""
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
code, cnt = ks.asm(asm)
stub = bytes(code)
print("Sonda: %d bytes, %d instrucoes" % (len(stub), cnt))

# Escreve as instrucoes originais em STUB+0x40
dme.write_bytes(STUB+0x40, orig)
# Escreve a sonda em STUB
dme.write_bytes(STUB, stub)
# Hook: bl para a sonda
dme.write_bytes(FUN, bl(FUN, STUB))
print("Sonda instalada. Disparando spawn...")

# dispara spawn
MBSPAWN=0x80408220
dme.write_bytes(MBSPAWN+0, struct.pack(">I",1))
dme.write_bytes(MBSPAWN+4, struct.pack(">I",9))  # tipo 9
dme.write_bytes(MBSPAWN+8, struct.pack(">f",-386.9))
dme.write_bytes(MBSPAWN+12, struct.pack(">f",70.3))
dme.write_bytes(MBSPAWN+16, struct.pack(">f",-1895.1))

time.sleep(1)
print("Mailbox sonda (args de FUN_800A4260):")
for off in range(0,0x40,4):
    print("  +0x%02X: 0x%08X"%(off,u(MB+off)))

# Restaura
dme.write_bytes(FUN, orig)
dme.write_bytes(MB, b"\x00"*0x40)
print("Sonda removida, funcao restaurada.")
