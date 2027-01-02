import sys
from pathlib import Path
import sqlite3

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from troca_127 import BASE, Oferta, grade, saldo


def test_confirmacao_distinta_e_prazo():
    o = Oferta()
    assert o.tecla(0, 0, 1) is None
    assert o.tecla(0, 8, 1) is None
    assert o.tecla(1, 10, 1) is None
    assert o.tecla(0, 11, 1) == 1
    assert o.origem is None
    assert o.tecla(0, 13, 0) is None
    assert o.origem is None


def test_recarga_sem_replay_mesmo_apos_devolucao(tmp_path):
    p = tmp_path / "partida.db"
    inicio = saldo(p)
    assert inicio == (0, 1)
    assert saldo(p, inicio, 0) == (1, 0)
    assert saldo(p) == (1, 0)
    with pytest.raises(RuntimeError):
        saldo(p, inicio, 0)
    with pytest.raises(RuntimeError):
        saldo(p, (1, 0), 0)
    assert saldo(p, (1, 0), 1) == (2, 1)
    with pytest.raises(RuntimeError):
        saldo(p, inicio, 0)
    assert saldo(p, (2, 1), 1) == (3, 2)
    with pytest.raises(RuntimeError):
        saldo(p, (3, 2), 1)
    assert saldo(p) == (3, 2)


def test_interrupcao_antes_do_commit(tmp_path):
    p = tmp_path / "partida.db"
    saldo(p)
    db = sqlite3.connect(p)
    db.execute("UPDATE dupla SET versao=1,p1=0")
    db.close()
    assert saldo(p) == (0, 1)


def test_partida_de_outra_base_recusada(tmp_path):
    p = tmp_path / "partida.db"
    saldo(p)
    db = sqlite3.connect(p)
    db.execute("UPDATE dupla SET base='outro'")
    db.commit()
    db.close()
    with pytest.raises(RuntimeError):
        saldo(p)


def test_preserva_59_posicoes():
    for n in range(3):
        g = grade(n)
        assert g[:12] == BASE[:12] and g[16:] == BASE[16:]
        assert g[12:16].hex() == ("02e80000", "007f0101", "007f0201")[n]
    for n in (-1, 3, True, 1.0):
        with pytest.raises(RuntimeError):
            grade(n)


def test_duas_confirmacoes_concorrentes(tmp_path):
    from concurrent.futures import ThreadPoolExecutor
    from threading import Barrier
    banco = tmp_path / "partida.db"
    antes = saldo(banco)
    barreira = Barrier(2, timeout=5)

    def confirmar():
        barreira.wait()
        try:
            saldo(banco, antes, 0)
            return True
        except RuntimeError:
            return False

    with ThreadPoolExecutor(2) as pool:
        assert sum(pool.map(lambda _: confirmar(), range(2))) == 1
    assert saldo(banco) == (1, 0)


@pytest.mark.parametrize("sid,etapa", [(1798871547542833100, 1), (1798871662608927800, 2)])
def test_saldo_depois_dos_menus(sid, etapa):
    from troca_127 import conferir
    pasta = Path(__file__).resolve().parents[2] / "evidencias/t114b" / str(sid)
    if not (pasta / "lado0.jsonl").exists():
        pytest.skip("sessão local")
    conferir(pasta, etapa)


def test_teclas_exigem_foco_e_novo_toque(monkeypatch):
    from types import SimpleNamespace
    import troca_127 as t

    class Janela:
        pid = 123
        teclas = ""

        def GetForegroundWindow(self):
            return 1

        def GetWindowThreadProcessId(self, janela, destino):
            destino._obj.value = self.pid

        def GetAsyncKeyState(self, tecla):
            return 0x8000 if chr(tecla) in self.teclas else 0

    tela = Janela()
    monkeypatch.setattr(t.ctypes, "windll", SimpleNamespace(user32=tela), raising=False)
    troca = t.Troca.__new__(t.Troca)
    troca.c = SimpleNamespace(prova=0, pids=[10, 11], pedido=SimpleNamespace(value=-1))
    troca.inicio = 0
    troca.estado = (0, 1)
    troca.teclas = (True, True)
    troca.oferta = Oferta()
    troca.controles()
    tela.teclas = "Q"
    troca.controles()
    tela.pid = 10
    troca.controles()
    assert troca.oferta.origem is None
    tela.teclas = ""
    troca.controles()
    tela.teclas = "Q"
    troca.controles()
    assert troca.oferta.origem == 0
    tela.teclas = "QH"
    troca.controles()
    assert troca.c.pedido.value == -1
    tela.teclas = ""
    troca.controles()
    tela.pid = 11
    tela.teclas = "H"
    troca.controles()
    assert troca.c.pedido.value == 0
