"""Cave spawn_call_v7 com a ABI CORRETA descoberta:
FUN_80072D2C(r3=slot, r4=&pos, r5=0x804990C8)

O &pos é um buffer local de 12 bytes (3 floats) — pode ser no nosso frame.
"""
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF

MB = 0x80408220
FUN72 = 0x80072D2C
CALLBACK = 0x804990C8
CAVE = 0x80409000

asm = f"""
mflr 0
stwu 1, -112(1)
stw 0, 108(1)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
lwz 3, 4(11)
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
addi 4, 1, 40
lis 5, {hi(CALLBACK)}
ori 5, 5, {lo(CALLBACK)}
bl {FUN72}
fim:
lwz 0, 108(1)
mtlr 0
addi 1, 1, 112
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_call_v7 (ABI 3-arg):", len(data), "bytes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_call_v7.bin").write_bytes(data)
(OUT / "spawn_call_v7.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str) for i in md.disasm(data, CAVE)),
    encoding="utf-8")
print("salvo:", OUT / "spawn_call_v7.bin")
