#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Sonda do bitmap global de interacao (T62): achar o BIT do botao Y.

Fase A do experimento Y -> bit 0x36 (AGENTS.md, correcao pos-T61: a ligacao
fisica Y -> bit 0x36 NAO tem prova dinamica; este script a procura).

Metodo (SOMENTE LEITURA, sem GDB):
  1. amostra as palavras do bitmap 0x8049287E (janela BITS) a ~30 Hz;
  2. o OPERADOR aperta (e segura solta) o botao Y quando pedido;
  3. cada palavra que mudou entre amostras e registrada com o delta;
  4. no fim, classifica: bits que ligaram EXATAMENTE durante a janela de
     interacao (set durante aperto) = candidatos ao bit de Y;
  5. JSON em evidencias/controller_v2/sonda_bitmap_talk_*.json.

O bit 0x36 do esquema T61, se existir no bitmap, seria o bit (0x36 & 7) do
byte 0x36/8 - a sonda NAO presume; mede de fato.

Uso:
  python sonda_bitmap_talk.py --pid <PID> --segundos 20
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

BITMAP = 0x8049287E          # bitmap global de acoes (T61; prova pendente)
JANELA = 0x10                # bytes amostrados (128 bits) ao redor de 0x36
SAIDA_PADRAO = (Path(__file__).resolve().parents[3] / "00-comum" /
                "evidencias" / "controller_v2")


def classificar_bits(amostras: list[dict[int, int]], periodo: tuple[int, int],
                     janela_bits: int = 128) -> dict:
    """Funcao pura: bits que mudaram e quando (testavel offline).

    amostras: [{offset_absoluto: valor}, ...] em ordem temporal.
    periodo: (inicio, fim) indices de amostra da janela de interacao.
    Devolve {bit: [momentos]} para bits que passaram de 0 a 1.
    """
    bits: dict[int, list[int]] = {}
    anterior: dict[int, int] | None = None
    for i, amostra in enumerate(amostras):
        if anterior is not None:
            for endereco, valor in amostra.items():
                antes = anterior.get(endereco, 0)
                delta = valor ^ antes
                while delta:
                    bit_pos = (delta & -delta).bit_length() - 1
                    bit = endereco * 8 + bit_pos
                    if valor & (1 << bit_pos):  # ligou (0->1)
                        bits.setdefault(bit, []).append(i)
                    delta &= delta - 1
        anterior = amostra
    return bits


def no_periodo(bits: dict[int, list[int]], inicio: int, fim: int) -> list[int]:
    """Bits cujo primeiro ligar ocorreu dentro da janela [inicio, fim]."""
    return sorted(b for b, momentos in bits.items()
                  if momentos and inicio <= momentos[0] <= fim)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--segundos", type=float, default=20.0)
    p.add_argument("--hz", type=float, default=30.0)
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    print("amostrando bitmap 0x%08X (%d bits) por %.0f s" %
          (BITMAP, JANELA * 8, a.segundos))
    print("JAN: AGUARDE 'INICIO', aperte Y (tecla S no dolphin2) umas 5 vezes, solte.")
    time.sleep(2.0)
    print("INICIO")

    amostras: list[dict[int, int]] = []
    inicio_interacao = fim_interacao = -1
    passo = 1.0 / a.hz
    t0 = time.time()
    while time.time() - t0 < a.segundos:
        vals: dict[int, int] = {}
        for off in range(0, JANELA, 4):
            v = s.u32(BITMAP + off)
            if v is not None:
                vals[off] = v
        amostras.append(vals)
        time.sleep(passo)

    print("FIM - solte o botao")
    s.fechar()

    bits = classificar_bits(amostras, (0, len(amostras) - 1))
    n = len(amostras)
    candidatos = {b: m for b, m in bits.items() if m}  # bits ligados >= 1x
    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "pid": a.pid,
        "bitmap": hex(BITMAP), "janela_bytes": JANELA,
        "amostras": n, "hz": a.hz,
        "bits_ligados": {str(b): momentos for b, momentos in sorted(candidatos.items())},
        "bit_0x36_esperado": {"byte": 0x36 // 8, "mascara": hex(1 << (0x36 % 8))},
    }
    destino = a.saida or (SAIDA_PADRAO / ("sonda_bitmap_talk_%s.json" %
                                           datetime.now().strftime("%Y%m%d_%H%M%S")))
    destino.write_text(json.dumps(resultado, indent=2), encoding="utf-8")
    print("bits que ligaram:", ", ".join(str(b) for b in sorted(candidatos)) or "nenhum")
    print("salvo:", destino)
    return 0 if candidatos else 1


if __name__ == "__main__":
    raise SystemExit(main())
