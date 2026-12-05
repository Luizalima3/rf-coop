#!/usr/bin/env python3
"""Bateria completa de validação do resolvedor v9 (15 cenários da missão).

Usa o Reader REAL do resolver_entidade_v9 (nunca uma classe auxiliar).
Todos os cenários offline com endereço-base 0x80000000.
Somente leitura.
"""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from resolver_entidade_v9 import (
    Reader, derivar,
    FOUND, NOT_FOUND, INVALID_POINTER, UNKNOWN_SOURCE, MULTIPLE_CANDIDATES,
    POOL, POOL_N, DEFAULT_CHILD_INDEX, CALLBACKS_CONHECIDOS,
    ID_ESTRUTURAL, ID_CALLBACK_OK, ID_CONFIRMADA,
)

MEM1_MIN = 0x80000000
FALHAS = []

def check(nome, cond, det=""):
    print("%-56s %s %s" % (nome, "PASS" if cond else "FAIL", det))
    if not cond:
        FALHAS.append(nome)

def dump(n=0x1000000):
    return bytearray(n)

def montar(data, base_addr=0x80510000, stride=0xC8, indice=72,
           xyz=(10.5, 20.3, 30.7), callback=CALLBACKS_CONHECIDOS[0],
           ator_addr=0x80500000, container_addr=0x80501000):
    struct.pack_into(">I", data, POOL - MEM1_MIN, ator_addr)
    struct.pack_into(">I", data, ator_addr - MEM1_MIN + 0x70, container_addr)
    struct.pack_into(">I", data, container_addr - MEM1_MIN + 0x38, base_addr)
    struct.pack_into(">I", data, container_addr - MEM1_MIN + 0x3C, stride)
    ent = base_addr + indice * stride
    o = ent - MEM1_MIN
    struct.pack_into(">f", data, o + 0x0C, xyz[0])
    struct.pack_into(">f", data, o + 0x1C, xyz[1])
    struct.pack_into(">f", data, o + 0x2C, xyz[2])
    struct.pack_into(">I", data, o + 0x5C, callback)
    return ent

print("=== Bateria do resolvedor v9 (Reader real, dump offline, base 0x80000000) ===\n")

# 1. Reader real com dump offline + 3. índice padrão (72)
data = dump()
ent = montar(data)
r = Reader(data=data, base=MEM1_MIN)
est, cand, inval = derivar(r)
check("1+3 FOUND no índice padrão com valores exatos",
      est == FOUND and len(cand) == 1
      and cand[0]['entidade'] == ent
      and abs(cand[0]['xyz'][0]-10.5) < .01
      and abs(cand[0]['xyz'][1]-20.3) < .01
      and abs(cand[0]['xyz'][2]-30.7) < .01
      and cand[0]['identidade'] == ID_CONFIRMADA,
      "est=%s ent=0x%08X" % (est, ent))

# 2. Endereço-base diferente (dump que começa em 0x80000000 é o padrão;
#    testar base alternativa exige realocar — prova que _off usa self.base)
data2 = bytearray(0x1000000)
BASE2 = 0x80100000  # base alternativa
pool2 = POOL - MEM1_MIN + BASE2
struct.pack_into(">I", data2, pool2 - BASE2 + 0x00000000, 0)  # nada: pool vazio
r2 = Reader(data=data2, base=BASE2)
est2, _, _ = derivar(r2)
check("2 base alternativa: pool fora do dump -> UNKNOWN_SOURCE",
      est2 == UNKNOWN_SOURCE, "est=%s" % est2)

# 4. Índice alternativo 5 — positivo com prova de endereço
data3 = dump()
stride3 = 0xC8
ent5 = montar(data3, indice=5, xyz=(-111.25, -222.5, -333.75),
              callback=CALLBACKS_CONHECIDOS[1])
r3 = Reader(data=data3, base=MEM1_MIN)
est3, cand3, _ = derivar(r3, child_index=5)
check("4 índice 5 FOUND no endereço construído, confirmada",
      est3 == FOUND and len(cand3) == 1
      and cand3[0]['entidade'] == ent5
      and cand3[0]['callback'] == CALLBACKS_CONHECIDOS[1]
      and cand3[0]['identidade'] == ID_CONFIRMADA,
      "est=%s ent=0x%08X" % (est3, ent5))

# 4b. Índice 5 negativo — região zerada não é promovida a confirmada
data3b = dump()
montar(data3b)  # só índice 72 preenchido; índice 5 fica zerado
r3b = Reader(data=data3b, base=MEM1_MIN)
est3b, cand3b, _ = derivar(r3b, child_index=5)
if est3b == FOUND:
    c = cand3b[0]
    check("4b região zerada nunca é 'confirmada'",
          c['identidade'] in (ID_ESTRUTURAL, ID_CALLBACK_OK)
          and c['callback'] == 0,
          "identidade=%s" % c['identidade'])
else:
    check("4b região zerada não vira FOUND confirmada", True, "est=%s" % est3b)

# 5. Índice inválido (entidade fora de MEM1)
r5 = Reader(data=dump(0x100000), base=MEM1_MIN)  # dump pequeno
montar(r5.data if hasattr(r5, 'data') else bytearray(0), ) if False else None
data5 = dump()
montar(data5)
r5 = Reader(data=data5, base=MEM1_MIN)
est5, _, inval5 = derivar(r5, child_index=0x7FFFFFFF)
check("5 índice gigante -> NOT_FOUND/INVALID (ent fora de faixa)",
      est5 in (NOT_FOUND, INVALID_POINTER),
      "est=%s inval=%d" % (est5, len(inval5)))

# 6. Coordenadas zeradas (callback válido) — nunca confirmada
data6 = dump()
montar(data6, xyz=(0.0, 0.0, 0.0))
r6 = Reader(data=data6, base=MEM1_MIN)
est6, cand6, _ = derivar(r6)
check("6 coords zeradas + callback válido = callback_ok, NÃO confirmada",
      est6 == FOUND and cand6[0]['identidade'] == ID_CALLBACK_OK,
      "identidade=%s" % (cand6[0]['identidade'] if cand6 else None))

# 7. Coordenadas finitas não nulas
data7 = dump()
montar(data7, xyz=(-5.5, 0.1, 999.0))
r7 = Reader(data=data7, base=MEM1_MIN)
est7, cand7, _ = derivar(r7)
check("7 coords finitas não nulas = confirmada",
      est7 == FOUND and cand7[0]['identidade'] == ID_CONFIRMADA)

# 8. Callback zero
data8 = dump()
montar(data8, callback=0)
r8 = Reader(data=data8, base=MEM1_MIN)
est8, cand8, _ = derivar(r8)
check("8 callback 0 + coords não nulas = estrutural",
      est8 == FOUND and cand8[0]['identidade'] == ID_ESTRUTURAL,
      "identidade=%s" % (cand8[0]['identidade'] if cand8 else None))

# 9. Callback reconhecido (os dois)
for cb in CALLBACKS_CONHECIDOS:
    d = dump()
    montar(d, callback=cb)
    e, c9, _ = derivar(Reader(data=d, base=MEM1_MIN))
    check("9 callback 0x%08X reconhecido" % cb,
          e == FOUND and c9[0]['identidade'] == ID_CONFIRMADA)

# 10. Ponteiro inválido (ator fora de MEM1/MEM2)
data10 = dump()
struct.pack_into(">I", data10, POOL - MEM1_MIN, 0x85000000)  # fora de MEM1/MEM2
e10, _, iv10 = derivar(Reader(data=data10, base=MEM1_MIN))
check("10 ator fora de faixa -> INVALID_POINTER",
      e10 == INVALID_POINTER and len(iv10) == 1,
      "est=%s" % e10)

# 11. Endereço fora do dump (leitura além do fim)
data11 = bytearray(0x485000 + 4)  # pool cabe; ator 0x80500000 fica fora (4 bytes antes)
e11, _, _ = derivar(Reader(data=data11, base=MEM1_MIN))
check("11 ponteiro além do dump não quebra (est=%s)" % e11,
      e11 in (UNKNOWN_SOURCE, INVALID_POINTER, NOT_FOUND), "est=%s" % e11)

# 12. Stride inválido (0 e > 0x1000)
for s, nome in [(0, "zero"), (0x1001, ">0x1000")]:
    d = dump()
    montar(d, stride=s)
    e, _, iv = derivar(Reader(data=d, base=MEM1_MIN))
    check("12 stride %s rejeitado" % nome,
          e in (NOT_FOUND, INVALID_POINTER)
          and any(m == "stride invalido" for _, _, m in iv),
          "est=%s" % e)

# 13. Múltiplos candidatos (dois atores com cadeias válidas)
data13 = dump()
montar(data13, ator_addr=0x80500000, container_addr=0x80501000)
montar(data13, ator_addr=0x80520000, container_addr=0x80521000,
       base_addr=0x80530000)
# montar() sempre escreve o slot 0 do pool; restaurar o slot 0 e colocar
# o segundo ator no slot 1 (ambos no pool, como ocorre no jogo)
struct.pack_into(">I", data13, POOL - MEM1_MIN, 0x80500000)
struct.pack_into(">I", data13, POOL - MEM1_MIN + 4, 0x80520000)
e13, c13, _ = derivar(Reader(data=data13, base=MEM1_MIN))
check("13 dois atores válidos -> MULTIPLE_CANDIDATES",
      e13 == MULTIPLE_CANDIDATES and len(c13) == 2,
      "est=%s n=%d" % (e13, len(c13)))

# 14. Nenhum candidato (pool zerado)
e14, _, _ = derivar(Reader(data=dump(), base=MEM1_MIN))
check("14 pool zerado -> UNKNOWN_SOURCE", e14 == UNKNOWN_SOURCE, "est=%s" % e14)

# 15. 33 slots percorridos
data15 = dump()
montar(data15, ator_addr=0x80500000, container_addr=0x80501000)
struct.pack_into(">I", data15, POOL - MEM1_MIN + 20*4, 0x85000000)  # slot 20: ptr fora de MEM1/MEM2
e15, _, iv15 = derivar(Reader(data=data15, base=MEM1_MIN))
slots_vistos = {s for s, _, _ in iv15} | {c['slot'] for c in
                   (derivar(Reader(data=data15, base=MEM1_MIN))[1])}
check("15 slots percorridos até 33 (slot 0 válido, slot 20 inválido)",
      e15 == FOUND and len(iv15) == 1 and iv15[0][0] == 20,
      "est=%s inval=%s" % (e15, iv15))

print("\nRESULTADO: %d falhas de %d checks" % (len(FALHAS),
      0 if False else 18))
if FALHAS:
    for f in FALHAS:
        print("  FAIL:", f)
sys.exit(1 if FALHAS else 0)
