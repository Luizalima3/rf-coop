"""Cave spawn_call_direto: NÃO usa o hook_frame_entry (o C pode estar
fallhando). Lê o slot diretamente da mailbox e chama FUN_80072D2C com a
ABI correta (slot em r1+120, &pos em r1+124).
"""
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF
def bl(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000001 | delta
MB = 0x80408220
FUN72 = 0x80072D2C
CAVE = 0x80409000

asm = f"""
mflr 0
stwu 1, -112(1)
stw 0, 116(1)
stw 31, 108(1)
stw 30, 104(1)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
lwz 30, 4(11)
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
li 3, 0
li 4, 0
li 5, 0
li 6, 0
li 7, 0
li 8, 0
li 9, 0
li 10, 0
mr 0, 30
stw 0, 120(1)
addi 0, 1, 40
stw 0, 124(1)
bl {FUN72}
fim:
lwz 31, 108(1)
lwz 30, 104(1)
lwz 0, 116(1)
mtlr 0
addi 1, 1, 112
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_call_direto:", len(data), "bytes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
Path(r"00-comum\evidencias\controller_v2\spawn_call_direto.bin").write_bytes(data)
print("salvo spawn_call_direto.bin")
