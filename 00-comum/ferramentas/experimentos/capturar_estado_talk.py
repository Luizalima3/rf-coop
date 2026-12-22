#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Amostra em alta frequencia os campos de estado de conversa (T63, leitura).

Sem GDB: le via DME, sem parar o jogo. Observa, por slot (5 e 7):
  +0x2C8 (alvo da conversa), +0x2CB (estado), +0x2C9 (handle), +0x2CC (timer)
e os globais do sistema de scripts (0x804B9DA0..+0x40) e o seletor 0x8049B738.
Registra cada mudanca com timestamp e posicao do jogador.

Uso:
  python capturar_estado_talk.py --pid 32488 --duracao 120
"""
from __future__ import annotations

import argparse
import json
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
SLOTS = (5, 7)
CAMPOS_ATOR = (0x2C8, 0x2C9, 0x2CA, 0x2CB, 0x2CC)
GLOBAIS = [(0x8049B738, "seletor_npc")] + [
    (0x804B9DA0 + i * 4, "script_ctx+0x%02X" % (i * 4)) for i in range(0x10)
] + [(0x804B9E80, "script_args"), (0x804B9E84, "script_args+4")]
SAIDA = Path(__file__).resolve().parents[3] / ".tmp5" / "estado_talk.jsonl"


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--duracao", type=float, default=120.0)
    p.add_argument("--hz", type=float, default=60.0)
    p.add_argument("--saida", type=Path, default=SAIDA)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    try:
        atores = {slot: s.u32(POOL + slot * 4) for slot in SLOTS}
        jogador = atores.get(7)
        campos: dict[str, int] = {}
        for slot, ator in atores.items():
            if ator:
                for off in CAMPOS_ATOR:
                    campos["slot%d+0x%X" % (slot, off)] = ator + off
        for endereco, nome in GLOBAIS:
            campos[nome] = endereco

        anterior = {nome: s.u32(end) for nome, end in campos.items()}
        linhas = []
        t0 = time.time()
        intervalo = 1.0 / a.hz
        while time.time() - t0 < a.duracao:
            for nome, end in campos.items():
                v = s.u32(end)
                if v != anterior[nome]:
                    registro = {"t": round(time.time() - t0, 3), "campo": nome,
                                "antes": anterior[nome], "depois": v}
                    if jogador:
                        registro["pos"] = [round(s.f32(jogador + 4), 1),
                                           round(s.f32(jogador + 8), 1),
                                           round(s.f32(jogador + 12), 1)]
                    linhas.append(registro)
                    print(json.dumps(registro), flush=True)
                    anterior[nome] = v
            time.sleep(intervalo)

        a.saida.parent.mkdir(parents=True, exist_ok=True)
        with a.saida.open("a", encoding="utf-8") as f:
            for l in linhas:
                f.write(json.dumps(l, ensure_ascii=False) + "\n")
        print("fim: %d mudancas; salvo %s" % (len(linhas), a.saida), flush=True)
    finally:
        s.fechar()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())