"""Cave spawn_call_v6: posicionada em 0x80408FFC (o endereço exato que o
trampolim chama via `bl 0x80408ffc`) com o mflr no 0x80408FFC+4 — o fluxo é:
0x80408ffc: nop (00000000 — já está assim)
0x80409000: mflr r0 → resto da cave
"""
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF
def bl(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000001 | delta

MB = 0x80408220
FUN72 = 0x80072D2C
BLOCO5 = 0x804866E4 + 5 * 0x34

# montar para o endereço 0x80409000 (a cave usa o mesmo conteúdo v5)
CAVE = 0x80409000
asm = f"""
mflr 0
stwu 1, -128(1)
stw 0, 124(1)
stmw 23, 32(1)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
addi 23, 1, 40
lis 30, {hi(BLOCO5)}
ori 30, 30, {lo(BLOCO5)}
li 31, 5
li 3, 0
li 4, 0
li 5, 0
li 6, 0
li 7, 0
li 8, 0
li 9, 0
li 10, 0
bl {FUN72}
fim:
lmw 23, 32(1)
lwz 0, 124(1)
mtlr 0
addi 1, 1, 128
blr
"""
enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_call_v6 (mesmo conteúdo v5):", len(data), "bytes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_call_v6.bin").write_bytes(data)
print("salvo:", OUT / "spawn_call_v6.bin")
