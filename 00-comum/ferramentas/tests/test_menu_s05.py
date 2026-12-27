import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import menu_s05 as menu


class Memoria:
    def __init__(self):
        self.valores = {menu.CHAMADA: menu.LEGADO, 0x80570FF4: (1502348).to_bytes(4, "big"),
                        0x805706E8: (12).to_bytes(4, "big")}
        self.escritas = []

    def get_pid(self):
        return 123

    def read_bytes(self, endereco, tamanho):
        return self.valores[endereco][:tamanho]

    def write_bytes(self, endereco, valor):
        self.escritas.append((endereco, valor))
        self.valores[endereco] = valor


def test_chamada_restaurada(tmp_path):
    d = Memoria()
    voltar = menu.instalar(d, 123, tmp_path, lambda *args, **kw: None)
    assert len(list(tmp_path.glob("menu_*.json"))) == 1
    voltar()
    assert d.escritas == [(menu.CHAMADA, menu.NATIVO), (menu.CHAMADA, menu.LEGADO)]


@pytest.mark.parametrize("endereco", [menu.CHAMADA, 0x80570FF4, 0x805706E8])
def test_recusa_outra_carga(tmp_path, endereco):
    d = Memoria()
    d.valores[endereco] = bytes(4)
    with pytest.raises(RuntimeError):
        menu.instalar(d, 123, tmp_path, lambda *args, **kw: None)
    assert not d.escritas


def test_preserva_alteracao_externa(tmp_path):
    d = Memoria()
    voltar = menu.instalar(d, 123, tmp_path, lambda *args, **kw: None)
    d.valores[menu.CHAMADA] = bytes(4)
    with pytest.raises(RuntimeError):
        voltar()
    assert len(d.escritas) == 1


@pytest.mark.parametrize("lado,abrir,voltar", [(0, "M", "N"), (1, "U", "O")])
def test_teclas(tmp_path, lado, abrir, voltar):
    cfg = tmp_path / "Config"
    cfg.mkdir()
    for nome, botao in (("WiimoteNew.ini", "+"), ("GCPadNew.ini", "Start")):
        (cfg/nome).write_text(f"Buttons/{botao} = \nButtons/B = \nButtons/A = \n")
    menu.controles(tmp_path, lado)
    for p in cfg.iterdir():
        assert p.read_text().split(" = ", 1)[1] == f"{abrir}\nButtons/B = {voltar}\nButtons/A = \n"
