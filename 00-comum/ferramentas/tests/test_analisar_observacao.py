"""Testes offline do analisador de observação (sem Dolphin)."""
from __future__ import annotations

import math
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
import analisar_observacao as ao  # noqa: E402


def _linha(t, pos, stick=(0.0, 0.0), componentes=None, ids=None):
    return {"t": t, "pos": list(pos), "stick": list(stick),
            "estado": {"componentes_brutos": componentes or [],
                       "ids_globais": ids or []}}


def test_float_negativo_nao_e_descartado():
    # 0xC1940000 tem bit de sinal ligado e é um float negativo válido
    linhas = [_linha(0.0, (0, 0, 0), componentes=[{"0x98": 0xC1940000}])]
    serie = ao.series_campo(linhas)
    valor = serie["comp0.0x98"][0]
    assert valor is not None and math.isfinite(valor) and valor < 0


def test_u32_positivo_continua_convertido():
    linhas = [_linha(0.0, (0, 0, 0), componentes=[{"0x98": 0x3F800000}])]
    assert ao.series_campo(linhas)["comp0.0x98"][0] == 1.0


def test_booleano_nao_e_convertido():
    linhas = [_linha(0.0, (0, 0, 0), componentes=[{"0x98": True}])]
    assert "comp0.0x98" not in ao.series_campo(linhas)


def test_velocidade_usa_tempo_e_corta_teleporte():
    linhas = [_linha(0.0, (0, 0, 0)), _linha(0.5, (10, 0, 0)),
              _linha(1.0, (20, 0, 0)), _linha(1.5, (5000, 0, 0))]
    vs = ao.velocidades(linhas)
    assert vs[1] == 20.0 and vs[2] == 20.0
    assert vs[3] is None  # teleporte


def test_ids_globais_entram_na_serie():
    linhas = [_linha(0.0, (0, 0, 0), ids=[0x2E8, None, 0x287])]
    serie = ao.series_campo(linhas)
    assert serie["global_id0"] == [float(0x2E8)]
    assert "global_id1" not in serie
