"""Testes offline da validação de limites de leitura do observador HXAB."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))
import observar_no_hxab_ator as obs  # noqa: E402


def test_limites_validos():
    assert obs.limites_entradas(73, 0x92A02150, 200) == (73, "ok")
    assert obs.limites_entradas(1, 0x80000000, 4) == (1, "ok")


def test_contagem_invalida():
    assert obs.limites_entradas(0, 0x92A02150, 200) == (0, "contagem_invalida")
    assert obs.limites_entradas(-1, 0x92A02150, 200) == (0, "contagem_invalida")
    assert obs.limites_entradas(True, 0x92A02150, 200) == (0, "contagem_invalida")


def test_base_invalida_ou_desalinhada():
    assert obs.limites_entradas(10, 0x12345678, 200)[1] == "base_fora_de_mem1_mem2"
    assert obs.limites_entradas(10, 0x92A02152, 200)[1] == "base_invalida"


def test_passo_invalido():
    assert obs.limites_entradas(10, 0x92A02150, 3)[1] == "passo_invalido"
    assert obs.limites_entradas(10, 0x92A02150, 0)[1] == "passo_invalido"
    assert obs.limites_entradas(10, 0x92A02150, 0x800)[1] == "passo_invalido"


def test_truncamento():
    assert obs.limites_entradas(1000, 0x92A02150, 200) == (obs.MAX_ENTRADAS, "truncado")
