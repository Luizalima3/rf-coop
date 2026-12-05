#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
prova_5_teoremas.py — Protocolo de prova experimental do segundo ator.

Nao inventa nada: cada teorema tem criterio PASS/FAIL e so usa leitura
(somente T5 faz escrita reversivel, restaurada). Roda com o Dolphin vivo
(savestate carregado, Raguna em campo). Se o Dolphin nao estiver conectado,
sai com codigo 2 — nunca "confirma" sem evidencia.

Teoremas (criterios de aprovacao):
  T1 CRIADO       — pool[7] existe, container != 0, e ha UM slot livre a mais
                    do que no baseline OU o estado do slot 1 mudou para !=0
                    comparado a uma leitura ANTES do spawn. Como T1 so pode ser
                    medido depois, aceita: pool[1] != 0 (ator novo existe) e
                    pool[1] != pool[7] (e outro ator, nao o Raguna).
  T2 TRANSFORM    — o ator do slot 1 tem struct de transformacao propria:
                    container+0x38 (base) e +0x3C (stride) validos, e a
                    entidade derivada (base + idx*stride) tem matriz finita
                    DISTINTA da matriz do Raguna (slot 7).
  T3 DESENHO      — a entidade derivada tem callback em +0x5C dentro de
                    CALLBACKS_CONHECIDOS (0x8007C164/0x8007BF90), i.e. o
                    despachante do jogo a reconheceria como desenhavel.
  T4 CICLO        — em 2 s de amostragem a 30 Hz, a matriz do ator novo
                    muda SEM input externo (ciclo de atualizacao vivo) e a
                    posicao do Raguna permanece CONSTANTE (nao afetado).
  T5 CONTROLE     — escreve delta de posicao no ator novo (reversivel),
                    confirma que a matriz dele segue o delta e que o Raguna
                    NAO se move. Restaura o estado original.

Uso:
    python 02-implementacao/C-dolphin/testes/prova_5_teoremas.py                 # full
    python 02-implementacao/C-dolphin/testes/prova_5_teoremas.py --skip-t4-t5    # so T1..T3
"""
from __future__ import annotations

import argparse
import math
import struct
import sys
import time

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("ERRO: dolphin_memory_engine nao instalado")
    sys.exit(1)

# ---------- Enderecos (todos confirmados em 00-comum/docs/ENDERECOS.md) ----------
POOL = 0x804863D8            # pool de 33 ponteiros de ator
POOL_N = 33
CHILD_STRIDE_MAX = 0x1000
CHILD_INDEX = 72             # hipotese (resolver_entidade_v9) — indexado
FRAME = 0x80570FF4           # contador de frames do jogo
ATORES_REGIAO = (0x92900000, 0x92A80000)

CALLBACKS_CONHECIDOS = (0x8007C164, 0x8007BF90)
MEM1_MIN, MEM1_MAX = 0x80000000, 0x81700000
MEM2_MIN, MEM2_MAX = 0x90000000, 0x94000000

RAGUNA_SLOT = 7              # confirmado ao vivo
NOVO_SLOT = 1                # primeiro slot livre (0 = cam, 7 = Raguna)

# ---------- Resultado ----------
PASS, FAIL, SKIP, ERRO = "PASS", "FAIL", "SKIP", "ERRO"


def u32(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def trio(a):
    return struct.unpack(">fff", dme.read_bytes(a, 12))


def w32(a, v):
    dme.write_bytes(a, struct.pack(">I", v))


def wf32(a, v):
    dme.write_bytes(a, struct.pack(">f", v))


def valido(p):
    return (MEM1_MIN <= p < MEM1_MAX) or (MEM2_MIN <= p < MEM2_MAX)


def finitos(v):
    return v is not None and all(isinstance(x, float) and math.isfinite(x)
                                 for x in v)


def derivar(slot):
    """Deriva (ator, container, base, stride, ent, xyz, callback) do slot."""
    try:
        ator = u32(POOL + slot * 4)
    except Exception:
        return None
    if ator == 0 or not valido(ator):
        return None
    try:
        cont = u32(ator + 0x70)
        if cont == 0 or not valido(cont):
            return None
        base = u32(cont + 0x38)
        stride = u32(cont + 0x3C)
        if not valido(base) or stride == 0 or stride > CHILD_STRIDE_MAX:
            return None
        ent = base + CHILD_INDEX * stride
        if not valido(ent):
            return None
        xyz = (f32(ent + 0x0C), f32(ent + 0x1C), f32(ent + 0x2C))
        cb = u32(ent + 0x5C)
    except Exception:
        return None
    if not finitos(xyz):
        return None
    return {"slot": slot, "ator": ator, "cont": cont, "base": base,
            "stride": stride, "ent": ent, "xyz": xyz, "cb": cb}


# ============================================================================
# T1 — o segundo ator foi criado
# ============================================================================

def t1(precisao=False):
    """pool[NOVO_SLOT] existe, aponta para ator valido != Raguna."""
    try:
        p7 = u32(POOL + RAGUNA_SLOT * 4)
        p1 = u32(POOL + NOVO_SLOT * 4)
    except Exception as e:
        return FAIL, "leitura falhou: %s" % e, None
    if p7 == 0:
        return FAIL, "Raguna (slot 7) nao carregado — savestate errado", None
    if p1 == 0:
        return FAIL, "pool[%d]=0 — segundo ator NAO existe no pool" % NOVO_SLOT, None
    if not valido(p1):
        return FAIL, "pool[%d]=0x%08X fora de faixa" % (NOVO_SLOT, p1), None
    if p1 == p7:
        return FAIL, "pool[%d] == pool[7] — nao e um ator separado" % NOVO_SLOT, None
    return PASS, ("pool[%d]=0x%08X (Raguna pool[7]=0x%08X)"
                  % (NOVO_SLOT, p1, p7)), {"p1": p1, "p7": p7}


# ============================================================================
# T2 — ele tem struct de transformacao propria
# ============================================================================

def t2():
    novo = derivar(NOVO_SLOT)
    rag = derivar(RAGUNA_SLOT)
    if novo is None:
        return FAIL, "nao deriva entidade do slot %d" % NOVO_SLOT, None
    if rag is None:
        return FAIL, "nao deriva entidade do Raguna (controle invalido)", None
    if novo["ent"] == rag["ent"]:
        return FAIL, "entidade do slot 1 == entidade do Raguna", None
    if novo["cont"] == rag["cont"]:
        return FAIL, "container compartilhado com o Raguna", None
    d = [abs(a - b) for a, b in zip(novo["xyz"], rag["xyz"])]
    if all(x < 0.01 for x in d):
        return FAIL, "matriz identica a do Raguna", novo
    info = ("ent=0x%08X base=0x%08X stride=0x%X cb=0x%08X "
            "pos=(%.1f,%.1f,%.1f)" %
            (novo["ent"], novo["base"], novo["stride"], novo["cb"],
             novo["xyz"][0], novo["xyz"][1], novo["xyz"][2]))
    return PASS, info, novo


# ============================================================================
# T3 — o sistema de desenho encontra ele
# ============================================================================

def t3(novo):
    if novo is None:
        novo = derivar(NOVO_SLOT)
        if novo is None:
            return FAIL, "entidade do slot %d nao derivavel" % NOVO_SLOT, None
    cb = novo["cb"]
    if cb == 0:
        return FAIL, "callback +0x5C zerado", novo
    if cb not in CALLBACKS_CONHECIDOS:
        return FAIL, ("callback 0x%08X fora de %s" %
                      (cb, [hex(c) for c in CALLBACKS_CONHECIDOS])), novo
    return PASS, "callback 0x%08X reconhecido pelo despachante" % cb, novo


# ============================================================================
# T4 — ciclo de atualizacao move o ator sem alterar o Raguna
# ============================================================================

def t4(dur=2.0, hz=30):
    n = int(dur * hz)
    dt = 1.0 / hz
    hist_n, hist_r, frame = [], [], []
    t0 = time.time()
    for i in range(n):
        try:
            e = derivar(NOVO_SLOT)
            r = derivar(RAGUNA_SLOT)
            if e is None or r is None:
                continue
            hist_n.append(e["xyz"])
            hist_r.append(r["xyz"])
            frame.append(u32(FRAME))
        except Exception:
            pass
        # sincroniza com hz
        alvo = t0 + i * dt
        if time.time() < alvo:
            time.sleep(alvo - time.time())
    if len(hist_n) < hz:  # menos de 1 s de amostras validas
        return FAIL, "so %d amostras validas em %.1fs" % (len(hist_n), dur), None
    rango_n = max(max(c) - min(c) for c in zip(*hist_n))
    rango_r = max(max(c) - min(c) for c in zip(*hist_r))
    frames_mudaram = max(frame) - min(frame)
    if rango_n < 0.05:
        return FAIL, ("matriz do slot 1 estatica (range=%.4f) em %d frames"
                      % (rango_n, frames_mudaram)), None
    if rango_r > 0.5:
        return FAIL, ("Raguna se moveu (range=%.3f) durante o teste" % rango_r,
                      None)
    return PASS, ("slot1 range=%.3f, Raguna range=%.3f, %d frames"
                  % (rango_n, rango_r, frames_mudaram)), None


# ============================================================================
# T5 — o segundo controle move ele, sem tocar no Raguna
# ============================================================================

def t5(delta=50.0, dur=1.5, hz=30):
    e0 = derivar(NOVO_SLOT)
    if e0 is None:
        return FAIL, "slot %d nao derivavel" % NOVO_SLOT, None
    orig = e0["xyz"]
    destino = (orig[0] + delta, orig[1], orig[2])
    rag0 = derivar(RAGUNA_SLOT)["xyz"]
    # escreve continuamente por dur (o ciclo pode reescrever a matriz)
    t0 = time.time()
    while time.time() - t0 < dur:
        try:
            wf32(e0["ent"] + 0x0C, destino[0])  # so X
        except Exception:
            pass
        time.sleep(1.0 / hz)
    time.sleep(0.2)
    e1 = derivar(NOVO_SLOT)
    rag1 = derivar(RAGUNA_SLOT)
    if e1 is None:
        return FAIL, "entidade sumiu durante o T5", None
    d = e1["xyz"][0] - orig[0]
    mov_r = max(abs(a - b) for a, b in zip(rag1["xyz"], rag0))
    # restaura
    try:
        wf32(e1["ent"] + 0x0C, orig[0])
    except Exception:
        pass
    if abs(d) < 0.5:
        return FAIL, ("escrita nao persistiu (dX=%.3f) — ciclo sobrescreve "
                      "sem consumir" % d), None
    if mov_r > 0.5:
        return FAIL, "Raguna se moveu (%.3f) durante T5" % mov_r, None
    return PASS, ("X do slot1 seguiu o delta (dX=%.2f); Raguna range=%.3f"
                  % (d, mov_r)), e1


# ============================================================================
# Main
# ============================================================================

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--skip-t4-t5", action="store_true",
                    help="roda so T1..T3 (sem escrita)")
    args = ap.parse_args()

    try:
        dme.hook()
    except Exception:
        pass
    if not dme.is_hooked():
        print("Dolphin nao conectado (is_hooked=False). Abra o jogo e tente "
              "de novo. Nada foi confirmado.")
        return 2

    print("=" * 72)
    print("  Prova experimental do segundo ator — 5 teoremas")
    print("=" * 72)
    frame = u32(FRAME)
    print("frame inicial = %d" % frame)
    resultados = []

    def rodar(nome, fn, *a, **kw):
        st, msg, extra = fn(*a, **kw)
        print("[%s] %s — %s" % (st, nome, msg))
        resultados.append((nome, st))
        return extra

    rodar("T1 CRIADO", t1)
    n2 = rodar("T2 TRANSFORM", t2)
    rodar("T3 DESENHO", t3, n2)

    if args.skip_t4_t5:
        print("[SKIP] T4 CICLO (--skip-t4-t5)")
        print("[SKIP] T5 CONTROLE (--skip-t4-t5)")
        resultados += [("T4 CICLO", SKIP), ("T5 CONTROLE", SKIP)]
    else:
        rodar("T4 CICLO", t4)
        rodar("T5 CONTROLE", t5)

    print("-" * 72)
    np = sum(1 for _, s in resultados if s == PASS)
    print("RESUMO: %d/%d PASS" % (np, len(resultados)))
    for nome, st in resultados:
        print("  %-14s %s" % (nome, st))
    print("\nInterpretacao:")
    print("  T1+T2+T3 PASS = segundo ator existe com transform e e desenhavel")
    print("  T4 PASS       = ciclo de atualizacao o move sem afetar o Raguna")
    print("  T5 PASS       = controle independente (posicao comanda a matriz)")
    print("  T4/T5 FAIL com T1..T3 PASS = ator existe mas o ciclo nao o consome")
    return 0 if np == len(resultados) else 1


if __name__ == "__main__":
    sys.exit(main())
