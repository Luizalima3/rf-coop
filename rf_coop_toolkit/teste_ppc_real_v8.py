#!/usr/bin/env python3
"""Execucao REAL de instrucoes PowerPC via Unicorn Engine — Fase F.

Nao e simulacao Python: as instrucoes do binario hook_epilogo.bin
sao executadas em CPU PowerPC emulada (Unicorn), em big-endian.

Cenarios:
  1. valid=0 -> nenhuma escrita na matriz
  2. valid=1, target normal -> X/Y/Z escritos, delta aplicado uma vez
  3. segunda chamada mesmo alvo -> delta 0 (sem acumular)
  4. target alterado -> nova diferenca
  5. NaN em Y -> (comportamento real da cave: X ja escrito)
  6. Inf em Y -> (comportamento real da cave: X ja escrito)
  7. matriz reconstruida entre chamadas -> delta some
  8. 30 chamadas -> sem acumulacao
  9. estado global aplicado -> segunda entidade sem delta

Nao injeta nada no jogo. Nao escreve RAM do Dolphin.
"""
import math
import struct
from pathlib import Path
from unicorn import Uc, UC_ARCH_PPC, UC_MODE_PPC32, UC_MODE_BIG_ENDIAN, \
                    UcError, UC_HOOK_CODE
from unicorn.ppc_const import *

ROOT = Path(__file__).resolve().parents[1]
BIN = ROOT / "port" / "binarios" / "hook_epilogo.bin"
CODE_ADDR = 0x80408D00
STACK = 0x80500000
STACK_SZ = 0x10000
MB = 0x80408280
MATRIZ = 0x90000000        # r5 aponta para matriz de 12 floats

code = BIN.read_bytes()
print("cave:", len(code), "bytes")

FALHAS = []
def check(n, c, d=""):
    print("%-52s %s %s" % (n, "PASS" if c else "FAIL", d))
    if not c: FALHAS.append(n)

def pc_be(v):
    return struct.pack(">f", v)

def setup(target=(0.0,0.0,0.0), valid=1, applied=(0.0,0.0,0.0), counter=0,
          matriz=None, ent_base=MATRIZ):
    uc = Uc(UC_ARCH_PPC, UC_MODE_PPC32 | UC_MODE_BIG_ENDIAN)
    # CODE e MB estao na mesma pagina 0x80408000 -> mapear uma unica regiao
    uc.mem_map(0x80408000, 0x10000)
    uc.mem_write(CODE_ADDR, code)
    uc.mem_map(STACK, STACK_SZ)
    uc.mem_map(ent_base & ~0xFFF, 0x1000)
    # mailbox: target(3), valid, applied(3), counter
    mb = struct.pack(">fffIfffI", *target, valid, *applied, counter)
    uc.mem_write(MB, mb)
    m = list(matriz) if matriz else [0.0]*12
    uc.mem_write(ent_base, struct.pack(">12f", *m))
    # pagina com um blr isolado para o retorno da cave
    uc.mem_map(0x80010000, 0x1000)
    uc.mem_write(0x80010000, b"\x4e\x80\x00\x20")
    return uc, ent_base

def run(uc, ent, r3=0x92A020C0, r4=None, r5=None):
    if r4 is None: r4 = ent + 0x68
    if r5 is None: r5 = ent
    # r4 - r5 = 0x68 ; r3 == *(r5+0x30) -> escreve r3 em ent+0x30
    uc.mem_write(ent+0x30, struct.pack(">I", r3))
    uc.reg_write(UC_PPC_REG_3, r3)
    uc.reg_write(UC_PPC_REG_4, r4)
    uc.reg_write(UC_PPC_REG_5, r5)
    uc.reg_write(UC_PPC_REG_1, STACK + STACK_SZ - 0x100)
    # Habilita FPU no MSR (bit 0x2000): necessario para lfs/fadds/stfs no Unicorn
    uc.reg_write(UC_PPC_REG_MSR, 0x2000)
    # LR aponta para o blr isolado mapeado em setup()
    uc.reg_write(UC_PPC_REG_LR, 0x80010000)
    uc.emu_start(CODE_ADDR, 0x80010000, timeout=100000, count=2000)
    m = struct.unpack(">12f", uc.mem_read(ent, 48))
    mb = struct.unpack(">fffIfffI", uc.mem_read(MB, 32))
    return m, mb

# --- teste 1: valid=0 ---
uc, ent = setup(valid=0, matriz=[0]*12)
m, mb = run(uc, ent)
check("valid=0 nao altera matriz", all(v==0 for v in (m[3],m[7],m[11])))

# --- teste 2: aplicacao unica ---
uc, ent = setup(target=(50.0,3.0,7.0), matriz=[0]*12)
m, mb = run(uc, ent)
check("execucao real: X=50", abs(m[3]-50.0)<1e-3, "X=%.3f"%m[3])
check("execucao real: Y=3", abs(m[7]-3.0)<1e-3, "Y=%.3f"%m[7])
check("execucao real: Z=7", abs(m[11]-7.0)<1e-3, "Z=%.3f"%m[11])
check("applied gravado", abs(mb[4]-50.0)<1e-3, "applied=%.2f"%mb[4])

# --- teste 3: segunda chamada mesmo alvo ---
m2, mb2 = run(uc, ent)
check("2a chamada sem acumular", abs(m2[3]-50.0)<1e-3, "X=%.3f"%m2[3])

# --- teste 4: target novo ---
mb_now = struct.unpack(">fffIfffI", uc.mem_read(MB, 32))
novo = struct.pack(">fffIfffI", 100.0, mb_now[1], mb_now[2], 1,
                   mb_now[4], mb_now[5], mb_now[6], mb_now[7])
uc.mem_write(MB, novo)
m3, mb3 = run(uc, ent)
check("target 50->100 aplica +50", abs(m3[3]-100.0)<1e-3, "X=%.3f"%m3[3])

# --- teste 5: NaN em Y (comportamento REAL: X ja escrito) ---
uc, ent = setup(target=(10.0, float('nan'), 5.0), matriz=[0]*12)
m, mb = run(uc, ent)
check("NaN em Y: X REALMENTE alterado (nao atomico)",
      abs(m[3]-10.0)<1e-3 and math.isnan(m[7])==False,
      "X=%.3f Y=%.3f Z=%.3f"%(m[3],m[7],m[11]))

# --- teste 6: Inf em Y ---
uc, ent = setup(target=(10.0, float('inf'), 5.0), matriz=[0]*12)
m, mb = run(uc, ent)
check("Inf em Y: aceito (sem validacao)", math.isinf(m[7]), "Y=%s"%m[7])

# --- teste 7: matriz reconstruida entre chamadas ---
uc, ent = setup(target=(50.0,0.0,0.0), matriz=[0]*12)
m, mb = run(uc, ent)
uc.mem_write(ent, struct.pack(">12f", *([0.0]*12)))  # jogo reconstrói
m2, mb2 = run(uc, ent)
check("matriz reconstruida: delta 0", abs(m2[3])<1e-3, "X=%.3f"%m2[3])

# --- teste 8: 30 chamadas, matriz persistente ---
uc, ent = setup(target=(77.0,2.0,9.0), matriz=[0]*12)
for _ in range(30):
    m, mb = run(uc, ent)
check("30 chamadas sem acumular", abs(m[3]-77.0)<1e-3, "X=%.3f"%m[3])

# --- teste 9: estado global contamina 2a entidade ---
uc, ent1 = setup(target=(100.0,0.0,0.0), matriz=[0]*12)
m1, mb1 = run(uc, ent1)
ent2 = 0x90200000
uc.mem_map(ent2 & ~0xFFF, 0x1000)
uc.mem_write(ent2, struct.pack(">12f", *([0.0]*12)))
r3 = 0x92A020C0
uc.mem_write(ent2+0x30, struct.pack(">I", r3))
m2, mb2 = run(uc, ent2, r4=ent2+0x68, r5=ent2)
check("estado global: 2a entidade sem delta", abs(m2[3])<1e-3, "X=%.3f"%m2[3])

print("\nRESULTADO: %d falhas"%len(FALHAS))
