"""Gera o dispatcher v2 com Keystone (endereços definitivos):
- lê MAILBOX_DISPATCH (0x80409300): flag(0), cmd(4), A(8), B(C), C(10)
- se flag != 0: zera flag, chama FUN_8009BF04(CTRL2, cmd, A, B)
- funções usadas:
  FUN_8009BF04 @ 0x8009BF04  → escreve cmd em ctrl + cmd*4 + 0x28
Endereço: DISPATCHER_CAVE = 0x80409100 (FORA das mailboxes).
"""
import struct
from pathlib import Path
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT / "00-comum" / "evidencias" / "controller_v2"
OUT.mkdir(parents=True, exist_ok=True)

CTRL2 = 0x8048A100
MB = 0x80409300
FUN_8009BF04 = 0x8009BF04
CAVE = 0x80409100

ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
def hi(v): return (v >> 16) & 0xFFFF
def lo(v): return v & 0xFFFF

asm = f"""
mflr 0
stwu 1, -128(1)
stw 0, 132(1)
lis 11, {hi(MB)}
ori 11, 11, {lo(MB)}
lwz 12, 0(11)
cmpwi 12, 0
beq 0x{CAVE + 0x48:X}
li 0, 0
stw 0, 0(11)
lwz 3, 4(11)
lwz 4, 8(11)
lwz 5, 12(11)
lwz 6, 16(11)
lis 12, {hi(CTRL2)}
ori 12, 12, {lo(CTRL2)}
mr 3, 12
bl {FUN_8009BF04}
lwz 0, 132(1)
addi 1, 1, 128
mtlr 0
blr
"""

enc, count = ks.asm(asm, CAVE)
data = bytes(enc)
print("montado:", count, "instruções,", len(data), "bytes")
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
dis = list(md.disasm(data, CAVE))
for i in dis:
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "dispatcher_v2.bin").write_bytes(data)
(OUT / "dispatcher_v2.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str) for i in dis),
    encoding="utf-8")
print("dispatcher v2 salvo:", len(data), "bytes em 0x%08X" % CAVE)
