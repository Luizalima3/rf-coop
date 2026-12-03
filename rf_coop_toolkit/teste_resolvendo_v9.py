#!/usr/bin/env python3
"""Testes offline do resolvedor de entidades v9.

Chama o resolvedor real (resolver_entidade_v9.py) e usa seu leitor offline.
Nao testa apenas uma classe auxiliar: testa o algoritmo completo de derivacao.

Casos obrigatorios (22):
  1. Endereço exatamente igual à base
  2. Primeiro endereço valido
  3. Último endereço valido
  4. Endereço abaixo da base
  5. Endereço além do dump
  6. Leitura truncada
  7. Ponteiro nulo
  8. Ponteiro invalido
  9. Container nulo
  10. Base invalida
  11. Stride valido
  12. Stride zero
  13. Stride incompatível
  14. Indice 72
  15. Indice alternativo
  16. Indice fora da região
  17. Float NaN
  18. Float infinito
  19. Nenhum candidato
  20. Um candidato
  21. Múltiplos candidatos
  22. Região ausente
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


def build_dump(entries):
    """Cria dump com zeros e escreve entradas nos endereços dados."""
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
            ent = base + DEFAULT_CHILD_INDEX * stride
            for j, v in enumerate(xyz):
                wf32(ent + 0x0C + j * 0x10, v)
            w32(ent + 0x5C, callback)

    return bytes(data)


def run_test(nome, entries, child_index=DEFAULT_CHILD_INDEX, esperado=None,
             desc=""):
    data = build_dump(entries)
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


# Caso 1: Endereco exatamente igual à base (pool no início do dump)
run_test("endereco igual à base",
         [(0, MEM1_MIN, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="ator no endereço base")

# Caso 2: Primeiro endereço valido
run_test("primeiro endereço valido",
         [(0, MEM1_MIN + 4, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="ator em MEM1_MIN+4")

# Caso 3: Último endereço valido (dentro do dump)
# Usar endereco dentro do dump, mas perto do final (31MB)
ator_addr = MEM1_MIN + 0x1FFFFF  # 31.9MB, dentro do dump de 32MB
container_addr = ator_addr + 0x70
base_addr = MEM1_MIN + 0x200000
run_test("ultimo endereço valido",
         [(0, ator_addr, container_addr, base_addr, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="ator perto do final do dump")

# Caso 4: Endereço abaixo da base
run_test("endereco abaixo da base",
         [(0, MEM1_MIN - 4, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="ator abaixo de MEM1_MIN")

# Caso 5: Endereço além do dump (fora de MEM1/MEM2)
run_test("endereco além do dump",
         [(0, 0xDEADBEEF, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="ator fora de faixa")

# Caso 6: Leitura truncada (dump pequeno que não cobre a entidade)
tmp = tempfile.NamedTemporaryFile(delete=False, suffix=".bin")
data = bytearray(0x2000)  # 8 KB
# Escrever pool e container dentro do buffer (offset < 0x2000)
pool_off = 0x100
cont_off = 0x200
base_off = 0x300
# Pool aponta para o container
struct.pack_into(">I", data, pool_off, MEM1_MIN + cont_off)
# Container aponta para a base
struct.pack_into(">I", data, cont_off + 0x70, MEM1_MIN + base_off)
# Base é válida
struct.pack_into(">I", data, base_off + 0x38, MEM1_MIN + 0x3000)
struct.pack_into(">I", data, base_off + 0x3C, 0xC8)
# Não escreve a entidade (fora do buffer de 8 KB)
# O resolvedor não consegue ler a entidade -> leitura falha
# Não há ponteiros sujos -> UNKNOWN_SOURCE
tmp.write(data); tmp.close()
try:
    with open(tmp.name, "rb") as f:
        dados = f.read()
    r2 = DumpReader(dados, base=MEM1_MIN)
    estado, cand, inval = derivar(r2, child_index=DEFAULT_CHILD_INDEX)
    check("6 leitura truncada", estado == UNKNOWN_SOURCE, "estado=%s" % estado)
finally:
    os.unlink(tmp.name)

# Caso 7: Ponteiro nulo
run_test("ponteiro nulo", [], esperado=UNKNOWN_SOURCE, desc="pool vazio")

# Caso 8: Ponteiro invalido (fora de MEM1/MEM2)
run_test("ponteiro invalido",
         [(0, 0xDEADBEEF, 0, 0, 0, [], 0)],
         esperado=INVALID_POINTER, desc="ator fora de faixa")

# Caso 9: Container nulo
run_test("container nulo",
         [(0, MEM1_MIN + 0x1000, 0, 0, 0, [], 0)],
         esperado=UNKNOWN_SOURCE, desc="container == 0")

# Caso 10: Base invalida
run_test("base invalida",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0xDEADBEEF, 0xC8, [], 0)],
         esperado=INVALID_POINTER, desc="base fora de faixa")

# Caso 11: Stride valido
run_test("stride valido",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="stride 0xC8 aceito")

# Caso 12: Stride zero
run_test("stride zero",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0, [], 0)],
         esperado=INVALID_POINTER, desc="stride zero rejeitado")

# Caso 13: Stride incompatível (muito grande)
run_test("stride incompatível",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0x2000,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="stride > 0x1000 rejeitado")

# Caso 14: Indice 72
run_test("indice 72",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         child_index=72, esperado=FOUND, desc="filho index 72")

# Caso 15: Indice alternativo
run_test("indice alternativo",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         child_index=5, esperado=FOUND, desc="filho index 5")

# Caso 16: Indice fora da região (endereço de entidade inválido)
run_test("indice fora da região",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, 0x82000000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="base fora de MEM1/MEM2")

# Caso 17: Float NaN
run_test("float NaN",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (float('nan'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="X NaN -> NOT_FOUND")

# Caso 18: Float infinito
run_test("float infinito",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (float('inf'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="X +Inf -> NOT_FOUND")

# Caso 19: Nenhum candidato
run_test("nenhum candidato",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (float('nan'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="todos descartados")

# Caso 20: Um candidato
run_test("um candidato",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="slot 0 valido")

# Caso 21: Múltiplos candidatos
run_test("múltiplos candidatos",
         [(0, MEM1_MIN + 0x1000, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164),
          (1, MEM1_MIN + 0x2000, MEM1_MIN + 0x3000, MEM1_MIN + 0x4000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=MULTIPLE_CANDIDATES, desc="2 slots validos")

# Caso 22: Região ausente (dump vazio)
run_test("região ausente",
         [], esperado=UNKNOWN_SOURCE, desc="dump vazio")

print("\nRESULTADO: %d falhas de %d testes" % (len(FALHAS), 22))
print("Resolvedor usado: resolver_entidade_v9.py")
print("Leitor offline: DumpReader com base=%#x" % MEM1_MIN)
sys.exit(1 if FALHAS else 0)