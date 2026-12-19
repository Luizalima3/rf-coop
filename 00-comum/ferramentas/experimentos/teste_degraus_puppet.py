"""Mede a resposta do puppet a degraus de posição na mailbox2.

Aplica alvos em degraus (T0, T0+50X, T0+100X, T0+50X, T0) a cada --passo
segundos e amostra o erro X/Y/Z. Permite separar atraso de acompanhamento de
movimento autônomo do NPC.

Somente a mailbox2 autorizada é escrita. PID explícito.

Uso:
    python teste_degraus_puppet.py --pid 30792 --x -613.7 --y 15.2 --z -275.5 --passo 8
"""
from __future__ import annotations

import argparse
import json
import math
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"
FRAME = 0x80570FF4


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--x", type=float, required=True)
    p.add_argument("--y", type=float, required=True)
    p.add_argument("--z", type=float, required=True)
    p.add_argument("--passo", type=float, default=8)
    p.add_argument("--intervalo", type=float, default=0.1)
    a = p.parse_args(argv)

    d = conectar(a.pid)

    def u32(e):
        return struct.unpack(">I", d.read_bytes(e, 4))[0]

    def f3(e):
        return list(struct.unpack(">fff", d.read_bytes(e, 12)))

    p5 = u32(L.ENDERECO_PUPPET)
    if not p5:
        print("puppet ausente")
        return 2

    base = (a.x, a.y, a.z)
    degraus = [(0, base), (1, (base[0] + 50, base[1], base[2])),
               (2, (base[0] + 100, base[1], base[2])),
               (3, (base[0] + 50, base[1], base[2])),
               (4, base)]
    amostras = []
    resumo_degraus = []
    d.write_bytes(L.MAILBOX2, struct.pack(">I", 1))
    try:
        for indice, alvo in degraus:
            d.write_bytes(L.MAILBOX2 + L.MAILBOX2_XYZ, struct.pack(">fff", *alvo))
            t0 = time.time()
            erro_max = 0.0
            t_estabilizou = None
            while time.time() - t0 < a.passo:
                real = f3(p5 + L.ATOR_POS_MUNDO)
                erro = [real[i] - alvo[i] for i in range(3)]
                dist = math.sqrt(sum(v * v for v in erro))
                erro_max = max(erro_max, dist)
                if dist < 0.5 and t_estabilizou is None:
                    t_estabilizou = round(time.time() - t0, 2)
                amostras.append({
                    "t": round(time.time() - t0, 3), "degrau": indice,
                    "hora": datetime.now().isoformat(timespec="milliseconds"),
                    "desejado": list(alvo),
                    "real_04": [round(v, 3) for v in real],
                    "erro": [round(v, 3) for v in erro],
                    "dist_erro": round(dist, 3),
                    "frame": u32(FRAME),
                    "hits": u32(L.endereco_contador(L.CONTADOR_HITS)),
                    "total": u32(L.endereco_contador(L.CONTADOR_TOTAL)),
                    "ultimo_r3": f"0x{u32(L.endereco_contador(L.CONTADOR_ULTIMO_R3)):08X}",
                })
                time.sleep(a.intervalo)
            resumo_degraus.append({"degrau": indice, "alvo": list(alvo),
                                   "erro_max": round(erro_max, 2),
                                   "estabilizou_em_s": t_estabilizou})
            print(f"degrau {indice} alvo={[round(v,1) for v in alvo]} "
                  f"erro_max={erro_max:.2f} estabilizou={t_estabilizou}", flush=True)
    finally:
        d.write_bytes(L.MAILBOX2, struct.pack(">I", 0))

    resumo = {"quando": datetime.now().isoformat(timespec="seconds"), "pid": a.pid,
              "puppet": f"0x{p5:08X}", "passo_s": a.passo,
              "degraus": resumo_degraus,
              "todos_estabilizaram": all(dg["estabilizou_em_s"] is not None
                                         for dg in resumo_degraus)}
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"degraus_puppet_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps({"resumo": resumo, "amostras": amostras},
                                  ensure_ascii=False, indent=1), encoding="utf-8")
    print(json.dumps(resumo, ensure_ascii=False, indent=2))
    print("SALVO:", caminho)
    d.un_hook()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
