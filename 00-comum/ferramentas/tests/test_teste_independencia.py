"""Testes offline do analisador de independência de input (sem Dolphin)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/automacao"))
import teste_independencia_input as ti  # noqa: E402


def _amostras():
    amostras = []
    pos_a, pos_b = 0.0, 0.0
    for i in range(20):
        stick_a = 1.0 if 3 <= i < 10 else 0.0
        stick_b = 1.0 if 12 <= i < 18 else 0.0
        pos_a += 0.5 if stick_a else 0.0
        pos_b += 0.5 if stick_b else 0.0
        amostras.append({
            "stick_a": stick_a, "stick_b": stick_b,
            "pos_a": {0: (pos_a, 0.0, 0.0)},
            "pos_b": {0: (pos_b, 0.0, 0.0)},
        })
    return {"amostras": amostras, "frames": {"a": [100, 200], "b": [100, 200]}}


def test_janelas_exclusivas_passam():
    res = ti.analisar(_amostras(), 1, 2)
    assert res["instancias_vivas"] is True
    assert res["resultado_a"] == "PASS"
    assert res["resultado_b"] == "PASS"
    assert res["janelas"]["EXCLUSIVO_A"]["moveram_a"] > 0
    assert res["janelas"]["EXCLUSIVO_A"]["moveram_b"] == 0
    assert res["janelas"]["SOBREPOSICAO"]["n"] == 0


def test_sem_stick_nao_ha_dados():
    dados = _amostras()
    for m in dados["amostras"]:
        m["stick_a"] = m["stick_b"] = 0.0
    res = ti.analisar(dados, 1, 2)
    assert res["resultado_a"] == "SEM_DADOS"
    assert res["resultado_b"] == "SEM_DADOS"


def test_instancia_parada_reprova_vida():
    dados = _amostras()
    dados["frames"] = {"a": [100, 100], "b": [100, 200]}
    assert ti.analisar(dados, 1, 2)["instancias_vivas"] is False


def test_sobreposicao_atribui_movimento_a_quem_moveu():
    dados = _amostras()
    # stick das duas ativo no mesmo periodo; somente A se move
    for i, m in enumerate(dados["amostras"]):
        m["stick_a"] = m["stick_b"] = 1.0 if 5 <= i < 15 else 0.0
        m["pos_a"] = {0: (i * 0.5, 0.0, 0.0)}
        m["pos_b"] = {0: (0.0, 0.0, 0.0)}
    res = ti.analisar(dados, 1, 2)
    assert res["janelas"]["EXCLUSIVO_A"]["n"] == 0
    assert res["resultado_a"] == "PASS_SOBREPOSICAO"
    assert res["resultado_b"] == "FAIL"


def test_outra_instancia_movendo_junto_reprova():
    dados = _amostras()
    base_b = [m["pos_b"][0][0] for m in dados["amostras"]]
    extra = 0.0
    for i, m in enumerate(dados["amostras"]):
        if m["stick_a"]:
            extra += 0.5  # a outra instância também se desloca na mesma janela
        m["pos_b"] = {0: (base_b[i] + extra, 0.0, 0.0)}
    res = ti.analisar(dados, 1, 2)
    assert res["janelas"]["EXCLUSIVO_A"]["moveram_b"] > 0
    assert res["resultado_a"] == "FAIL"
