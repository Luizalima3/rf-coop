"""Cave spawn_call_v5: chama FUN_80072D2C com o CONTEXTO correto.

Descoberta (decomp + FUN_802559fc): FUN_80072D2C l os dados de r23-r31
(herdados do chamador via spill):
  r23 = &pos (3 floats)
  r30 = bloco de estado do slot (0x804866E4 + slot*0x34)
  r31 = slot
Os demais (r24-r29) no so usados na criao.

A cave configura r23/r30/r31 e chama FUN_80072D2C diretamente  sem
depender do contexto do jogo.

Salva e restaura r23-r31 (no volteis, ABI).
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
CAVE = 0x80409000

# frame 0x80; pos em 40(r1)..48(r1)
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
# posio: copia mailbox+8/C/10 para o frame (40/44/48)
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
# contexto: r23 = &pos, r30 = bloco, r31 = slot
addi 23, 1, 40
lis 30, {hi(BLOCO5)}
ori 30, 30, {lo(BLOCO5)}
li 31, 5
# r3..r10 = args registrador (no usados pela criao, mas zera por segurana)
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
print("cave spawn_call_v5:", len(data), "bytes,", cnt, "instrues")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_call_v5.bin").write_bytes(data)
(OUT / "spawn_call_v5.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str) for i in md.disasm(data, CAVE)),
    encoding="utf-8")
print("salvo:", OUT / "spawn_call_v5.bin")
