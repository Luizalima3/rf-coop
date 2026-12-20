"""Leitura única do estado de animação dos dois slots de jogador (read-only).

Uso: python sondar_estado_animacao.py --pid <PID> --slot <SLOT>
Saída: JSON em 00-comum/evidencias/re_raguna/estado_animacao_*.json
"""
from __future__ import annotations

import argparse
import json
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
sys.path.insert(0, str(AQUI.parent / "debugger_dolphin"))

from camada_leitura import POOL, SessaoLeitura  # noqa: E402
import estado_animacao_componente as eac  # noqa: E402

SAIDA = AQUI.parents[1] / "evidencias" / "re_raguna"


def main() -> int:
    p = argparse.ArgumentParser()
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, required=True)
    p.add_argument("--amostras", type=int, default=3)
    p.add_argument("--intervalo", type=float, default=0.5)
    a = p.parse_args()

    s = SessaoLeitura(pid=a.pid)
    ptr = s.u32(POOL + a.slot * 4)
    if not ptr or not s.ponteiro_plausivel(ptr):
        print(f"ERRO: slot {a.slot} sem ponteiro plausivel: {hex(ptr or 0)}")
        return 2
    saida = []
    for k in range(a.amostras):
        est = eac.ler_estado(s.ler, ptr, 0x80573AC8)
        est["t"] = round(time.time(), 3)
        saida.append(est)
        time.sleep(a.intervalo)

    ts = datetime.now().strftime("%Y%m%d_%H%M%S")
    caminho = SAIDA / f"estado_animacao_slot{a.slot}_{a.pid}_{ts}.json"
    dados = {"pid": a.pid, "slot": a.slot, "ptr": f"0x{ptr:08X}",
             "amostras": saida}
    caminho.write_text(json.dumps(dados, ensure_ascii=False, indent=1),
                       encoding="utf-8")
    # resumo no console: componentes que mudaram entre amostras
    if len(saida) >= 2:
        difs = eac.diff_estado(saida[0], saida[-1])
        print("diferencas primeira<->ultima:", difs if difs else "nenhuma")
    g = saida[0].get("grupo")
    print("grupo:", hex(g) if isinstance(g, int) else g,
          "| b8:", saida[0].get("b8"),
          "| ids_globais:", [hex(i) if isinstance(i, int) else None
                             for i in (saida[0].get("ids_globais") or [])])
    for c in saida[0].get("componentes", []):
        print("comp", c["i"], c)
    print("SALVO", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
