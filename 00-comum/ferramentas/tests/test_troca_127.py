import sys
from pathlib import Path
import sqlite3
import time

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
from troca_127 import BASE, Oferta, grade, saldo


def test_confirmacao_distinta_e_prazo():
    o = Oferta()
    assert o.tecla(0, 0, 1) is None
    assert o.tecla(0, 8, 1) is None
    assert o.tecla(1, 10, 1) is None
    assert o.tecla(0, 11, 1) == 1
    assert o.origem == -1
    assert o.tecla(0, 13, 0) is None
    assert o.origem == -1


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
    troca.perto = True
    troca.distancia, troca.quadros, troca.objetos = 1, (3, 3), (0, 0)
    troca.log = lambda *a, **kw: None
    troca.c.ofertante = SimpleNamespace(value=-1)
    troca.teclas = (True, True)
    troca.oferta = Oferta()
    troca.sl = None
    troca.controles()
    tela.teclas = "Q"
    troca.controles()
    tela.pid = 10
    troca.controles()
    assert troca.oferta.origem == -1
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


def test_proximidade_oferta():
    """Testa a detecção de proximidade para oferta de item."""
    import troca_127 as t
    from troca_127 import ProximidadeOferta

    prox = ProximidadeOferta(distancia_maxima=10.0, quadros_estaveis=3)

    # Fora da distância
    evento = prox.atualizar((0, 0, 0), (20, 0, 0), 1)
    assert evento is None
    assert not prox.esta_proximo()

    # Dentro da distância, mas poucos quadros
    for i in (1, 2):
        evento = prox.atualizar((0, 0, 0), (5, 0, 0), i)
        assert evento is None
        assert not prox.esta_proximo()

    # Dentro da distância, quadros suficientes
    evento = prox.atualizar((0, 0, 0), (5, 0, 0), 3)
    assert evento is not None
    assert evento["evento"] == "proximidade_confirmada"
    assert prox.esta_proximo()

    # Sai da proximidade
    evento = prox.atualizar((0, 0, 0), (20, 0, 0), 4)
    assert evento is not None
    assert evento["evento"] == "proximidade_cancelada"
    assert not prox.esta_proximo()


def test_indicador_visual_oferta():
    """Testa o indicador visual de oferta."""
    import troca_127 as t
    from troca_127 import IndicadorVisualOferta

    ind = IndicadorVisualOferta()
    assert not ind.esta_ativo()

    tempo_inicio = time.monotonic()
    ind.ativar(0, tempo_inicio)
    assert ind.esta_ativo()
    assert ind.origem_oferta == 0

    # Antes de 0.5s - não exibe
    evento = ind.atualizar(tempo_inicio + 0.3)
    assert evento is None

    # Após 0.5s - exibe
    evento = ind.atualizar(tempo_inicio + 0.6)
    assert evento is not None
    assert evento["evento"] == "indicador_exibido"
    assert evento["origem"] == 0

    # Expiração
    evento = ind.atualizar(tempo_inicio + 11.0)
    assert evento is not None
    assert evento["evento"] == "indicador_expirado"
    assert not ind.esta_ativo()


def test_oferta_com_proximidade():
    """Testa a integração de Oferta com proximidade."""
    import troca_127 as t
    from types import SimpleNamespace

    oferta = Oferta()
    oferta.proximidade.distancia_maxima = 10
    base_time = time.monotonic()

    # Sem proximidade - não deve permitir oferta
    pos_local = (0, 0, 0)
    pos_remoto = (20, 0, 0)
    quadro = 1
    assert not oferta.verificar_proximidade(pos_local, pos_remoto, quadro)

    # Com proximidade - deve permitir oferta
    pos_remoto = (5, 0, 0)
    for i in range(4):
        oferta.verificar_proximidade(pos_local, pos_remoto, quadro + i)
    assert oferta.proximidade.esta_proximo()

    # Tenta oferecer sem broto (n=0)
    oferta.tecla(0, base_time + 6, 0, pos_local, pos_remoto, quadro + 4)
    # Não deve criar oferta se n=0 (sem broto)
    assert oferta.origem == -1

    # Com broto (n=1) - oferta feita em base_time + 6, expira em base_time + 16
    oferta.tecla(0, base_time + 6, 1, pos_local, pos_remoto, quadro + 4)
    assert oferta.origem == 0

    # Expiração: após expiração, nova oferta é criada automaticamente (mesmo jogador)
    oferta.tecla(0, base_time + 17, 1, pos_local, pos_remoto, quadro + 4)
    # Após expiração, nova oferta é criada automaticamente (mesmo jogador tem item)
    assert oferta.origem == 0
    assert oferta.ate == base_time + 27


def test_quadro_repetido_salto_e_afastamento():
    from troca_127 import ProximidadeOferta
    prox = ProximidadeOferta(130, passo=2)
    for q in (100, 100, 100, 102, 106, 108):
        prox.atualizar((0, 0, 0), (100, 0, 0), q)
        assert not prox.esta_proximo()
    prox.atualizar((0, 0, 0), (100, 0, 0), 110)
    assert prox.esta_proximo()
    prox.atualizar((0, 0, 0), (131, 0, 0), 110)
    assert not prox.esta_proximo()


def test_distante_nao_abre_nem_confirma():
    o = Oferta()
    assert o.tecla(0, 0, 1, (0, 0, 0), (999, 0, 0), 1) is None
    assert o.origem == -1
    for q in range(2, 5):
        o.tecla(0, q, 1, (0, 0, 0), (1, 0, 0), q)
    assert o.origem == 0
    assert o.tecla(1, 5, 1, (0, 0, 0), (200, 0, 0), 5) is None
    assert o.origem == -1


def test_registro_atomico_sem_reenvio(tmp_path):
    p = tmp_path / "dupla.db"
    saldo(p, saldo(p), 0)
    with pytest.raises(RuntimeError):
        saldo(p, (0, 1), 0)
    db = sqlite3.connect(p)
    assert db.execute("SELECT versao,origem,antes,depois FROM entregas").fetchall() == [(1,0,1,0)]
    db.close()
