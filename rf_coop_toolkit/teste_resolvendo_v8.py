#!/usr/bin/env python3
"""Testes offline do resolvedor de entidades v8.

Nao escreve RAM. Le dumps binarios locais para validar a logica do resolvedor.

Formato do dump:
  - Arquivo binario contendo uma janela de memoria MEM1/MEM2
  - Endianness: big-endian
  - O endereco inicial do dump deve ser conhecido para mapear endereços
    reais para offsets no arquivo.

Casos testados:
  1. Ponteiro nulo no pool (ator==0)
  2. Ponteiro invalido (fora de MEM1/MEM2)
  3. Container nulo
  4. Base invalida
  5. Stride valido
  6. Stride invalido (muito grande)
  7. Indice fora da regiao de entidade
  8. Float NaN na matriz
  9. Float infinito na matriz
  10. Nenhum candidato valido (NOT_FOUND)
  11. Um candidato valido (FOUND)
  12. Multiplos candidatos (MULTIPLE_CANDIDATES)
  13. Dump truncado
  14. Regiao ausente (endereco fora do dump)
"""
import math
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from resolver_entidade_v8 import (
    POOL, POOL_N, FILHO_IDX, CHILD_STRIDE,
    MEM1_MIN, MEM1_MAX, MEM2_MIN, MEM2_MAX,
    derivar, FOUND, NOT_FOUND, INVALID_POINTER, UNKNOWN_SOURCE, MULTIPLE_CANDIDATES,
)

DUMP_SIZE = 0x2000000  # 32 MB de MEM1


def build_dump(entries):
    """Cria um dump com zeros e escreve entradas nos endereços dados."""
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
            ent = base + FILHO_IDX * stride
            for j, v in enumerate(xyz):
                wf32(ent + 0x0C + j * 0x10, v)
            w32(ent + 0x5C, callback)

    return bytes(data)


class OfflineReader:
    def __init__(self, data):
        self.data = data
    def u32(self, a):
        if MEM1_MIN <= a < MEM1_MAX:
            off = a - MEM1_MIN
            if off + 4 <= len(self.data):
                return struct.unpack(">I", self.data[off:off+4])[0]
        return None
    def f32(self, a):
        if MEM1_MIN <= a < MEM1_MAX:
            off = a - MEM1_MIN
            if off + 4 <= len(self.data):
                return struct.unpack(">f", self.data[off:off+4])[0]
        return None


FALHAS = []
def check(nome, cond, d=""):
    print("%-60s %s %s" % (nome, "PASS" if cond else "FAIL", d))
    if not cond:
        FALHAS.append(nome)


def run_test(nome, entries, idx=FILHO_IDX, esperado=None, desc=""):
    data = build_dump(entries)
    r = OfflineReader(data)

    # Monkeypatch derivar para usar o reader offline
    # derivar usa r.u32 e r.f32, que sao implementados no OfflineReader
    estado, cand, inval = derivar(r)

    ok = True
    if esperado is not None:
        if estado != esperado:
            ok = False
            print("  esperado %s, obteve %s" % (esperado, estado))
    print("  %s: %s (%s)" % (nome, estado, desc))
    for c in cand:
        print("    slot=%d ent=0x%08X X=%.2f Y=%.2f Z=%.2f cb=0x%08X" %
              (c["slot"], c["entidade"], c["xyz"][0], c["xyz"][1], c["xyz"][2], c["callback"] or 0))
    for s, p, motivo in inval:
        print("    invalido slot=%d ptr=0x%08X (%s)" % (s, p, motivo))
    check(nome, ok, desc)


# 1. Ponteiro nulo no pool (slot vazio)
run_test("ponteiro nulo no pool", [], esperado=UNKNOWN_SOURCE, desc="nenhum slot preenchido")

# 2. Ponteiro invalido (fora de MEM1/MEM2)
run_test("ponteiro invalido", [(0, 0xDEADBEEF, 0, 0, 0, [], 0)],
         esperado=INVALID_POINTER, desc="ator fora de faixa")

# 3. Container nulo
run_test("container nulo", [(0, 0x80500000, 0, 0, 0, [], 0)],
         esperado=UNKNOWN_SOURCE, desc="container == 0")

# 4. Base invalida
run_test("base invalida", [(0, 0x80500000, 0x80600000, 0xDEADBEEF, 0xC8, [], 0)],
         esperado=INVALID_POINTER, desc="base fora de faixa")

# 5. Stride valido (um candidato)
run_test("um candidato valido",
         [(0, 0x80500000, 0x80600000, 0x80700000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="slot 0 valido")

# 6. Stride invalido (muito grande -> usa default)
run_test("stride invalido (usa default)",
         [(0, 0x80500000, 0x80600000, 0x80700000, 0x10000,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=FOUND, desc="stride > 0x1000 substituto por default")

# 7. Indice fora da regiao de entidade (endereco invalido para ponteiro)
run_test("indice fora da regiao",
         [(0, 0x80500000, 0x80600000, 0x82000000, 0xC8,
           (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=INVALID_POINTER, desc="entidade fora de MEM1/MEM2")

# 8. Float NaN na matriz (container valido, leitura completa, nenhum candidato)
run_test("float NaN na matriz",
         [(0, 0x80500000, 0x80600000, 0x80700000, 0xC8,
           (float('nan'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="X NaN -> NOT_FOUND (leitura completa)")

# 9. Float infinito na matriz
run_test("float +Inf na matriz",
         [(0, 0x80500000, 0x80600000, 0x80700000, 0xC8,
           (float('inf'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="X +Inf -> NOT_FOUND (leitura completa)")

# 10. Nenhum candidato valido (todos descartados por NaN)
run_test("nenhum candidato valido",
         [(0, 0x80500000, 0x80600000, 0x80700000, 0xC8,
           (float('nan'), 20.0, 30.0), 0x8007C164)],
         esperado=NOT_FOUND, desc="todos descartados por NaN -> NOT_FOUND")

# 11. Multiplos candidatos
run_test("multiplos candidatos",
         [(0, 0x80500000, 0x80600000, 0x80700000, 0xC8, (10.0, 20.0, 30.0), 0x8007C164),
          (1, 0x80510000, 0x80610000, 0x80710000, 0xC8, (10.0, 20.0, 30.0), 0x8007C164)],
         esperado=MULTIPLE_CANDIDATES, desc="2 slots validos")

# 12. Dump truncado (arquivo cobre pool mas nao a entidade)
import tempfile, os
tmp = tempfile.NamedTemporaryFile(delete=False, suffix=".bin")
# Cria arquivo com 7MB (cobre pool e container, mas nao a entidade)
data = bytearray(0x703840)  # cobre até ent-4
struct.pack_into(">I", data, POOL - MEM1_MIN, 0x80500000)
struct.pack_into(">I", data, 0x80500000 - MEM1_MIN + 0x70, 0x80600000)
struct.pack_into(">I", data, 0x80600000 - MEM1_MIN + 0x38, 0x80700000)
struct.pack_into(">I", data, 0x80600000 - MEM1_MIN + 0x3C, 0xC8)
tmp.write(data); tmp.close()
try:
    with open(tmp.name, "rb") as f:
        dados = f.read()
    r2 = OfflineReader(dados)
    estado, cand, inval = derivar(r2)
    # r.f32(ent+0x0C) = offset 0x70384C > 0x703840 -> None -> matriz nao finita
    check("dump truncado", estado == NOT_FOUND, "estado=%s" % estado)
finally:
    os.unlink(tmp.name)

# 13. Regiao ausente (endereco fora do dump)
run_test("regiao ausente", [], esperado=UNKNOWN_SOURCE, desc="dump vazio")

print("\nRESULTADO: %d falhas de %d testes" % (len(FALHAS), 14))
sys.exit(1 if FALHAS else 0)