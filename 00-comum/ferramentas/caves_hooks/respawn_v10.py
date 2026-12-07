"""Cave spawn_v10 — r30/r31 corretos: r30 = bloco de estado (0x804867E8),
r31 = 5 (slot). O bloco é verificado ANTES do wrapper.

O bug da v9: r30 era montado com `lis r30, -0x7fb8` (=0x8048) + `ori
0x67e8` = **0x804867E8** ✓ (correto!). Mas o r30 é sobrescrito pelo
`stmw r23, 0x20(r1)` no prólogo? NÃO — o stmw acontece ANTES (offset
0x20 = 32..68 r23-r30). O problema é que o wrapper `FUN_800A4260` usa
`FUN_802559fc()` para ler o CONTEXTO do chamador: r23-r31 do frame
`r11+0x20` onde r11 = r1 do chamador de FUN_80072D2C.

Mas FUN_800A4260 é o WRAPPER que chama FUN_80072D2C — o contexto r23-r31
que FUN_80072D2C lê é o do CALLER de FUN_80072D2C = FUN_800A4260. O
wrapper NÃO toca em r23-r31 — eles são herdados diretamente do contexto
de quem chamou o WRAPPER (nossa cave spawn_v9). Como nossa cave salva e
restaura r23-r31 (stmw/lmw), o FUN_80072D2C vê os r23-r31 da nossa cave
— que são os ANTES da nossa cave (= contexto do hook de frame do herói).

**SOLUÇÃO:** NÃO salvar/restaurar r23-r31 na cave — deixar os valores
setados (r23=&pos, r30=bloco, r31=slot) chegarem a FUN_80072D2C. O save/
restore de r23-r31 deve ser feito APENAS para os registradores não usados
pela chamada (r24-r29).

Correção v10: remover o `stmw r23, 0x20(r1)` e o `lmw r23, 0x20(r1)`
da cave — os r23/r30/r31 setados passam direto para FUN_80072D2C.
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
lwz 12, 8(11)
stw 12, 40(1)
lwz 12, 12(11)
stw 12, 44(1)
lwz 12, 16(11)
stw 12, 48(1)
# contexto r23-r31 para FUN_80072D2C (herdados):
addi 23, 1, 40
lis 31, {hi(BLOCO5)}
ori 31, 31, {lo(BLOCO5)}
li 30, 5
# ABI wrapper: r3=&pos, r4=callback
addi 3, 1, 40
lis 4, {hi(0x804990C8)}
ori 4, 4, {lo(0x804990C8)}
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
print("cave spawn_v10:", len(data), "bytes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
(OUT / "spawn_v10.bin").write_bytes(data)
print("salvo:", OUT / "spawn_v10.bin")
