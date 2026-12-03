#!/usr/bin/env python3
"""G1 ONLINE (somente leitura): espera o jogo carregar, roda o resolvedor
v9 no modo ONLINE (DME), classifica candidatos e monitora os campos
+0x84..+0x98 dos atores do pool enquanto o jogo roda.

Uso: python g1_online.py [segundos_de_monitoramento]
"""
import os
import struct
import sys
import time

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import dolphin_memory_engine as dme
from resolver_entidade_v9 import derivar, POOL, POOL_N

MON_S = float(sys.argv[1]) if len(sys.argv) > 1 else 12.0
MOVER = len(sys.argv) > 2 and sys.argv[2] == "--mover"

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
    sys.exit(1)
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

# frame counter (leitura leve para saber se o jogo roda)
FC = 0x80570FF4
fc = u32(FC)
print("frame counter: %s" % (fc,))
if fc is None:
    print("AVISO: frame counter ilegivel; seguindo mesmo assim.")
else:
    print("Jogo rodando.", flush=True)

# ---- resolvedor v9 online ----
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

est, cand, inval = derivar(ReaderOnline())
print("\n=== RESOLVEDOR v9 ONLINE ===")
print("estado:", est)
for c in cand:
    print("  slot=%d ator=0x%08X ent=0x%08X X=%.2f Y=%.2f Z=%.2f "
          "cb=0x%08X identidade=%s" %
          (c["slot"], c["ator"], c["entidade"], c["xyz"][0], c["xyz"][1],
           c["xyz"][2], c["callback"] or 0, c["identidade"]))
for s, p, m in inval:
    print("  invalido slot=%d ptr=0x%08X (%s)" % (s, p, m))

# ---- monitoramento dos campos do ator de cada slot valido ----
print("\n=== MONITORAMENTO +0x84..+0x98 (atos validos) por %.0f s ===" % MON_S)
slots_ativos = [c["slot"] for c in cand]
alvos = []
for c in cand:
    alvos.append((c["slot"], c["ator"]))
# tambem monitorar o ator do slot 0 e do slot 7, para comparacao
for slot in (0, 7):
    a = u32(POOL + slot * 4)
    if a and all(x[0] != slot for x in alvos):
        alvos.append((slot, a))

amostras = {s: [] for s, _ in alvos}

# Monitor por FASE: enquanto MOVER nao esta ativo, o monitor e continuo;
# com --mover, grava 3 janelas: parado, movendo, parado2.
def registrar(t_gasto):
    for slot, ator in alvos:
        vals = []
        for off in (0x84, 0x88, 0x8C, 0x90, 0x94, 0x98):
            v = f32(ator + off)
            vals.append(v if v is not None else float("nan"))
        amostras[slot].append((time.time() - t_gasto, vals))

if not MOVER:
    t0 = time.time()
    while time.time() - t0 < MON_S:
        registrar(t0)
        time.sleep(0.5)
else:
    # fase 1: parado
    print("FASE 1: Raguna PARADO (%.0f s)..." % MON_S, flush=True)
    t0 = time.time()
    while time.time() - t0 < MON_S:
        registrar(t0)
        time.sleep(0.5)
    print("FASE 2: Mova Raguna para TODAS as direcoes agora (%.0f s)!" % MON_S,
          flush=True)
    t0 = time.time()
    while time.time() - t0 < MON_S:
        registrar(t0)
        time.sleep(0.25)
    print("FASE 3: Raguna PARADO de novo (%.0f s)..." % MON_S, flush=True)
    t0 = time.time()
    while time.time() - t0 < MON_S:
        registrar(t0)
        time.sleep(0.5)

print("\nresumo por slot/ator:")
for slot, ator in alvos:
    a = amostras[slot]
    if not a:
        continue
    n = len(a)
    if MOVER and n >= 3 * 4:
        ter = n // 3
        partes = [("fase1-parado", a[:ter]), ("fase2-movendo", a[ter:2*ter]),
                  ("fase3-parado", a[2*ter:])]
    else:
        partes = [("janela-continua", a)]
    for i, nome in enumerate(["+0x84", "+0x88", "+0x8C", "+0x90", "+0x94", "+0x98"]):
        linha = "  slot=%d ator=0x%08X %s" % (slot, ator, nome)
        algum_range = False
        for pname, p in partes:
            vals = [x[1][i] for x in p if x[1][i] == x[1][i]]
            if not vals:
                continue
            rng = max(vals) - min(vals)
            linha += " | %s min=%.3f max=%.3f rng=%.3f" % (pname, min(vals),
                                                           max(vals), rng)
            if rng > 0.001:
                algum_range = True
        print(linha)
        if algum_range and i in (0, 2):
            print("      ^ Campo COM variacao — candidato a posicao")
print("\nFIM (somente leitura; nada foi escrito).")
