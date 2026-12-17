# -*- coding: utf-8 -*-
"""Monitora DAT_80571140 continuamente e dispara captura_gate_p1 no momento
em que o Player Object e criado (transicao 0 -> ponteiro).

Uso: python captura_transicao_player.py [timeout_min]
Evidencia: 00-comum/evidencias/gate_p1/captura_gate_p1_transicao_*.json
"""
from __future__ import annotations

import json
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from camada_leitura import SessaoLeitura  # noqa: E402

SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "gate_p1"


def main():
    timeout_min = float(sys.argv[1]) if len(sys.argv) > 1 else 20.0
    print("[transicao] conectando...", flush=True)
    sess = SessaoLeitura()
    print("[transicao] ok pid=%s" % sess.pid, flush=True)

    amostras_base = []
    t0 = time.time()
    disparado = False
    ultimo_estado = None
    while time.time() - t0 < timeout_min * 60:
        m = sess.marcadores()
        p = m["player_obj_ptr"]
        estado = "sem_player" if not p else "com_player"
        fr = m["frame_counter"]
        # log leve a cada ~5 s
        if estado != ultimo_estado or (len(amostras_base) and
                                       len(amostras_base) % 10 == 0):
            print("[%5.0fs] fc=%s player=%s estado=%s"
                  % (time.time() - t0, hex(fr or 0), hex(p or 0), estado),
                  flush=True)
        if p and not disparado:
            print("[transicao] PLAYER CRIADO! capturando em alta frequencia...",
                  flush=True)
            for j in range(30):          # 30 amostras rapidas na criacao
                c = sess.captura_gate_p1()
                amostras_base.append(c)
                print("  [%02d] fc=%s 9c=%s bit31=%s +1a8=%s no==P=%s coer=%s"
                      % (j, hex(c.get("frame_inicio") or 0),
                         c.get("flags_9c_hex"), c.get("flags_9c_bit31"),
                         c.get("player_plus_1a8"),
                         c.get("identidade_no_igual_player"),
                         c.get("amostra_coerente")), flush=True)
                time.sleep(0.15)
            disparado = True
            break
        amostras_base.append(m)
        ultimo_estado = estado
        time.sleep(0.5)

    resumo = {
        "disparo": disparado,
        "timeout_min": timeout_min,
        "n_amostras": len(amostras_base),
    }
    if disparado:
        coer = [a for a in amostras_base if a.get("amostra_coerente")]
        resumo.update({
            "bit31_na_criacao": [a.get("flags_9c_bit31") for a in coer[:10]],
            "primeira_9c_hex": coer[0].get("flags_9c_hex") if coer else None,
            "coerentes": len(coer),
        })
    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("captura_gate_p1_transicao_%s.json"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(json.dumps({"resumo": resumo, "amostras": amostras_base},
                              indent=1, default=str), encoding="utf-8")
    print("[transicao] resumo:", json.dumps(resumo, default=str), flush=True)
    print("[transicao] evidencia:", arq, flush=True)
    sess.fechar()


if __name__ == "__main__":
    main()
