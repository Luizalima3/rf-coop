"""Caves da estrategia D (T59): pular a liberacao de recursos do slot 5.

Fatos (T41/T59, C):
  FUN_80073390 (despawn) libera, no caminho do ator VIVO (+0x260 != 0):
    0x80073440: bl FUN_80057C10  (L1 e L2, modo 1 - FUN_80057C10 chama
                                 FUN_80057C80 e FUN_80057D6C com r5)
    0x8007345C: bl FUN_80058F78  (L3, modo 1)
  O r28 contem o slot durante toda a funcao (0x800733C0: mr 28,3).
  Se o slot for 5, NAO liberar nada: nenhum recurso do Player e tocado
  (custo: vazamento de +1 por ciclo, deterministico).

As caves substituem os `bl` por `b` (a cave refaz a chamada original quando
o slot NAO e 5 e volta para a instrucao seguinte a original).

JIT: enderecos novos (0x8040D000/0x8040D040) - o JIT64 cacheia por endereco.
"""
from pathlib import Path

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

SLOT = 5
CAVE1 = 0x8040D000       # substitui o bl de 0x80073440 (L1+L2)
RETORNO1 = 0x80073444
ORIG1 = 0x80057C10
CAVE2 = 0x8040D040       # substitui o bl de 0x8007345C (L3)
RETORNO2 = 0x80073460
ORIG2 = 0x80058F78
CONT1 = 0x8040D070       # quantas vezes a liberacao foi PULADA no site 1
CONT2 = 0x8040D074       # idem no site 2

asm1 = f"""
cmpwi 28, {SLOT}
beq pula1
bl {ORIG1}
b fim1
pula1:
lis 9, {CONT1 >> 16}
ori 9, 9, {CONT1 & 0xFFFF}
lwz 10, 0(9)
addi 10, 10, 1
stw 10, 0(9)
fim1:
b {RETORNO1}
"""
asm2 = f"""
cmpwi 28, {SLOT}
beq pula2
bl {ORIG2}
b fim2
pula2:
lis 9, {CONT2 >> 16}
ori 9, 9, {CONT2 & 0xFFFF}
lwz 10, 0(9)
addi 10, 10, 1
stw 10, 0(9)
fim2:
b {RETORNO2}
"""

OUT.mkdir(parents=True, exist_ok=True)
for nome, asm, base in (("despawn_guardado_1", asm1, CAVE1),
                        ("despawn_guardado_2", asm2, CAVE2)):
    enc, cnt = ks.asm(asm, base)
    data = bytes(enc)
    print("%s em 0x%08X: %d bytes, %d instrucoes" % (nome, base, len(data), cnt))
    linhas = []
    for i in md.disasm(data, base):
        linha = "0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
        print("  " + linha)
        linhas.append(linha)
    (OUT / (nome + ".bin")).write_bytes(data)
    (OUT / (nome + ".asm.txt")).write_text("\n".join(linhas), encoding="utf-8")
print("salvo em", OUT)
