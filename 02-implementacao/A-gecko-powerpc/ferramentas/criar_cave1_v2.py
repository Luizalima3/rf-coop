#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""criar_cave1_v2.py — ModMain (cave1) correta.

Descoberta desta sessao: 0x8003CE20 nao e um blr; e um 'b 0x8012FA98'
(salto de cauda do compilador). O hook ali precisa: (1) rodar o ModMain,
(2) reexecutar o epilogo original (0x8003CE10..1C) e (3) saltar para
0x8012FA98 como o original.

Prologo da FUN_8003CDC0 (para conferencia): stwu r1,-0x10(r1) e salva
r0/r31 em 0x14/0xC. Esta cave nao abre frame proprio: reutiliza o frame
aberto (0x10) e guarda o que precisa em r30/r31 temporariamente.
"""
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

asm = """
    # NOTA: chegamos aqui por 'b' de 0x8003CE20, DENTRO do epilogo pendente.
    # O epilogo original le r0=0x14(r1), r31=0xC(r1), mtlr r0, addi r1,r1,0x10
    # e salta. Fazemos o ModMain ANTES do epilogo:
    #   - salvar r31 e r0 originais em slots livres do frame (r1+0x20/0x24
    #     ficam ABAIXO do topo atual? frame e 0x10: usamos a area de caller
    #     r1+0x14..0x1C e o espaco do callee r1-0x10..)
    # Estrategia segura: abrir frame extra, guardar, chamar cave_spawn,
    # fechar frame e entao executar o epilogo com os valores ORIGINAIS.
    stwu 1, -0x20(1)
    stw 0, 0x24(1)
    stw 31, 0x20(1)
    mflr 0
    stw 0, 0x28(1)

    lis 31, 0x8040
    ori 31, 31, 0x8220
    lwz 30, 0(31)
    cmpwi 30, 1
    bne epilogo

    lis 12, 0x8040
    ori 12, 12, 0x9000
    mtctr 12
    bctrl

epilogo:
    lwz 0, 0x28(1)
    mtlr 0
    lwz 31, 0x20(1)
    lwz 0, 0x24(1)
    addi 1, 1, 0x20
    # epilogo ORIGINAL (valores de r0/r31 restaurados de 0x14/0xC do frame pai)
    lwz 0, 0x14(1)
    lwz 31, 0xC(1)
    mtlr 0
    addi 1, 1, 0x10
    lis 12, 0x8012
    ori 12, 12, 0xFA98
    mtctr 12
    bctr
"""

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
code, cnt = ks.asm(asm)
open(r"C:\Users\JAN\rf coop\02-implementacao\A-gecko-powerpc\caves\cave1_v2.bin", "wb").write(bytes(code))
print("cave1_v2: %d bytes, %d instrucoes" % (len(code), cnt))

from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
for i in md.disasm(bytes(code), 0x80408000):
    print("%08X %-8s %s" % (i.address, i.mnemonic, i.op_str))
