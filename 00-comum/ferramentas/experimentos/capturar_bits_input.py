#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Captura em alta frequencia as mudancas do bitmap global de input (T62).

Somente leitura: amostra 0x8049287E (0x1800 bits) via DME e registra cada
mudanca de byte com timestamp. Correlaciona com a posicao do jogador
(slot 7) para separar bits de movimento dos de interacao.

Uso:
  python capturar_bits_input.py --pid 12884 --duracao 45
"""
from __future__ import annotations

import argparse
import json
import sys
import time
from datetime import datetime
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

BITMAP = 0x8049287E          # base do bitmap global de input (FUN_800A3A04)
BITMAP_TAM = 0x40           # 64 bytes - cobre os ids de input do ator
KPAD_CH0 = 0x803BF6E8        # bloco KPAD do canal 0 (0x954 B; input do jogador em +0x844)
KPAD_TAM = 0x954
POOL = 0x804863D8
SLOT_JOGADOR = 7
SAIDA = Path(__file__).resolve().parents[3] / ".tmp5" / "bits_input.jsonl"


def _regioes() -> list[tuple[str, int, int]]:
    return [("bitmap_input", BITMAP, BITMAP_TAM), ("kpad_ch0", KPAD_CH0, KPAD_TAM)]


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--duracao", type=float, default=45.0)
    p.add_argument("--hz", type=float, default=100.0)
    p.add_argument("--saida", type=Path, default=SAIDA)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    try:
        jogador = s.u32(POOL + SLOT_JOGADOR * 4)
        regioes = _regioes()
        estados: dict[tuple[str, int], dict[int, int]] = {}
        evento = {"tipo": "inicio", "t": 0.0, "pid": a.pid,
                  "regioes": [{"nome": n, "base": "0x%08X" % b, "tam": t}
                              for n, b, t in regioes],
                  "jogador": "0x%08X" % jogador if jogador else None}
        if jogador:
            evento["pos"] = [round(s.f32(jogador + 4), 2), round(s.f32(jogador + 8), 2),
                             round(s.f32(jogador + 12), 2)]
        linhas = [evento]
        for nome, base, tam in regioes:
            dados = s.ler(base, tam) or b""
            estados[(nome, 0)] = dict(enumerate(dados))
        print("regioes amostradas:", [n for n, _, _ in regioes],
              "| jogador:", evento["jogador"], flush=True)

        t0 = time.time()
        intervalo = 1.0 / a.hz
        while time.time() - t0 < a.duracao:
            for nome, base, tam in regioes:
                dados = s.ler(base, tam)
                if not dados:
                    continue
                anterior = estados[(nome, 0)]
                for i, b in enumerate(dados):
                    if anterior.get(i) != b:
                        registro = {"tipo": "mudanca", "t": round(time.time() - t0, 3),
                                    "regiao": nome, "byte": i,
                                    "endereco": "0x%08X" % (base + i),
                                    "antes": "%02X" % anterior.get(i, 0), "depois": "%02X" % b}
                        if jogador:
                            registro["pos"] = [round(s.f32(jogador + 4), 2),
                                               round(s.f32(jogador + 8), 2),
                                               round(s.f32(jogador + 12), 2)]
                        linhas.append(registro)
                        if len(linhas) <= 400:  # nao inundar a saida
                            print(json.dumps(registro), flush=True)
                        anterior[i] = b
        final = {"tipo": "fim", "t": round(time.time() - t0, 3),
                 "mudancas": sum(1 for l in linhas if l["tipo"] == "mudanca")}
        linhas.append(final)
        print("fim:", final, flush=True)
    finally:
        s.fechar()
        a.saida.parent.mkdir(parents=True, exist_ok=True)
        with a.saida.open("a", encoding="utf-8") as f:
            for l in linhas:
                f.write(json.dumps(l, ensure_ascii=False) + "\n")
        print("salvo:", a.saida, flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())