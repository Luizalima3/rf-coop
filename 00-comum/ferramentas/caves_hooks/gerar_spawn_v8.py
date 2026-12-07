"""Cave spawn_v8: configura r23/r30/r31 e chama FUN_80072D2C  executada
DIRETO no contexto do hook de frame (no via funo C externa).

Substitui o hook_frame_entry C: a cave de frame (0x80409200) agora:
1. l a mailbox 0x80408220
2. se flag == 1: zera flag, configura r23=&pos, r30=bloco, r31=slot,
   chama FUN_80072D2C com r3=slot, r4=&pos, r5=callback
3. sempre executa o trampoline original (bl FUN_800A4260 j instalado)

Nesta verso o controle  direto: sem funo C intermediria.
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
CALLBACK = 0x804990C8
BLOCO5 = 0x804866E4 + 5 * 0x34
CAVE = 0x80409000

# frame 0xC0: r23-r31 preservados em 4(r1)..28(r1)
# contexto: r23 = &pos (frame+40), r30 = bloco, r31 = slot
asm = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 23, 4(1)
stmw 14, 4(1)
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
# contexto r23-r31:
addi 23, 1, 40
lis 31, {hi(BLOCO5)}
ori 31, 31, {lo(BLOCO5)}
li 30, 5
# r3 = slot, r4 = &pos, r5 = callback
mr 3, 30
addi 4, 1, 40
lis 5, {hi(CALLBACK)}
ori 5, 5, {lo(CALLBACK)}
bl {FUN72}
fim:
lmw 23, 4(1)
lwz 0, 188(1)
mtlr 0
lmw 14, 4(1)
addi 1, 1, 192
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_v8:", len(data), "bytes,", cnt, "instrues")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_v8.bin").write_bytes(data)
(OUT / "spawn_v8.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str) for i in md.disasm(data, CAVE)),
    encoding="utf-8")
print("salvo:", OUT / "spawn_v8.bin")
