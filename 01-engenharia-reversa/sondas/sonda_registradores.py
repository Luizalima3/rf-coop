#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
sonda_registradores.py

Instala sonda em FUN_80072D2C que captura r3-r10 + LR no momento do spawn.
Com Interpreter ativo (sem cache JIT), a sonda pega de verdade.

A sonda copia os registradores para 0x80408400 (mailbox) antes de executar
as instrucoes originais.
"""
import time, struct
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
import dolphin_memory_engine as dme

FUN = 0x80072D2C
STUB = 0x80408300
MB = 0x80408400
SPAWN = 0x80408220

def u(e): return struct.unpack(">I", dme.read_bytes(e,4))[0]
def bl(s,d): return (0x48000000 | (((d-s)>>2)&0x03FFFFFF)).to_bytes(4,"big")

if not dme.is_hooked(): dme.hook()
print("Conectado. Frame:", u(0x80570FF4))

# Verifica se o hook de spawn esta ativo
print("Hook 0x8003CE20:", hex(u(0x8003CE20)))
print("Cave spawn 0x80409000:", hex(u(0x80409000)))

# Salva originais (primeiras 8 instrucoes = 32 bytes)
orig = dme.read_bytes(FUN, 32)
print("Originais:", orig.hex())

# Sonda: salva r3-r10 e LR no mailbox, depois executa originais e volta
asm = """
mflr 0
stw 0, 0x3c(1)          # salva LR na stack
lis 11, 0x8040
ori 11, 11, 0x8400      # r11 = mailbox 0x80408400
stw 3, 0(11)
stw 4, 4(11)
stw 5, 8(11)
stw 6, 0xc(11)
stw 7, 0x10(11)
stw 8, 0x14(11)
stw 9, 0x18(11)
stw 10, 0x1c(11)
lwz 0, 0x3c(1)
stw 0, 0x20(11)         # LR em +0x20
lwz 0, 0x3c(1)
mtlr 0
lis 12, 0x8040
ori 12, 12, 0x8340      # originais em STUB+0x40
mtctr 12
bctr
"""
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
code, cnt = ks.asm(asm)
stub = bytes(code)
print("Sonda:", len(stub), "bytes,", cnt, "instrucoes")

# Escreve originais em STUB+0x40 e sonda em STUB
dme.write_bytes(STUB+0x40, orig)
dme.write_bytes(STUB, stub)
dme.write_bytes(MB, b"\x00"*0x40)
dme.write_bytes(FUN, bl(FUN, STUB))
print("Sonda instalada em FUN_80072D2C")

# Dispara spawn via mailbox (slot 1)
x,y,z = -396.4, 70.3, -1905.2
dme.write_bytes(SPAWN+0, struct.pack(">I",1))
dme.write_bytes(SPAWN+4, struct.pack(">I",1))
dme.write_bytes(SPAWN+8, struct.pack(">f",x))
dme.write_bytes(SPAWN+12, struct.pack(">f",y))
dme.write_bytes(SPAWN+16, struct.pack(">f",z))
print("Spawn disparado")

time.sleep(1.5)
print("\nMailbox sonda (argumentos FUN_80072D2C no spawn):")
nomes = ["r3", "r4", "r5", "r6", "r7", "r8", "r9", "r10", "LR"]
for i, n in enumerate(nomes):
    print("  %-4s = 0x%08X" % (n, u(MB + i*4)))

# Restaura
dme.write_bytes(FUN, orig)
dme.write_bytes(MB, b"\x00"*0x40)
print("\nSonda removida, funcao restaurada.")
