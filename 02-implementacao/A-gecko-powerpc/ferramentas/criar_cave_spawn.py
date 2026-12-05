#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
Cave de spawn em assembly PowerPC puro, chamada pelo ModMain.
Le mailbox 0x80408220: flag, slot, x, y, z e chama FUN_800A4260
com a convencao correta (param_9=slot em stack+8, param_10=&pos em stack+12).
"""
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

asm = """
    # salva registradores
    mflr 0
    stw 0, 0x30(1)
    stw 31, 0x2c(1)
    stw 30, 0x28(1)

    # le mailbox 0x80408220
    lis 31, 0x8040
    ori 31, 31, 0x8220
    lwz 30, 0(31)          # flag
    cmpwi 30, 1
    bne fim

    # constroi pos na stack (3 floats)
    lis 30, 0x8040
    ori 30, 30, 0x8228
    lwz 3, 0(30)           # x bits
    lis 30, 0x8040
    ori 30, 30, 0x822c
    lwz 4, 0(30)           # y bits
    lis 30, 0x8040
    ori 30, 30, 0x8230
    lwz 5, 0(30)           # z bits
    stw 3, 0x10(1)
    stw 4, 0x14(1)
    stw 5, 0x18(1)

    # slot
    lis 30, 0x8040
    ori 30, 30, 0x8224
    lwz 6, 0(30)           # slot -> r6

    # argumentos: r3-r8 = 0, r9 = &pos, r10 = 0
    li 3, 0
    li 4, 0
    li 5, 0
    li 7, 0
    li 8, 0
    li 10, 0
    addi 9, 1, 0x10        # r9 = &pos
    stw 6, 8(1)            # stack+8 = slot (param_9)
    stw 9, 0xc(1)          # stack+12 = &pos (param_10)

    # chama FUN_800A4260
    lis 12, 0x800A
    ori 12, 12, 0x4260
    mtctr 12
    bctrl

    # limpa flag
    lis 31, 0x8040
    ori 31, 31, 0x8220
    li 30, 0
    stw 30, 0(31)

fim:
    lwz 0, 0x30(1)
    mtlr 0
    lwz 31, 0x2c(1)
    lwz 30, 0x28(1)
    blr
"""

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
code, cnt = ks.asm(asm)
print("Cave de spawn: %d bytes, %d instrucoes" % (len(code), cnt))
open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn.bin", "wb").write(bytes(code))

# Desmonta para conferir
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for ins in md.disasm(bytes(code), 0x80409000):
    print("%08X: %08X  %-8s %s" % (ins.address, int.from_bytes(ins.bytes,'big'), ins.mnemonic, ins.op_str))
