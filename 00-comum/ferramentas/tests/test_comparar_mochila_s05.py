"""EV-80. Exercita a comparação sem arquivos do jogo."""
from pathlib import Path
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from comparar_mochila_s05 import Celula, Grade, diferencas, reproduzir


def grade(*itens):
    return Grade(itens + (None,) * (60 - len(itens)), (99,) + (1,) * 743)


def test_retorno_com_atributos_e_fragmentacao():
    inicial = grade(Celula(0, 98, 0), None, Celula(0, 98, 0), Celula(1, 1, 255))
    final, casos = reproduzir(inicial)
    assert final == inicial
    assert casos == 748


def test_distingue_ordenacao_de_saldo():
    a = Celula(0, 2, 4)
    assert diferencas(grade(a), grade(None, a)) == ([0, 1], {})
    assert diferencas(grade(a), grade(Celula(0, 3, 4))) == ([0], {(0, 4): 1})
    assert diferencas(grade(a), grade(Celula(0, 2, 3))) == ([0], {(0, 4): -2, (0, 3): 2})


@pytest.mark.parametrize("item", [Celula(0, 100, 1), Celula(1, 2, 1), Celula(744, 1, 0)])
def test_recusa_pilha_impossivel(item):
    with pytest.raises(ValueError):
        grade(item)
