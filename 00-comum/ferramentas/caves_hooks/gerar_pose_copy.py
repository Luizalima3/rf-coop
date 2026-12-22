"""Cave pose_copy: replica a pose do jogador no puppet (mesmo esqueleto).

Fatos que sustentam o desenho (T58 §12.7/§12.8 e T23/T24):
  - jogador (slot 0) e puppet (slot 5) compartilham o MESMO HXHB
    (0x919218C0, 59 ossos) - nao ha retargeting a fazer;
  - as entradas de osso sao por ator: raiz+0x38 = base, raiz+0x3C = stride
    (0xC8), contagem em raiz+0x34; TRS em entrada+0x98..0xBC
    (pos 3 + quat 4 + escala 3);
  - FUN_80074EB8 chama por ator, em ordem: +0x0C (avalia animacao -> +0x4C
    escreve TRS) e depois +0x10 (converte TRS -> matriz). Logo uma cave no
    fim de +0x4C que sobrescreva o TRS e consumida no mesmo frame.

Hook: vtable 0x80363E80 +0x4C (FUN_80064B54), entrada 0x80363ECC.
Cave: 0x80409400. Gates: ator == pool[5], estado do slot 5 == 2,
pool[0] existe com raiz. Copia 59 entradas x 10 words.

Montagem/verificacao: este gerador imprime o disassembly com Capstone.
"""
from pathlib import Path

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

FUN_80064B54 = 0x80064B54
CAVE = 0x8040A000            # endereco NOVO: o JIT cacheia por endereco
CONT_ENTRADA = 0x8040A200
CONT_COPIA = 0x8040A210
POOL = 0x804863D8
ESTADO_SLOT5 = 0x80486800   # 0x804866FC + 5*0x34 (estado do slot 5)
OSSOS = 59
STRIDE = 0xC8

asm = f"""
lis 9, {CONT_ENTRADA >> 16}
ori 9, 9, {CONT_ENTRADA & 0xFFFF}
lwz 10, 0(9)
addi 10, 10, 1
stw 10, 0(9)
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
lis 9, {POOL >> 16}
ori 9, 9, {POOL & 0xFFFF}
lwz 9, 0(9)
cmpwi 9, 0
beq fim
lwz 9, 0x70(9)
cmpwi 9, 0
beq fim
lwz 5, 0x38(9)
lwz 3, 44(1)
lwz 3, 0x70(3)
lwz 6, 0x38(3)
li 7, {OSSOS}
laco:
lwz 8, 0x98(5)
stw 8, 0x98(6)
lwz 8, 0x9C(5)
stw 8, 0x9C(6)
lwz 8, 0xA0(5)
stw 8, 0xA0(6)
lwz 8, 0xA4(5)
stw 8, 0xA4(6)
lwz 8, 0xA8(5)
stw 8, 0xA8(6)
lwz 8, 0xAC(5)
stw 8, 0xAC(6)
lwz 8, 0xB0(5)
stw 8, 0xB0(6)
lwz 8, 0xB4(5)
stw 8, 0xB4(6)
lwz 8, 0xB8(5)
stw 8, 0xB8(6)
lwz 8, 0xBC(5)
stw 8, 0xBC(6)
addi 5, 5, {STRIDE}
addi 6, 6, {STRIDE}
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
print("cave pose_copy:", len(data), "bytes,", cnt, "instrucoes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
OUT.mkdir(parents=True, exist_ok=True)
(OUT / "pose_copy.bin").write_bytes(data)
(OUT / "pose_copy.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
              for i in md.disasm(data, CAVE)),
    encoding="utf-8")
print("salvo:", OUT / "pose_copy.bin")
