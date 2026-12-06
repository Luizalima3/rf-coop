#!/usr/bin/env python3
"""Dispatcher de comandos na cave 0x80408000.

Subcomandos:
  --build              monta e desmonta (offline, sem escrita)
  --inject             grava a cave (exige backup preexistente)
  --restore            restaura bytes originais da cave
  --cmd ID A B C       escreve mailbox 0x80408260 e dispara
  --result             le 0x80408274

IDs: 1=FUN_800A3580(A,B) 2=FUN_800F33B4(A,B) 3=FUN_800A3220(A,B,C)
     4=FUN_80073390(A) 5=le u32 em A -> resultado 6=escreve u32 B em A
"""
import struct
import sys
from pathlib import Path
import dolphin_memory_engine as d
from keystone import Ks,KS_ARCH_PPC,KS_MODE_PPC32,KS_MODE_BIG_ENDIAN
from capstone import Cs,CS_ARCH_PPC,CS_MODE_32,CS_MODE_BIG_ENDIAN

CAVE=0x80408000
MB=0x80408260
RESULT=0x80408274
MAX=0x100
BACKUP_DIR=Path(__file__).resolve().parent.parent/"evidencias"

ASM="""
stwu 1, -0x60(1)
mflr 0
stw 0, 0x54(1)
stmw 14, 0x8(1)
mr 31, 3
bl 0x8006454C
lis 9, 0x8040
ori 9, 9, 0x8260
lwz 10, 0(9)
cmpwi 10, 1
bne exit
li 10, 0
stw 10, 0(9)
lwz 3, 4(9)
lwz 4, 8(9)
lwz 5, 0xC(9)
lwz 6, 0x10(9)
cmpwi 3, 1
bne c2
mr 3, 4
mr 4, 5
bl 0x800A3580
b exit
c2:
cmpwi 3, 2
bne c3
mr 3, 4
mr 4, 5
bl 0x800F33B4
b exit
c3:
cmpwi 3, 3
bne c4
mr 3, 4
mr 4, 5
mr 5, 6
bl 0x800A3220
b exit
c4:
cmpwi 3, 4
bne c5
mr 3, 4
bl 0x80073390
b exit
c5:
cmpwi 3, 5
bne c6
lwz 3, 0(4)
lis 9, 0x8040
ori 9, 9, 0x8274
stw 3, 0(9)
b exit
c6:
cmpwi 3, 6
bne exit
stw 5, 0(4)
exit:
lmw 14, 0x8(1)
lwz 0, 0x54(1)
mtlr 0
addi 1, 1, 0x60
blr
"""

KS=Ks(KS_ARCH_PPC,KS_MODE_PPC32|KS_MODE_BIG_ENDIAN)
MD=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)

def build():
    enc,_=KS.asm(ASM,CAVE)
    b=bytes(enc)
    print("tamanho:",hex(len(b)),"max:",hex(MAX))
    if len(b)>MAX:
        raise SystemExit("cave nao cabe")
    for i in MD.disasm(b,CAVE):
        print("0x%08X: %s %s"%(i.address,i.mnemonic,i.op_str))
    return b

def u32(a): return struct.unpack(">I",d.read_bytes(a,4))[0]

def inject():
    b=build()
    srcs=sorted(BACKUP_DIR.glob("backup_coop_*"))
    if not srcs:
        raise SystemExit("sem backup; abortando")
    d.write_bytes(CAVE,b)
    print("cave injetada em",hex(CAVE),"backup em",srcs[-1])

def restore():
    srcs=sorted(BACKUP_DIR.glob("backup_coop_*"))
    if not srcs: raise SystemExit("sem backup")
    f=srcs[-1]/"cave.bin"
    d.write_bytes(CAVE,f.read_bytes())
    print("cave restaurada de",f)

def cmd(args):
    i=args.index("--cmd")
    vals=[int(x,0) for x in args[i+1:i+5]]
    d.write_bytes(MB,struct.pack(">IIIII",1,*vals))
    print("cmd enviado:",vals)

def main():
    args=sys.argv[1:]
    if "--build" in args: build(); return
    if not d.is_hooked(): d.hook()
    if "--inject" in args: inject(); return
    if "--restore" in args: restore(); return
    if "--cmd" in args: cmd(args); return
    if "--result" in args:
        print("resultado:",hex(u32(RESULT)),"flag:",hex(u32(MB))); return
    print("use --build | --inject | --restore | --cmd ID A B C | --result")

if __name__=="__main__": main()
