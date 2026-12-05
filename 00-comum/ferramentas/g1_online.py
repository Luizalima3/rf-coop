#!/usr/bin/env python3
"""G1 ONLINE v2 (somente leitura) — monitora campos do ator lógico.

Correções (03/12, auditadas):
1. FASES SEPARADAS com marcação temporal real (não divisão por terços).
2. Eixo Y (+0x88 ou +0x94) explicitamente incluído no relatório.
3. ATORES LÓGICOS monitorados explicitamente, sem assumir que pertencem
   ao slot 7. Derivar retorna candidatos estruturais (pool → ator → container
   → entidade), mas o 'ator' aqui é o campo p do pool. Monitoramos TODOS os
   candidatos do v9 + os ponteiros de pool não-zero independentemente.
4. Por fase, cada campo mostra min/max/range, para detectar quem se move.
5. Suporta 4 direções separadas (esquerda/direita/frente/trás).

Uso: python g1_online.py [segundos_por_fase] [--mover]
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
01-engenharia-reversa/executavel/sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dolphin_memory_engine as dme
from resolver_entidade_v9 import derivar, POOL, POOL_N

MON_S = float(01-engenharia-reversa/executavel/sys.argv[1]) if len(01-engenharia-reversa/executavel/sys.argv) > 1 else 10.0
MOVER = len(01-engenharia-reversa/executavel/sys.argv) > 2 and 01-engenharia-reversa/executavel/sys.argv[2] == "--mover"

print("Esperando DME hook...", flush=True)
t0 = time.time()
while time.time() - t0 < 180:
    try:
        dme.hook()
        if dme.is_hooked():
            break
    except Exception:
        pass
    time.sleep(2)
else:
    print("FALHA: DME nao conectou em 180 s")
    01-engenharia-reversa/executavel/sys.exit(1)
print("DME conectado.", flush=True)

def f32(a):
    try:
        b = dme.read_bytes(a, 4)
        return struct.unpack(">f", b)[0] if b and len(b) == 4 else None
    except Exception:
        return None

def u32(a):
    try:
        b = dme.read_bytes(a, 4)
        return struct.unpack(">I", b)[0] if b and len(b) == 4 else None
    except Exception:
        return None

# ---- resolvedor v9 online (classifica candidatos) ----
class ReaderOnline:
    def read_bytes(self, a, size):
        try:
            return dme.read_bytes(a, size)
        except Exception:
            return None
    def u32(self, a):
        b = self.read_bytes(a, 4)
        return struct.unpack(">I", b)[0] if b and len(b) == 4 else None
    def f32(self, a):
        b = self.read_bytes(a, 4)
        return struct.unpack(">f", b)[0] if b and len(b) == 4 else None

print("\n=== RESOLVEDOR v9 ONLINE ===", flush=True)
est, cand, inval = derivar(ReaderOnline())
print("estado:", est)
for c in cand:
    print("  slot=%d ator=0x%08X ent=0x%08X X=%.2f Y=%.2f Z=%.2f "
          "cb=0x%08X identidade=%s" %
          (c["slot"], c["ator"], c["entidade"], c["xyz"][0], c["xyz"][1],
           c["xyz"][2], c["callback"] or 0, c["identidade"]))
for s, p, m in inval:
    print("  invalido slot=%d ptr=0x%08X (%s)" % (s, p, m))

# ---- coleta de atores lógicos: TODOS os não-zero do pool (sem assumir slot) ----
print("\n=== ATORES LÓGICOS (pool não-zero, sem filtro de slot) ===", flush=True)
alvos = []  # lista de (rotulo, ator_addr)
vistos = set()
# 1) candidatos do v9
for c in cand:
    if c["ator"] and c["ator"] not in vistos:
        alvos.append(("v9-slot%d" % c["slot"], c["ator"]))
        vistos.add(c["ator"])
# 2) todos os não-zero do pool, rotulados pelo slot real
for slot in range(POOL_N):
    a = u32(POOL + slot * 4)
    if a and a not in vistos:
        alvos.append(("pool-slot%d" % slot, a))
        vistos.add(a)
print("atores monitorados: %d" % len(alvos))
for rot, a in alvos:
    print("  %s: 0x%08X" % (rot, a))

CAMPOS = [("+0x84", 0x84), ("+0x88(Y)", 0x88), ("+0x8C(Z?)", 0x8C),
          ("+0x90", 0x90), ("+0x94", 0x94), ("+0x98", 0x98)]
# Também monitora a entidade visual derivada (eixo X/Y/Z no offset de matriz)
ENT_FIELDS = [("ent+0x0C", 0x0C), ("ent+0x1C", 0x1C), ("ent+0x2C", 0x2C)]

# amostras: {(rotulo, campo_nome): [(t, val), ...]}
# com fase anexada no momento de registro
def registrar(fase, t_inicio):
    for rot, ator in alvos:
        for nome, off in CAMPOS:
            v = f32(ator + off)
            if v is not None:
                AMOSTRAS[(rot, nome)].append((fase, time.time() - t_inicio, v))
    # entidade visual do candidato confirmado (primeiro com callback reconhecido)
    for c in cand:
        if c["identidade"] in ("callback_ok", "confirmada"):
            for nome, off in ENT_FIELDS:
                v = f32(c["entidade"] + off)
                if v is not None:
                    AMOSTRAS[("ENT-slot%d" % c["slot"], nome)].append(
                        (fase, time.time() - t_inicio, v))
            break

AMOSTRAS = {}

FASES = (
    [("parado1", MON_S, None)] if not MOVER else
    [("parado1",     MON_S, None),
     ("esquerda",    MON_S, "Movimento ESQUERDA"),
     ("direita",     MON_S, "Movimento DIREITA"),
     ("frente",      MON_S, "Movimento FRENTE"),
     ("tras",        MON_S, "Movimento TRAS"),
     ("parado2",     MON_S, None)]
)

for f, _, _ in FASES:
    # Inicializa amostras com nome de fase
    for rot, ator in alvos:
        for nome, _ in CAMPOS:
            AMOSTRAS[(rot, nome)] = []
    for c in cand:
        if c["identidade"] in ("callback_ok", "confirmada"):
            for nome, _ in ENT_FIELDS:
                AMOSTRAS[("ENT-slot%d" % c["slot"], nome)] = []
            break

print("\n=== MONITORAMENTO (%d fases x %.0f s) ===" % (len(FASES), MON_S), flush=True)
t_global = time.time()
for fase, dur, instrucao in FASES:
    if instrucao:
        print(">>> %s (%.0f s) <<<" % (instrucao, dur), flush=True)
    else:
        print(">>> Raguna PARADO — fase '%s' (%.0f s) <<<" % (fase, dur), flush=True)
    t0 = time.time()
    while time.time() - t0 < dur:
        registrar(fase, t0)
        time.sleep(0.25)

# ---- relatório ----
print("\n=== RELATORIO POR FASE ===")
rotulos = sorted(set(rot for rot, _ in AMOSTRAS))
for rot in rotulos:
    for nome, _ in CAMPOS + ENT_FIELDS if rot.startswith("ENT") else CAMPOS:
        key = (rot, nome)
        if key not in AMOSTRAS or not AMOSTRAS[key]:
            continue
        series = AMOSTRAS[key]
        partes = {}
        for f, _, _ in FASES:
            vals = [v for (f_, _, v) in series if f_ == f]
            if vals:
                partes[f] = (min(vals), max(vals), max(vals) - min(vals))
        linha = "%-12s %-10s" % (rot, nome)
        moveu = False
        for f, (_, _, rng) in partes.items():
            linha += " | %s rng=%.3f" % (f, rng)
            if rng > 0.01:
                moveu = True
        print(linha)
        if moveu:
            detalhe = ", ".join("%s=%.2f..%.2f" % (f, mn, mx)
                                for f, (mn, mx, _) in partes.items()
                                if mx - mn > 0.01)
            print("      ^ CAMPO CANDIDATO A POSICAO: %s" % detalhe)

print("\nFIM (somente leitura; nada foi escrito).")
