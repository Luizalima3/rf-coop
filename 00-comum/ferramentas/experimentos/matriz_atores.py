#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Matriz comparativa dos atores (T65) - SOMENTE LEITURA, uma unica captura.

Para cada slot vivo da instancia Dolphin coleta, no MESMO processo e instante:
  classe do ator (ator+0xAC; indexa a tabela de def FUN_8007DAD4),
  entrada da tabela de def 0x803369D8 + classe*0x18 (6 palavras),
  bytes A/B da tabela de cena (0x8049B035 + slot*0x38),
  +0x25C (grupo), +0xB8 (gate), +0x9C (flags), +0x260 (vivo),
  vtable, raiz visual (+0x70), posicao, yaw (+0x14).

Saida: JSON em 00-comum/evidencias/re_raguna/matriz_atores_<pid>_<ts>.json

Uso:
  python matriz_atores.py --pid 22812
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
TABELA_DEF = 0x803369D8
TABELA_CENA = 0x8049B035
STRIDE_CENA = 0x38
SAIDA = Path(__file__).resolve().parents[3] / "00-comum" / "evidencias" / "re_raguna"


def entrada_def(s, classe: int) -> list[int] | None:
    dados = s.ler(TABELA_DEF + classe * 0x18, 0x18)
    if not dados:
        return None
    import struct
    return list(struct.unpack(">6I", dados))


def u8(s, endereco: int) -> int | None:
    dados = s.ler(endereco, 1)
    return dados[0] if dados else None


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    try:
        linhas = []
        for slot in range(33):
            ator = s.u32(POOL + slot * 4)
            if not ator:
                continue
            vivo = s.u32(ator + 0x260)
            classe = s.u32(ator + 0xAC)
            registro = {
                "slot": slot,
                "ator": "0x%08X" % ator,
                "vivo_0x260": vivo,
                "classe_0xAC": classe,
                "def": None if classe is None else entrada_def(s, classe),
                "cena_A": u8(s, TABELA_CENA + slot * STRIDE_CENA),
                "cena_B": u8(s, TABELA_CENA + slot * STRIDE_CENA + 1),
                "vtable": "0x%08X" % (s.u32(ator) or 0),
                "grupo_0x25C": s.u32(ator + 0x25C),
                "gate_0xB8": s.u32(ator + 0xB8),
                "flags_0x9C": "0x%08X" % (s.u32(ator + 0x9C) or 0),
                "raiz_visual_0x70": "0x%08X" % (s.u32(ator + 0x70) or 0),
                "pos": [round(s.f32(ator + 4), 2), round(s.f32(ator + 8), 2),
                        round(s.f32(ator + 12), 2)],
                "yaw": round(s.f32(ator + 0x14), 3),
            }
            linhas.append(registro)

        print("%-4s %-8s %-10s %-3s %-3s %-8s %-6s %-6s %-8s" % (
            "slot", "classe", "def+0/+4", "A", "B", "+0x25C", "+0xB8", "+0x260", "vtable"))
        for r in linhas:
            dd = r["def"]
            print("%-4d %-8s %-10s %-3s %-3s %-8s %-6s %-6s %-8s" % (
                r["slot"], r["classe_0xAC"],
                ("%d/%d" % (dd[0], dd[1])) if dd else "?",
                r["cena_A"], r["cena_B"], r["grupo_0x25C"], r["gate_0xB8"],
                r["vivo_0x260"], r["vtable"]))

        destino = a.saida or (SAIDA / ("matriz_atores_%d_%s.json" % (
            a.pid, time.strftime("%Y%m%d_%H%M%S"))))
        destino.parent.mkdir(parents=True, exist_ok=True)
        destino.write_text(json.dumps({"pid": a.pid,
                                       "quando": time.strftime("%Y-%m-%dT%H:%M:%S"),
                                       "slots": linhas}, indent=2, ensure_ascii=False),
                           encoding="utf-8")
        print("salvo:", destino)
        return 0
    finally:
        s.fechar()


if __name__ == "__main__":
    raise SystemExit(main())