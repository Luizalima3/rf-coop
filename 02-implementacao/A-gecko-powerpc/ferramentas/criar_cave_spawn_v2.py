#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
cave_spawn_v2.bin — cave de spawn CORRIGIDA.

Convencao real (confirmada pela desmontagem de FUN_800A4260):
    r3 = slot   (mb+4)
    r4 = &pos   (3 floats: mb+8/12/16)
A funcao define r5 internamente (0x804890C8).

Le mailbox 0x80408220: flag(+0), slot(+4), x(+8), y(+12), z(+16).
"""
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

asm = """
    # salva registradores
    mflr 0
    stw 0, 0x30(1)
    stw 31, 0x2c(1)
    stw 30, 0x28(1)

    # mailbox 0x80408220
    lis 31, 0x8040
    ori 31, 31, 0x8220
    lwz 30, 0(31)          # flag
    cmpwi 30, 1
    bne fim

    # constroi pos em 0x10(r1)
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

    # slot -> r3, &pos -> r4
    lis 30, 0x8040
    ori 30, 30, 0x8224
    lwz 3, 0(30)           # r3 = slot
    addi 4, 1, 0x10        # r4 = &pos

    # chama FUN_800A4260(slot, &pos)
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
print("Cave spawn v2: %d bytes, %d instrucoes" % (len(code), cnt))
open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave_spawn_v2.bin", "wb").write(bytes(code))

from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for ins in md.disasm(bytes(code), 0x80409000):
    print("%08X: %08X  %-8s %s" % (ins.address, int.from_bytes(ins.bytes,'big'), ins.mnemonic, ins.op_str))
