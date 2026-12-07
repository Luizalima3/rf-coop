"""Gera a cave destroy_slot5 (chama FUN_800A4490(5) — destruição do ator
residual antes do spawn) e salva em 00-comum/evidencias/controller_v2/."""
from pathlib import Path
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
import struct

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
def bl(src, dst):
    delta = (dst - (src + 4)) & 0x03FFFFFC
    return 0x48000001 | delta

CAVE = 0x80409400
DESTROY = 0x800a4490

asm = f"""
mflr 0
stwu 1, -32(1)
stw 0, 28(1)
li 3, 5
bl {DESTROY}
lwz 0, 28(1)
mtlr 0
addi 1, 1, 32
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave destroy_slot5:", len(data), "bytes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "destroy_slot5.bin").write_bytes(data)
print("salvo:", OUT / "destroy_slot5.bin")
