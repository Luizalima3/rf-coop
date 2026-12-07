"""Cave spawn_v9 — ABI CONFIRMADA de FUN_800A4260 (CONTEXTO_CHAMADOR_80212a8c):

    FUN_800A4260(r3 = &pos, r4 = callback_0x804990C8)

O wrapper lê `slot` de `r31` (herdados do chamador) e `bloco` de `r30`.
Configura r30 = 0x804866E4+5*0x34, r31 = 5, e chama o wrapper.

A cave é chamada no contexto do hook de frame (via patch no trampolim
0x80408058 → 0x80409000), preservando r14-r31 (ABI) e restaurando o
contexto do herói no fim.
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
WRAPPER = 0x800A4260      # FUN_800A4260(r3=&pos, r4=callback)
CALLBACK = 0x804990C8
BLOCO5 = 0x804866E4 + 5 * 0x34
CAVE = 0x80409000

# frame 0xC0; preservar r23-r31 (stmw/lmw), r14-r31 total
asm = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 23, 32(1)
stmw 14, 4(1)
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
# contexto para o wrapper: r30 = bloco, r31 = slot
lis 30, {hi(BLOCO5)}
ori 30, 30, {lo(BLOCO5)}
li 31, 5
# ABI FUN_800A4260: r3 = &pos, r4 = callback
addi 3, 1, 40
lis 4, {hi(CALLBACK)}
ori 4, 4, {lo(CALLBACK)}
bl {WRAPPER}
fim:
lmw 23, 32(1)
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_v9:", len(data), "bytes,", cnt, "instruções")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_v9.bin").write_bytes(data)
(OUT / "spawn_v9.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
              for i in md.disasm(data, CAVE)), encoding="utf-8")
print("salvo:", OUT / "spawn_v9.bin")
