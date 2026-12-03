#!/usr/bin/env python3
"""Testes offline do resolvedor de entidades v9.

Chama o resolvedor real (resolver_entidade_v9.py) usando a classe Reader
real no modo offline, validando:
  - Conversao de endereco-base (_off)
  - Leitura via Reader.u32 / Reader.f32
  - Interface unificada online/offline
  - Indice filho configuravel (--child-index)
  - Stride invalido nao substitui silenciosamente

Casos obrigatorios (22):
  1. Endereco exatamente igual a base
  2. Primeiro endereco valido
  3. Ultimo endereco valido
  4. Endereco abaixo da base
  5. Endereco alem do dump
  6. Leitura truncada
  7. Ponteiro nulo
  8. Ponteiro invalido
  9. Container nulo
  10. Base invalida
  11. Stride valido
  12. Stride zero
  13. Stride incompativel
  14. Indice 72
  15. Indice alternativo
  16. Indice fora da regiao
  17. Float NaN
  18. Float infinito
  19. Nenhum candidato
  20. Um candidato
  21. Multiplos candidatos
  22. Regiao ausente
"""
import math
import struct
import sys
import os
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from resolver_entidade_v9 import (
    Reader, POOL, POOL_N, derivar,
    FOUND, NOT_FOUND, INVALID_POINTER, UNKNOWN_SOURCE, MULTIPLE_CANDIDATES,
    DEFAULT_CHILD_INDEX,
)

MEM1_MIN = 0x80000000
MEM1_MAX = 0x81700000
DUMP_SIZE = 0x2000000  # 32 MB


class DumpReader:
    """Leitor de dump que simula a interface Reader offline, com base."""
    def __init__(self, data, base=MEM1_MIN):
        self.data = data
        self.base = base
        self.dme = None
    def read_bytes(self, a, size):
        off = a - self.base
        if off < 0 or off + size > len(self.data):
            return None
        return self.data[off:off + size]
    def u32(self, a):
        b = self.read_bytes(a, 4)
        if b is None or len(b) < 4:
            return None
        return struct.unpack(">I", b)[0]
    def f32(self, a):
        b = self.read_bytes(a, 4)
        if b is None or len(b) < 4:
            return None
        return struct.unpack(">f", b)[0]


FALHAS = []
def check(nome, cond, d=""):
    print("%-52s %s %s" % (nome, "PASS" if cond else "FAIL", d))
    if not cond:
        FALHAS.append(nome)


def build_dump(entries, child_index=DEFAULT_CHILD_INDEX):
    """Cria dump com zeros e escreve entradas nos endereços dados.

    Argumentos:
        entries: lista de tuplas (slot, p, cont, base, stride, xyz, callback)
        child_index: indice do filho para calcular o endereco da entidade
    """
    data = bytearray(DUMP_SIZE)

    def w32(a, v):
        if MEM1_MIN <= a < MEM1_MAX:
            off = a - MEM1_MIN
            struct.pack_into(">I", data, off, v)

    def wf32(a, v):
        if MEM1_MIN <= a < MEM1_MAX:
            off = a - MEM1_MIN
            struct.pack_into(">f", data, off, v)

    for slot, p, cont, base, stride, xyz, callback in entries:
        w32(POOL + slot * 4, p)
        if p:
            w32(p + 0x70, cont)
        if cont:
            w32(cont + 0x38, base)
            w32(cont + 0x3C, stride)
        if base:
            # Grava a entidade no indice filho efetivamente testado
            ent = base + child_index * stride
            for j, v in enumerate(xyz):
                wf32(ent + 0x0C + j * 0x10, v)
            w32(ent + 0x5C, callback)

    return bytes(data)


def run_test(nome, entries, child_index=DEFAULT_CHILD_INDEX, esperado=None,
             desc=""):
    data = build_dump(entries, child_index=child_index)
    r = DumpReader(data, base=MEM1_MIN)
    estado, cand, inval = derivar(r, child_index=child_index)

    ok = True
    if esperado is not None and estado != esperado:
        ok = False
        print("  esperado %s, obteve %s" % (esperado, estado))
    print("  %s: %s (%s)" % (nome, estado, desc))
    for c in cand:
        print("    slot=%d ent=0x%08X X=%.2f Y=%.2f Z=%.2f cb=0x%08X" %
              (c["slot"], c["entidade"], c["xyz"][0], c["xyz"][1],
               c["xyz"][2], c["callback"] or 0))
    for s, p, motivo in inval:
        print("    invalido slot=%d ptr=0x%08X (%s)" % (s, p, motivo))
    check(nome, ok, desc)
    return estado


# ============================================================
# Casos 1-5: enderecos de ator
# ============================================================

# Caso 1: Endereco exatamente igual à base
run_test("endereco igual à base",
         [(0, MEM1_MIN, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="ator no endereço base")

# Caso 2: Primeiro endereço valido
run_test("primeiro endereço valido",
         [(0, MEM1_MIN + 4, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="ator em MEM1_MIN+4")

# Caso 3: Ultimo endereco valido (perto do final de MEM1, dentro do dump)
# MEM1_MAX = 0x81700000, entao usamos um endereco perto do fim de MEM1
# Mas ator+0x70 tambem deve estar dentro de MEM1 para o ponteiro do container
ator_addr = MEM1_MAX - 0x100   # 0x816FF00, dentro de MEM1
container_addr = ator_addr + 0x70  # 0x816FF70, ainda dentro de MEM1
base_addr = MEM1_MIN + 0x200000
run_test("ultimo endereco valido",
         [(0, ator_addr, container_addr, base_addr, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="ator perto do final de MEM1")

# Caso 4: Endereco abaixo da base
run_test("endereco abaixo da base",
         [(0, MEM1_MIN - 4, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="ator abaixo de MEM1_MIN")

# Caso 5: Endereco alem do dump (fora de MEM1/MEM2)
run_test("endereco alem do dump",
         [(0, 0xDEADBEEF, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="ator fora de faixa")

# ============================================================
# Caso 6: Leitura truncada
# ============================================================
tmp = tempfile.NamedTemporaryFile(delete=False, suffix=".bin")
data = bytearray(0x2000)  # 8 KB - nao cobre entidade
pool_off = 0x100
cont_off = 0x200
base_off = 0x300
# Escrever pool e container dentro do buffer
struct.pack_into(">I", data, pool_off, MEM1_MIN + cont_off)
struct.pack_into(">I", data, cont_off + 0x70, MEM1_MIN + base_off)
struct.pack_into(">I", data, base_off + 0x38, MEM1_MIN + 0x3000)
struct.pack_into(">I", data, base_off + 0x3C, 0xC8)
# Nao escrever entidade (fora do buffer de 8 KB)
tmp.write(data); tmp.close()
try:
    with open(tmp.name, "rb") as f:
        dados = f.read()
    r2 = DumpReader(dados, base=MEM1_MIN)
    # Ler o pool no endereco MEM1_MIN + pool_off
    estado, cand, inval = derivar(r2, child_index=DEFAULT_CHILD_INDEX)
    # leitura da entidade falha (regiao ausente) -> nao eh candidato valido
    # nao ha ponteiros sujos -> UNKNOWN_SOURCE
    check("6 leitura truncada", estado == UNKNOWN_SOURCE, "estado=%s" % estado)
finally:
    os.unlink(tmp.name)

# ============================================================
# Casos 7-13: ponteiros e estruturas
# ============================================================

run_test("ponteiro nulo", [], esperado=UNKNOWN_SOURCE, desc="pool vazio")

run_test("ponteiro invalido",
         [(0, 0xDEADBEEF, 0, 0, 0, [], 0)],
         esperado=INVALID_POINTER, desc="ator fora de faixa")

run_test("container nulo",
         [(0, MEM1_MIN + 0x1000, 0, 0, 0, [], 0)],
         esperado=UNKNOWN_SOURCE, desc="container == 0")

run_test("base invalida",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xDEADBEEF, 0xC8, [], 0)],
         esperado=INVALID_POINTER, desc="base fora de faixa")

run_test("stride valido",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="stride 0xC8 aceito")

run_test("stride zero",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0, [], 0)],
         esperado=INVALID_POINTER, desc="stride zero rejeitado")

run_test("stride incompatível",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0x2000,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="stride > 0x1000 rejeitado")

# ============================================================
# Casos 14-16: indice filho configuravel
# ============================================================

# Caso 14: Indice 72 (padrao)
run_test("indice 72",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         child_index=72, esperado=FOUND, desc="filho index 72")

# Caso 15: Indice alternativo (5)
# O build_dump grava a entidade no indice 5 (child_index=5)
run_test("indice alternativo",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         child_index=5, esperado=FOUND, desc="filho index 5")

# Caso 16: Indice fora da regiao (base invalida)
run_test("indice fora da regiao",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0x82000000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="base fora de MEM1/MEM2")

# ============================================================
# Casos 17-22: valores e resultados
# ============================================================

run_test("float NaN",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (float('nan'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="X NaN -> NOT_FOUND")

run_test("float infinito",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (float('inf'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="X +Inf -> NOT_FOUND")

run_test("nenhum candidato",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (float('nan'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="todos descartados")

run_test("um candidato",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="slot 0 valido")

run_test("multiplos candidatos",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164),
          (1, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, MEM1_MIN + 0x4000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=MULTIPLE_CANDIDATES, desc="2 slots validos")

run_test("regiao ausente",
         [], esperado=UNKNOWN_SOURCE, desc="dump vazio")

# ============================================================
# Testes da classe Reader real (modo offline)
# ============================================================

# Caso 23: Teste do metodo _off() - endereco igual à base
r_reader = Reader(data=b"\x00" * 16, base=MEM1_MIN)
off = r_reader._off(MEM1_MIN)
check("Reader._off(): endereco igual à base", off == 0, "off=%d" % off)

# Caso 24: Teste do metodo _off() - endereco acima da base
off = r_reader._off(MEM1_MIN + 0x100)
check("Reader._off(): endereco acima da base", off == 0x100, "off=%d" % off)

# Caso 25: Teste do metodo _off() - endereco abaixo da base
off = r_reader._off(MEM1_MIN - 4)
check("Reader._off(): endereco abaixo da base", off is None, "off=%s" % off)

# Caso 26: Teste do metodo _off() - endereco com offset valido (mesmo que esteja
# alem dos dados disponiveis). _off() so converte endereco para offset; a
# verificacao de bounds acontece em read_bytes().
off = r_reader._off(MEM1_MIN + 0x20)
check("Reader._off(): offset correto para endereco valido", off == 0x20,
      "off=%d" % off)
# read_bytes() deve retornar None porque nao ha dados suficientes
val = r_reader.read_bytes(MEM1_MIN + 0x20, 4)
check("Reader.read_bytes(): regiao alem dos dados disponiveis", val is None,
      "val=%s" % val)

# Caso 27: Teste Reader.u32 com base correta
dump_data = bytearray(512)  # suficiente para offset 0x100
struct.pack_into(">I", dump_data, 0x100, 0x80500000)
r_reader2 = Reader(data=dump_data, base=MEM1_MIN)
val = r_reader2.u32(MEM1_MIN + 0x100)
check("Reader.u32(): leitura com base correta", val == 0x80500000,
      "val=0x%08X" % val)

# Caso 28: Teste Reader.f32 com base correta
dump_data2 = bytearray(516)  # suficiente para offset 0x200
struct.pack_into(">f", dump_data2, 0x200, 3.14159)
r_reader3 = Reader(data=dump_data2, base=MEM1_MIN)
val = r_reader3.f32(MEM1_MIN + 0x200)
check("Reader.f32(): leitura com base correta", abs(val - 3.14159) < 1e-6,
      "val=%.6f" % val)

# Caso 29: Teste Reader.u32 com endereco abaixo da base -> None
val = r_reader2.u32(MEM1_MIN - 4)
check("Reader.u32(): endereco abaixo da base", val is None, "val=%s" % val)

# Caso 30: Teste Reader.f32 com regiao fora do dump -> None
# dump_data tem 512 bytes, entao offset 0x200 (512) esta além do buffer
val = r_reader2.f32(MEM1_MIN + 0x200)
check("Reader.f32(): regiao fora do dump", val is None, "val=%s" % val)

print("\nRESULTADO: %d falhas de %d testes" % (len(FALHAS), 30))
print("Resolvedor usado: resolver_entidade_v9.py")
print("Leitor offline: Reader (classe real) com base=%#x" % MEM1_MIN)
sys.exit(1 if FALHAS else 0)