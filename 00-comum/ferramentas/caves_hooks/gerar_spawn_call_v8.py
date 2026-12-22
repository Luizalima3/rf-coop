"""Cave spawn_call_v8: chamada NATIVA FUN_800A4340(slot, &pos) (rota T39).

HISTORICO DO DESENHO (22/12/2026):
  1a tentativa: patch de texto em 0x800F35EC (retorno do trampolim 0x800F35E8).
  Instalado e verificado em RAM, mas o JIT64 NAO reexecuta o bloco: escrita
  externa (DME) nao invalida a icache do JIT. Limpar o cache por UIAutomation
  falhou; o patch ficou inerte e foi REVERTIDO pelo injetor.
  Desenho final: hook em DADOS - a entrada de vtable e lida da memoria a cada
  chamada virtual, portanto nao depende do JIT.

PONTO DE HOOK (C, conferido na RAM viva em 22/12/2026):
  vtable do ator 0x80363E80 (puppet_layout/ATOR), entrada +0x0C:
    0x80363E8C = 0x8013DD20 (FUN_8013DD20, update do efeito acoplado)
  A cave substitui essa entrada e faz cauda para FUN_8013DD20 no caminho
  comum, preservando r3 (o ator) e LR. E chamada 1x por ator por frame pelo
  laco FUN_80074EB8.

ABI da chamada nativa (verificada no disassembly real do DOL):
  800a4340: stwu 1,-48(1) ... mr 30,4 (param_2) / mr 29,3 (slot)
  800a4434: mr 3,29 ; addi 4,1,20 ; addi 5,1,8 ; bl 80072ac4
  80072ac4: mr 25,3 (slot) / mr 27,4 (&pos) / mr 26,5 (&rot)
Os helpers FUN_80255a04/FUN_80255a48 apenas salvam/restauram r23-r31 no
proprio frame do chamado (par stmw/lmw) - NAO existe contexto herdado
r23/r30/r31 (premissa das caves v5/v6 REFUTADA).

MAILBOX PRIVADA: 0x80409060 (flag em +0, pos em +4..+0xC). Separada da
mailbox do Gecko (0x80408220) para o roteiro antigo ficar inerte.
"""
from pathlib import Path

from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

OUT = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "controller_v2"
ks = Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)

FUN_800A4340 = 0x800A4340
FUN_8013DD20 = 0x8013DD20
CAVE = 0x80409000
MAILBOX_PRIV = 0x80409060   # flag em +0, pos (3 floats) em +4..+0xC

asm = f"""
mflr 0
stwu 1, -32(1)
stw 0, 36(1)
stw 3, 20(1)
lis 9, {MAILBOX_PRIV >> 16}
ori 9, 9, {MAILBOX_PRIV & 0xFFFF}
lwz 10, 0(9)
cmpwi 10, 0
beq fim
li 10, 0
stw 10, 0(9)
li 3, 5
addi 4, 9, 4
bl {FUN_800A4340}
fim:
lwz 3, 20(1)
lwz 0, 36(1)
mtlr 0
addi 1, 1, 32
b {FUN_8013DD20}
"""

enc, cnt = ks.asm(asm, CAVE)
data = bytes(enc)
print("cave spawn_call_v8 (hook por vtable):", len(data), "bytes,", cnt, "instrucoes")
for i in md.disasm(data, CAVE):
    print("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str))
OUT.mkdir(parents=True, exist_ok=True)
(OUT / "spawn_call_v8.bin").write_bytes(data)
(OUT / "spawn_call_v8.asm.txt").write_text(
    "\n".join("0x%08x: %-9s %s" % (i.address, i.mnemonic, i.op_str)
              for i in md.disasm(data, CAVE)),
    encoding="utf-8")
print("salvo:", OUT / "spawn_call_v8.bin")
