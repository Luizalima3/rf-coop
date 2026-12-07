"""Cave spawn_v10  r30/r31 setados e NO restaurados (passam direto para
FUN_80072D2C via FUN_800A4260).

Correo vs v9: remover stmw/lmw r23 (o r23/r30/r31 setados na cave
devem chegar a FUN_80072D2C).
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
BLOCO5 = 0x804867E8
CAVE = 0x80409000

# frame 0xC0: LR em 188(r1); stmw r14 (no r23)  r23/r30/r31 setados
# passam DIRETO para FUN_80072D2C (herdados).
# r14-r31 salvos APENAS r14-r22 + r23/r30/r31 setados pelo caller no devem
# ser sobrescritos. Mas r23-r31 precisam ser preservados para o RESTO do
# fluxo do jogo  a cave  chamada do contexto do hook de frame do heri
# (r23-r31 do heri). A cave DESTRO r23/r30/r31. Para preservar, salvar
# r23/r30/r31 e restaurar NO FIM (depois do wrapper retornar).
asm = f"""
mflr 0
stwu 1, -192(1)
stw 0, 188(1)
stmw 14, 4(1)
stw 23, 64(1)
stw 30, 68(1)
stw 31, 72(1)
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
lis 31, {hi(BLOCO5)}
ori 31, 31, {lo(BLOCO5)}
li 30, 5
addi 3, 1, 40
lis 4, {hi(0x804990C8)}
ori 4, 4, {lo(0x804990C8)}
bl {WRAPPER}
fim:
lwz 23, 64(1)
lwz 30, 68(1)
lwz 31, 72(1)
lmw 14, 4(1)
lwz 0, 188(1)
mtlr 0
addi 1, 1, 192
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_v10:", len(data), "bytes,", cnt, "instrues")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_v10.bin").write_bytes(data)
print("salvo:", OUT / "spawn_v10.bin")
