#!/usr/bin/env python3
"""Prepara (offline) caves PowerPC para animacao, comando e destruicao.

Nao escreve na RAM, nao injeta, nao altera ISO/save. Gera bytes com
Keystone e valida com Capstone. Parametros devem ser revisados antes de
qualquer uso.
"""
from keystone import Ks,KS_ARCH_PPC,KS_MODE_PPC32,KS_MODE_BIG_ENDIAN
from capstone import Cs,CS_ARCH_PPC,CS_MODE_32,CS_MODE_BIG_ENDIAN

KS=Ks(KS_ARCH_PPC,KS_MODE_PPC32|KS_MODE_BIG_ENDIAN)
MD=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)

FUN_ANIM=0x800F33B4
FUN_CMD=0x800A3220
FUN_DESTROY=0x80073390

def cave(func, args):
    lines=["stwu 1, -0x60(1)","mflr 0","stw 0, 0x54(1)","stmw 14, 0x8(1)"]
    for reg,val in args:
        hi=(val>>16)&0xFFFF
        lo=val&0xFFFF
        if hi==0 and lo<0x8000:
            lines.append("li %d, %d"%(reg,val))
        else:
            lines.append("lis %d, 0x%04X"%(reg,hi))
            lines.append("ori %d, %d, 0x%04X"%(reg,reg,lo))
    lines.append("bl 0x%08X"%func)
    lines+=["lmw 14, 0x8(1)","lwz 0, 0x54(1)","mtlr 0","addi 1, 1, 0x60","blr"]
    asm=chr(10).join(lines)
    enc,_=KS.asm(asm,0x80408000)
    return asm,bytes(enc)

def show(name,asm,enc):
    print("=== %s ==="%name)
    print(asm)
    print("bytes:",enc.hex(" "))
    for i in MD.disasm(enc,0x80408000):
        print("0x%08X: %s %s"%(i.address,i.mnemonic,i.op_str))

def main():
    ent1=0x92A05990
    ent2=0x92A0B318
    for name,ent,idv in (("anim_ent1",ent1,0x287),("anim_ent2",ent2,0x288)):
        asm,enc=cave(FUN_ANIM,[(3,ent),(4,idv)])
        show(name,asm,enc)
    asm,enc=cave(FUN_CMD,[(3,ent2),(4,0),(5,0)])
    show("cmd_ent2_codigo0_valor0",asm,enc)
    asm,enc=cave(FUN_DESTROY,[(3,5)])
    show("destroy_slot5",asm,enc)
    print("NENHUMA escrita em memoria foi feita.")

if __name__=="__main__":
    main()
