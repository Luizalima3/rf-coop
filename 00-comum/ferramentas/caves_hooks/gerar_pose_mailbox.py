"""Cave pose_mailbox: aplica no puppet uma pose recebida por mailbox.

Diferente da pose_copy (que copia do jogador LOCAL): aqui a origem e um
buffer de 590 words escrito por um processo externo (a "ponte"), para
transportar a pose do jogador de OUTRA instancia.

Layout (MEM1):
  CAVE       0x8040B000  codigo (hook: vtable 0x80363E80 +0x4C = 0x80363ECC)
  MB_ENABLE  0x8040B3F0  1 = aplica a pose da mailbox a cada frame
  CONT_COPIA 0x8040B3F4  contador de copias (diagnostico)
  MB_POSE    0x8040B400  59 entradas x 10 words de TRS (mesmo layout de
                         entrada+0x98 do esqueleto compartilhado PC00N)

A cave: chama o avaliador local original, e se ator == pool[5], estado do
slot 5 == 2 e MB_ENABLE != 0, copia 59 x 10 words de MB_POSE para as
entradas do puppet. Cauda para FUN_8013DD20 nao se aplica: aqui o hook e em
FUN_80064B54 (+0x4C), entao a cauda e para ele mesmo? NAO - a cave roda
DEPOIS do bl original e retorna ao chamador (FUN_800625B8) normalmente.

Nota de JIT: endereco NOVO a cada versao de cave (o JIT64 cacheia por
endereco); contadores fora do codigo.
"""
from pathlib import Path

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

FUN_80064B54 = 0x80064B54
CAVE = 0x8040C000
MB_ENABLE = 0x8040B3F0
CONT_COPIA = 0x8040B3F4
MB_POSE = 0x8040B400
POOL = 0x804863D8
ESTADO_SLOT5 = 0x80486800
OSSOS = 59
STRIDE_ENTRADA = 0xC8    # destino: entradas do no visual
TRS_WORDS = 10          # fonte: TRS compacto (40 B por osso)

asm = f"""
mflr 0
stwu 1, -48(1)
stw 0, 52(1)
stw 3, 44(1)
bl {FUN_80064B54}
lwz 3, 44(1)
lis 9, {POOL >> 16}
ori 9, 9, {POOL & 0xFFFF}
lwz 9, 20(9)
cmpw 3, 9
bne fim
lis 9, {ESTADO_SLOT5 >> 16}
ori 9, 9, {ESTADO_SLOT5 & 0xFFFF}
lwz 9, 0(9)
cmpwi 9, 2
bne fim
lis 9, {MB_ENABLE >> 16}
ori 9, 9, {MB_ENABLE & 0xFFFF}
lwz 10, 0(9)
cmpwi 10, 0
beq fim
lis 5, {MB_POSE >> 16}
ori 5, 5, {MB_POSE & 0xFFFF}
lwz 3, 44(1)
lwz 3, 0x70(3)
lwz 6, 0x38(3)
li 7, {OSSOS}
laco:
lwz 8, 0x0(5)
stw 8, 0x98(6)
lwz 8, 0x4(5)
stw 8, 0x9C(6)
lwz 8, 0x8(5)
stw 8, 0xA0(6)
lwz 8, 0xC(5)
stw 8, 0xA4(6)
lwz 8, 0x10(5)
stw 8, 0xA8(6)
lwz 8, 0x14(5)
stw 8, 0xAC(6)
lwz 8, 0x18(5)
stw 8, 0xB0(6)
lwz 8, 0x1C(5)
stw 8, 0xB4(6)
lwz 8, 0x20(5)
stw 8, 0xB8(6)
lwz 8, 0x24(5)
stw 8, 0xBC(6)
addi 5, 5, {TRS_WORDS * 4}
addi 6, 6, {STRIDE_ENTRADA}
addi 7, 7, -1
cmpwi 7, 0
bne laco
lis 9, {CONT_COPIA >> 16}
ori 9, 9, {CONT_COPIA & 0xFFFF}
lwz 10, 0(9)
addi 10, 10, 1
stw 10, 0(9)
fim:
lwz 3, 44(1)
lwz 0, 52(1)
mtlr 0
addi 1, 1, 48
blr
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave pose_mailbox:", len(data), "bytes,", cnt, "instrucoes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
OUT.mkdir(parents=True, exist_ok=True)
(OUT / "pose_mailbox.bin").write_bytes(data)
(OUT / "pose_mailbox.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
              for i in md.disasm(data, CAVE)),
    encoding="utf-8")
print("salvo:", OUT / "pose_mailbox.bin")
