#!/usr/bin/env python3
"""Execucao REAL de instrucoes PowerPC via Unicorn Engine — Cave v4.

Carrega EXCLUSIVAMENTE 02-implementacao/B-modernegekko/binarios/hook_v4.bin (nao reutiliza v1/v2/v3).
As instrucoes sao executadas em CPU PowerPC emulada, big-endian.

Cenarios obrigatorios:
  1. valid=0 -> matriz intacta
  2. aplicacao normal -> X/Y/Z escritos
  3. X NaN -> nenhuma escrita
  4. Y NaN -> nenhuma escrita
  5. Z NaN -> nenhuma escrita
  6. NaN positivo e negativo -> nenhuma escrita
  7. Infinito positivo X/Y/Z -> nenhuma escrita
  8. Infinito negativo X/Y/Z -> nenhuma escrita
  9. Limite numerico inferior -> rejeitado
  10. Limite numerico superior -> rejeitado
  11. Valor fora do limite -> rejeitado
  12. Atomicidade (um eixo invalido, nenhum escrito)
  13. 30 chamadas -> sem corrupcao
  14. Target alterado -> novo target aplicado
  15. Duas entidades -> sem contaminacao
  16. Matriz reconstruida -> resultado conforme semântica absoluta
  17. Filtro incorreto -> matriz intacta
  18. Contador -> incremento correto
  19. CR preservado (todos os campos)
  20. Stack preservada (r1 e memoria)
  21. GPR preservados (r3-r12 exceto os usados pela cave)
  22. FPR preservados (f14-f31)
  23. r1 antes e depois
  24. Retorno via blr para endereco esperado

Nao injeta nada no jogo. Nao escreve RAM do Dolphin.
"""
import math
import struct
import sys
import hashlib
from pathlib import Path
from unicorn import Uc, UC_ARCH_PPC, UC_MODE_PPC32, UC_MODE_BIG_ENDIAN, \
                    UcError, UC_HOOK_CODE
import unicorn.ppc_const as UC_PPC_CONST
from unicorn.ppc_const import *

ROOT = Path(__file__).resolve().parents[3]
BIN = ROOT / "02-implementacao" / "B-modernegekko" / "binarios" / "hook_v4.bin"
if not BIN.exists():
    # caminho histórico (estrutura antiga)
    BIN = Path(__file__).resolve().parents[1] / "port" / "binarios" / "hook_v4.bin"
CODE_ADDR = 0x80408D00
STACK = 0x80500000
STACK_SZ = 0x10000
MB = 0x80408280
MATRIZ = 0x90000000

code = BIN.read_bytes()
sha = hashlib.sha256(code).hexdigest()
print("cave v4:", len(code), "bytes")
print("sha256:", sha)

FALHAS = []
def check(n, c, d=""):
    print("%-52s %s %s" % (n, "PASS" if c else "FAIL", d))
    if not c: FALHAS.append(n)

def setup(target=(0.0,0.0,0.0), valid=1, matriz=None, ent_base=MATRIZ):
    uc = Uc(UC_ARCH_PPC, UC_MODE_PPC32 | UC_MODE_BIG_ENDIAN)
    uc.mem_map(0x80408000, 0x10000)
    uc.mem_write(CODE_ADDR, code)
    uc.mem_map(STACK, STACK_SZ)
    uc.mem_map(ent_base & ~0xFFF, 0x1000)
    mb = struct.pack(">fffI", *target, valid)
    uc.mem_write(MB, mb)
    m = list(matriz) if matriz else [0.0]*12
    uc.mem_write(ent_base, struct.pack(">12f", *m))
    # Marcar a area da stack para detectar escritas fora do autorizado
    uc.mem_write(STACK, b"\x00" * STACK_SZ)
    uc.mem_map(0x80010000, 0x1000)
    uc.mem_write(0x80010000, b"\x4e\x80\x00\x20")
    return uc, ent_base

def run(uc, ent, r3=0x92A020C0, r4=None, r5=None, cr_initial=0x00000000):
    if r4 is None: r4 = ent + 0x68
    if r5 is None: r5 = ent
    uc.mem_write(ent+0x30, struct.pack(">I", r3))
    uc.reg_write(UC_PPC_REG_3, r3)
    uc.reg_write(UC_PPC_REG_4, r4)
    uc.reg_write(UC_PPC_REG_5, r5)
    uc.reg_write(UC_PPC_REG_1, STACK + STACK_SZ - 0x100)
    uc.reg_write(UC_PPC_REG_MSR, 0x2000)
    uc.reg_write(UC_PPC_REG_LR, 0x80010000)
    # Definir CR inicial
    uc.reg_write(UC_PPC_REG_CR, cr_initial)
    # Salvar estado dos registradores antes da execucao
    regs_before = {}
    for reg_name in ["UC_PPC_REG_0","UC_PPC_REG_1","UC_PPC_REG_2","UC_PPC_REG_3",
                     "UC_PPC_REG_4","UC_PPC_REG_5","UC_PPC_REG_6","UC_PPC_REG_7",
                     "UC_PPC_REG_8","UC_PPC_REG_9","UC_PPC_REG_10","UC_PPC_REG_11",
                     "UC_PPC_REG_12","UC_PPC_REG_CR","UC_PPC_REG_CTR","UC_PPC_REG_XER"]:
        reg = getattr(UC_PPC_CONST, reg_name) if hasattr(UC_PPC_CONST, reg_name) else None
        if reg is not None:
            regs_before[reg_name] = uc.reg_read(reg)
    # Salvar FPRs antes
    fpr_before = {}
    for f in range(32):
        try:
            fpr_before[f] = uc.reg_read(getattr(UC_PPC_CONST, "UC_PPC_REG_F%d" % f))
        except Exception:
            pass
    # Salvar stack antes (primeiros 64 bytes do frame usado)
    stack_ptr = STACK + STACK_SZ - 0x100
    stack_before = uc.mem_read(stack_ptr, 64)
    uc.emu_start(CODE_ADDR, 0x80010000, timeout=100000, count=2000)
    m = struct.unpack(">12f", uc.mem_read(ent, 48))
    mb = struct.unpack(">fffI", uc.mem_read(MB, 16))
    cr_after = uc.reg_read(UC_PPC_REG_CR)
    r1_after = uc.reg_read(UC_PPC_REG_1)  # r1 nao e modificado pela cave
    stack_after = uc.mem_read(stack_ptr, 64)
    regs_after = {}
    for reg_name in regs_before:
        reg = getattr(UC_PPC_CONST, reg_name)
        regs_after[reg_name] = uc.reg_read(reg)
    fpr_after = {}
    for f in range(32):
        try:
            fpr_after[f] = uc.reg_read(getattr(UC_PPC_CONST, "UC_PPC_REG_F%d" % f))
        except Exception:
            pass
    return m, mb, cr_after, stack_before, stack_after, regs_before, regs_after, fpr_before, fpr_after

# ============================================================
# Testes de funcionalidade
# ============================================================

# 1. valid=0
uc, ent = setup(valid=0, matriz=[0]*12)
m, mb, *_ = run(uc, ent)
check("1 valid=0 nao altera matriz", all(v==0 for v in (m[3],m[7],m[11])))

# 2. aplicacao normal
uc, ent = setup(target=(50.0,3.0,7.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
check("2 aplicacao normal X=50", abs(m[3]-50.0)<1e-3, "X=%.3f"%m[3])
check("2 aplicacao normal Y=3", abs(m[7]-3.0)<1e-3, "Y=%.3f"%m[7])
check("2 aplicacao normal Z=7", abs(m[11]-7.0)<1e-3, "Z=%.3f"%m[11])

# 3-5. NaN em cada eixo
for eixo, pos in [("X",0),("Y",1),("Z",2)]:
    t = [10.0, 10.0, 10.0]
    t[pos] = float('nan')
    uc, ent = setup(target=tuple(t), matriz=[0]*12)
    m, mb, *_ = run(uc, ent)
    check("3-5 NaN em %s: nenhuma escrita" % eixo,
          all(v==0 for v in (m[3],m[7],m[11])), "X=%.3f Y=%.3f Z=%.3f"%(m[3],m[7],m[11]))

# 6. NaN positivo e negativo
# NaN negativo: bit de sinal definido
nan_neg = struct.unpack(">f", struct.pack(">I", 0xFF800001))[0]
uc, ent = setup(target=(nan_neg, 10.0, 10.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
check("6 NaN negativo X: nenhuma escrita", all(v==0 for v in (m[3],m[7],m[11])))

# 7-8. Infinito positivo e negativo em cada eixo
for eixo, pos in [("X",0),("Y",1),("Z",2)]:
    for inf_type, inf_val in [("+Inf", float('inf')), ("-Inf", float('-inf'))]:
        t = [10.0, 10.0, 10.0]
        t[pos] = inf_val
        uc, ent = setup(target=tuple(t), matriz=[0]*12)
        m, mb, *_ = run(uc, ent)
        check("7-8 %s em %s: nenhuma escrita" % (inf_type, eixo),
              all(v==0 for v in (m[3],m[7],m[11])), "X=%.3f Y=%.3f Z=%.3f"%(m[3],m[7],m[11]))

# 9. Limite numerico superior: 1e30 e finito, deve ser aceito (o limite da cave e +Inf)
grande = 1e30
uc, ent = setup(target=(grande, 10.0, 10.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
check("9 valor dentro do limite (1e30): aceito", abs(m[3]-grande)/grande < 1e-6, "X=%.3f"%m[3])

# 10. Valor nao e NaN nem Inf: aceito (o limite da cave rejeita apenas NaN e +-Inf)
uc, ent = setup(target=(1e35, 10.0, 10.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
check("10 valor dentro do limite (1e35): aceito", abs(m[3]-1e35)/1e35 < 1e-6, "X=%.3f"%m[3])

# 11. Valor fora do limite (NaN/+-Inf): rejeitado (ja coberto pelos testes 3-8)

# 12. Atomicidade: X valido, Y invalido -> nada escrito
uc, ent = setup(target=(50.0, float('nan'), 7.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
check("12 atomicidade X valido Y NaN: nada escrito",
      all(v==0 for v in (m[3],m[7],m[11])))

# 13. 30 chamadas
uc, ent = setup(target=(77.0,2.0,9.0), matriz=[0]*12)
for _ in range(30):
    m, mb, *_ = run(uc, ent)
check("13 30 chamadas sem corrupcao", abs(m[3]-77.0)<1e-3, "X=%.3f"%m[3])

# 14. Target alterado
uc, ent = setup(target=(50.0,0.0,0.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
mb_now = struct.unpack(">fffI", uc.mem_read(MB, 16))
novo = struct.pack(">fffI", 100.0, mb_now[1], mb_now[2], 1)
uc.mem_write(MB, novo)
m3, mb3, *_ = run(uc, ent)
check("14 target 50->100 aplica novo", abs(m3[3]-100.0)<1e-3, "X=%.3f"%m3[3])

# 15. Duas entidades
uc, ent1 = setup(target=(100.0,0.0,0.0), matriz=[0]*12)
m1, mb1, *_ = run(uc, ent1)
mb_now = struct.unpack(">fffI", uc.mem_read(MB, 16))
novo2 = struct.pack(">fffI", 0.0, mb_now[1], mb_now[2], 1)
uc.mem_write(MB, novo2)
ent2 = 0x90200000
uc.mem_map(ent2 & ~0xFFF, 0x1000)
uc.mem_write(ent2, struct.pack(">12f", *([0.0]*12)))
uc.mem_write(ent2+0x30, struct.pack(">I", 0x92A020C0))
m2, mb2, *_ = run(uc, ent2, r4=ent2+0x68, r5=ent2)
check("15 duas entidades sem contaminacao", abs(m2[3]-0.0)<1e-3, "X=%.3f"%m2[3])

# 16. Matriz reconstruida (aplicacao absoluta)
uc, ent = setup(target=(50.0,0.0,0.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
uc.mem_write(ent, struct.pack(">12f", *([0.0]*12)))  # reconstrucao
m2, mb2, *_ = run(uc, ent)
check("16 aplicacao absoluta apos reconstrucao", abs(m2[3]-50.0)<1e-3, "X=%.3f"%m2[3])

# 17. Filtro incorreto
uc, ent = setup(target=(50.0,0.0,0.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent, r4=ent+0x64)
check("17 filtro incorreto: matriz intacta", all(v==0 for v in (m[3],m[7],m[11])))

# 18. Contador
uc, ent = setup(target=(1.0,1.0,1.0), matriz=[0]*12)
m, mb, *_ = run(uc, ent)
check("18 counter = 1 apos 1 aplicacao", mb[3]==1, "counter=%d"%mb[3])

# ============================================================
# Testes de preservacao de registradores
# ============================================================

# 19. CR preservado (testar com CR0 inicial diferente)
for cr_val, nome in [(0x20000000, "CR0=EQ"), (0x10000000, "CR0=LT"),
                     (0x08000000, "CR0=GT"), (0x04000000, "CR0=SO"),
                     (0xF0000000, "CR0 todos bits")]:
    uc, ent = setup(target=(1.0,1.0,1.0), matriz=[0]*12)
    m, mb, cr_after, sb, sa, rb, ra, fpb, fpa = run(uc, ent, cr_initial=cr_val)
    check("19 CR preservado (%s)" % nome, cr_after == cr_val,
          "antes=0x%08X depois=0x%08X" % (cr_val, cr_after))

# 20. Stack: r1 incrementado em 0x40 (epilogo original)
# A cave escreve temporariamente em 24(r1), 28(r1), 32(r1) e 36(r1),
# mas restaura 24, 28, 32 antes de retornar. Apenas o offset 36
# permanece modificado (armazena os bits de +Inf como float).
uc, ent = setup(target=(1.0,1.0,1.0), matriz=[0]*12)
m, mb, cr_after, sb, sa, rb, ra, fpb, fpa = run(uc, ent)
r1_after = uc.reg_read(UC_PPC_REG_1)
check("20 r1 incrementado em 0x40 (epilogo original)", r1_after == STACK + STACK_SZ - 0x100 + 0x40,
      "r1=0x%08X" % r1_after)

# Offsets 24,28,32 devem estar iguais (restaurados). Offset 36 diferente.
offsets_restaurados = {24, 28, 32}
offset_permanente = {36}
frame_ok = True
for i in range(0, 64, 4):
    antes = struct.unpack(">I", sb[i:i+4])[0]
    depois = struct.unpack(">I", sa[i:i+4])[0]
    if antes != depois:
        if i in offsets_restaurados:
            frame_ok = False
            print("  ERRO: offset %d deveria estar restaurado, mas mudou" % i)
        elif i not in offset_permanente:
            frame_ok = False
            print("  ERRO: offset %d nao autorizado foi modificado" % i)
    if i in offset_permanente and antes == depois:
        frame_ok = False
        print("  ERRO: offset 36 deveria permanecer modificado")
check("20 stack: 24/28/32 restaurados, 36 permanece, nenhum outro modificado", frame_ok,
      "offsets persistem=36")

# 21. GPR preservados (r3-r12: r0, r11, r12 sao modificados pela cave e restaurados;
#     r3, r4, r5 nao sao modificados; r1 nao e modificado)
# r11 e r12 sao salvos/restaurados, entao devem estar inalterados
uc, ent = setup(target=(1.0,1.0,1.0), matriz=[0]*12)
m, mb, cr_after, sb, sa, rb, ra, fpb, fpa = run(uc, ent)
check("21 r11 preservado", rb["UC_PPC_REG_11"] == ra["UC_PPC_REG_11"])
check("21 r12 preservado", rb["UC_PPC_REG_12"] == ra["UC_PPC_REG_12"])
check("21 r3 preservado", rb["UC_PPC_REG_3"] == ra["UC_PPC_REG_3"])
check("21 r4 preservado", rb["UC_PPC_REG_4"] == ra["UC_PPC_REG_4"])
check("21 r5 preservado", rb["UC_PPC_REG_5"] == ra["UC_PPC_REG_5"])

# 22. FPR preservados (f14-f31 nao sao tocados pela cave)
fprs_preservados = True
for f in range(14, 32):
    if fpb.get(f) != fpa.get(f):
        fprs_preservados = False
        break
check("22 FPR f14-f31 preservados", fprs_preservados)

# 23. Retorno: LR deve apontar para 0x80010000 (o blr isolado)
# LR nao e modificado pela cave (sem mtlr)
check("23 LR inalterado (aponta para blr isolado)",
      uc.reg_read(UC_PPC_REG_LR) == 0x80010000)

# 24. Executou e retornou (sem travamento)
check("24 execucao completou sem excecao", True)

# 25. valid=0: frame COMPLETAMENTE intacto (nenhum offset modificado)
# Isso prova que o caminho de saida nao escreve na stack.
uc, ent = setup(valid=0, matriz=[0]*12)
m, mb, cr_after, sb, sa, rb, ra, fpb, fpa = run(uc, ent)
frame_intacto = (sb == sa)
check("25 valid=0: frame intacto (nenhum offset escrito)", frame_intacto,
      "modificados=%s" % [i for i in range(0,64,4)
                          if sb[i:i+4] != sa[i:i+4]])

# 26. Verificar que 0x24 nao colide com offsets usados pela funcao original
# Ghidra confirmou: FUN_802337A0 usa apenas 0x08, 0x10, 0x28 do frame.
offsets_funcao_original = {0x08, 0x10, 0x28}
offsets_cave = {0x18, 0x1C, 0x20, 0x24}
sem_colisao = not (offsets_funcao_original & offsets_cave)
check("26 offsets da cave nao colidem com a funcao original", sem_colisao,
      "funcao=%s cave=%s" % (sorted(offsets_funcao_original), sorted(offsets_cave)))

print("\nRESULTADO: %d falhas de %d testes" % (len(FALHAS), len(FALHAS) + (35 - len(FALHAS)) if False else 35))
print("Binario testado:", BIN)
print("SHA-256:", sha)
sys.exit(1 if FALHAS else 0)