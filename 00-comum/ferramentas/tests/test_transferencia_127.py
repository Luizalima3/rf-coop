import sys
from pathlib import Path
import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import ensaio_transferencia_127 as t

GRADE = bytes.fromhex("027b01010276010100000101007f0101" + "02e80000"*56)


class Cliente:
    grade = GRADE
    falha = False

    def ler(self):
        return self.grade

    def trocar(self, esperado, novo):
        t.exigir(self.grade == esperado, "divergente")
        self.grade = novo
        if self.falha:
            raise ConnectionError


@pytest.mark.parametrize("falha", [None, 0, 1])
def test_transferencia(falha):
    dupla = [Cliente(), Cliente()]
    antes = (GRADE, GRADE)
    depois = t.planejar(*antes, 99)
    if falha is None:
        t.aplicar(dupla, antes, depois)
        assert dupla[0].grade[12:16].hex() == "02e80000"
        assert dupla[1].grade[12:16].hex() == "007f0201"
    else:
        dupla[falha].falha = True
        with pytest.raises(ConnectionError):
            t.aplicar(dupla, antes, depois)
        dupla[falha].falha = False
    with pytest.raises(RuntimeError):
        t.aplicar(dupla, antes, depois)
    t.restaurar(dupla, antes, depois)
    assert all(c.grade == GRADE for c in dupla)


@pytest.mark.parametrize("item,limite", [("007f0102", 99), ("007f0201", 99), ("007e0101", 99), ("007f0101", 1)])
def test_recusa(item, limite):
    g = GRADE[:12] + bytes.fromhex(item) + GRADE[16:]
    with pytest.raises(RuntimeError):
        t.planejar(g, g, limite)


def test_credito_desconhecido_impede_estorno():
    dupla = [Cliente(), Cliente()]
    antes = (GRADE, GRADE)
    depois = t.planejar(*antes, 99)
    t.aplicar(dupla, antes, depois)
    dupla[1].grade = bytes(240)
    with pytest.raises(RuntimeError):
        t.restaurar(dupla, antes, depois)
    assert dupla[0].grade == depois[0]
