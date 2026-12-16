# -*- coding: utf-8 -*-
"""Coleta de movimento — protocolo de 4 condições (A parado, B frente, C lateral, D parado).

Fase B, somente leitura. O candidato histórico é tratado como ENDEREÇO CALCULADO
a partir da âncora pool[0], lido a cada amostra (nunca endereço absoluto antigo):

    candidato = u32(0x804863D8) + 0x28CEC

Cada registro coleta: timestamp, frame counter, PID, base MEM1, pool[0], vtable
do pool[0], endereço do candidato, floats BE do candidato, 16 bytes vizinhos,
vetor global 0x804B9F14, Player Object (ptr+vtable) e estado KPAD.
Floats não finitos são mantidos e marcados como inválidos.

Uso: python coleta_movimento.py <cond> [n_amostras=12] [intervalo=0.5]
Exporta JSON e CSV em 00-comum/evidencias/poc_pc07/execucao_2/fase_B/.
"""
import csv
import json
import math
import struct
import sys
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from camada_leitura import (SessaoLeitura, FRAMECNT, POOL, POS_GLOBAL,  # noqa: E402
                            PLAYER_OBJ, KPAD0, VT_PLAYER_REF, VT_RAGUNA_REF,
                            VT_RAGUNA_POOL0)

EV = AQUI.parents[1] / "evidencias" / "poc_pc07" / "execucao_2" / "fase_B"
OFFSET_CANDIDATO = 0x28CEC
VIZINHOS = list(range(-0x10, 0x14, 4))  # 16 bytes vizinhos (9 floats -0x10..+0x10)


def hx(v):
    return f"0x{v:08X}" if isinstance(v, int) else None


def rotulo_float(v):
    """Mantém o valor e marca não finitos como inválidos (nunca descarta)."""
    if v is None:
        return None, False
    valido = math.isfinite(v)
    return v, valido


def coletar_amostra(sess, cond, n):
    p0 = sess.u32(POOL)
    cand = (p0 + OFFSET_CANDIDATO) if sess.ponteiro_plausivel(p0) else None
    reg = {
        "n": n, "cond": cond,
        "timestamp": datetime.now().isoformat(timespec="milliseconds"),
        "frame_counter": sess.u32(FRAMECNT),
        "pid": sess.pid,
        "mem1_base": hex(sess.mem1) if sess.mem1 else None,
        "pool0": hx(p0),
        "pool0_vtable": hx(sess.u32(p0)) if p0 else None,
        "candidato": hx(cand),
        "pos_global_0x804B9F14": sess.floats(POS_GLOBAL),
