from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from unicorn import Uc, UC_ARCH_PPC, UC_MODE_PPC32, UC_MODE_BIG_ENDIAN, UC_HOOK_CODE
from unicorn.ppc_const import *
import struct
BIN=Path(__file__).resolve().parents[1]/"02-implementacao/B-modernegekko/binarios/hook_epilogo.bin"
code=BIN.read_bytes()
md=Cs(CS_ARCH_PPC,CS_MODE_32|CS_MODE_BIG_ENDIAN)
print("--- disasm cave ---")
for i in md.disasm(code,0x80408D00): print("%08X: %-8s %s"%(i.address,i.mnemonic,i.op_str))
uc=Uc(UC_ARCH_PPC,UC_MODE_PPC32|UC_MODE_BIG_ENDIAN)
uc.mem_map(0x80408000,0x10000); uc.mem_write(0x80408D00,code)
uc.mem_map(0x80500000,0x10000)
uc.mem_map(0x90000000,0x1000)
uc.mem_write(0x80408280,struct.pack(">fffIfffI",50.,3.,7.,1,0.,0.,0.,0))
ent=0x90000000
uc.mem_write(ent,struct.pack(">12f",*([0.]*12)))
uc.mem_write(ent+0x30,struct.pack(">I",0x92A020C0))
uc.mem_map(0x80010000,0x1000); uc.mem_write(0x80010000,b"\x4e\x80\x00\x20")
uc.reg_write(UC_PPC_REG_3,0x92A020C0)
uc.reg_write(UC_PPC_REG_4,ent+0x68)
uc.reg_write(UC_PPC_REG_5,ent)
uc.reg_write(UC_PPC_REG_1,0x8050FF00)
uc.reg_write(UC_PPC_REG_LR,0x80010000)
# Habilita FPU no MSR (bit 0x2000) para instrucoes lfs/fadds/stfs
try:
    uc.reg_write(UC_PPC_REG_MSR, 0x2000)
    print("MSR=0x2000 escrito")
except Exception as e:
    print("MSR falhou:",e)
count=[0]
def hook(uc,addr,size,user):
    count[0]+=1
    if count[0]<40:
        print("PC %08X"%addr)
try:
    uc.hook_add(UC_HOOK_CODE,hook)
    uc.emu_start(0x80408D00,0x80010000,timeout=100000,count=2000)
    print("OK instrucoes:",count[0])
except Exception as e:
    print("ERRO:",e,"instrucoes:",count[0])
