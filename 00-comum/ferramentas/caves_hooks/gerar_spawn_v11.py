"""Cave spawn_v11 — ABI CONFIRMADA de FUN_800A4260:
   FUN_800A4260(r3 = SLOT, r4 = &pos (12 B), r5 = 0x804990C8)

O wrapper faz TODO o resto internamente (estado, FUN_80072D2C, slot 11/24).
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
WRAPPER = 0x800A4260
CALLBACK = 0x804990C8
CAVE = 0x80409000

asm = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 0(11)
cmpwi 12, 0
beq fim
li 0, 0
stw 0, 0(11)
lwz 12, 4(11)
cmpwi 12, 0
beq fim
# r3 = slot, r4 = &pos, r5 = callback
mr 3, 12
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
addi 4, 1, 40
lis 5, {hi(CALLBACK)}
ori 5, 5, {lo(CALLBACK)}
bl {WRAPPER}
fim:
lmw 14, 4(1)
lwz 0, 188(1)
mtlr 0
addi 1, 1, 192
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_v11:", len(data), "bytes,", cnt, "instruções")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_v11.bin").write_bytes(data)
(OUT / "spawn_v11.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str) for i in md.disasm(data, CAVE)),
    encoding="utf-8")
print("salvo:", OUT / "spawn_v11.bin")
