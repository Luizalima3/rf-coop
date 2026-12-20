"""Observador ao vivo do estado de animação por componente (read-only).

Amostra continuamente e imprime SOMENTE quando algo muda (diff por componente
ou entrada 0x64), com stick e posição como contexto. Ctrl+C para encerrar.

Uso: python observar_animacao_vivo.py --pid <PID> --slot <SLOT> [--segundos 120]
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
from camada_leitura import POOL, SessaoLeitura  # noqa: E402
import estado_animacao_componente as eac  # noqa: E402

SAIDA = AQUI.parents[1] / "evidencias" / "re_raguna"
CTX = 0x80573AC8


def main() -> int:
    p = argparse.ArgumentParser()
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, required=True)
    p.add_argument("--hz", type=float, default=5)
    p.add_argument("--segundos", type=float, default=120)
    a = p.parse_args()

    s = SessaoLeitura(pid=a.pid)
    ts = datetime.now().strftime("%Y%m%d_%H%M%S")
    caminho = SAIDA / f"observar_animacao_slot{a.slot}_{a.pid}_{ts}.jsonl"
    print(f"observando pid {a.pid} slot {a.slot} por {a.segundos}s -> {caminho.name}")

    anteriores = None
    n_mudancas = 0
    t0 = time.time()
    with caminho.open("w", encoding="utf-8") as arq:
        while time.time() - t0 < a.segundos:
            ptr = s.u32(POOL + a.slot * 4)
            if not ptr or not s.ponteiro_plausivel(ptr):
                time.sleep(1.0 / a.hz)
                continue
            k = s.kpad_estado()
            stick = [round(k["stick_x_0x60"], 3), round(k["stick_y_0x64"], 3)] if k else None
            pos = s.floats(ptr + 0x84, 3)
            est = eac.ler_estado(s.ler, ptr, CTX)
            linha = {"t": round(time.time(), 3), "stick": stick,
                     "pos": [round(x, 2) for x in pos] if pos else None,
                     "estado": est}
            arq.write(json.dumps(linha, ensure_ascii=False) + "\n")
            arq.flush()
            if anteriores is not None:
                difs = eac.diff_estado(anteriores, est)
                if difs:
                    n_mudancas += 1
                    print(f"[{linha['t']:.1f}] stick={stick} pos={linha['pos']}")
                    for d in difs[:20]:
                        print("   ", d)
            anteriores = est
            time.sleep(1.0 / a.hz)
    print(f"FIM: {n_mudancas} amostras com mudanca; salvo {caminho}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
