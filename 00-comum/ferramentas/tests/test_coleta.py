from concurrent.futures import ThreadPoolExecutor
from dataclasses import replace
from pathlib import Path
import sqlite3
import sys
from threading import Barrier

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "core"))
from coleta import ColetaHost, Item, Objeto


OBJ = Objeto("fruto", "horta", "planta-a", 1)
ITEM = Item("fruta-teste", 2, 1)


@pytest.fixture
def host(tmp_path):
    h = ColetaHost(tmp_path/"mundo.db", "teste")
    h.colocar(OBJ, ITEM)
    yield h
    h.fechar()


def test_disputa_e_reinicio(host, tmp_path):
    barreira = Barrier(2, timeout=5)
    def tentar(j):
        h = ColetaHost(tmp_path/"mundo.db", "teste")
        try:
            barreira.wait()
            return h.coletar(j, "p", OBJ)
        finally:
            h.fechar()
    with ThreadPoolExecutor(2) as pool:
        resultados = list(pool.map(tentar, (1, 2)))
    assert sorted(resultados) == ["coletado", "indisponivel"]
    host.fechar()
    h = ColetaHost(tmp_path/"mundo.db", "teste")
    try:
        h.colocar(OBJ, ITEM)
        assert not h.chao("horta")
        for j, resultado in enumerate(resultados, 1):
            assert h.coletar(j, "p", OBJ) == resultado
            assert h.coletar(j, "outro", OBJ) == "indisponivel"
            assert h.mochila(j) == ({ITEM: 1} if resultado == "coletado" else {})
    finally:
        h.fechar()


def test_geracao_atributos_e_reenvio(host):
    nova = replace(OBJ, spawn=2)
    assert host.coletar(2, "cedo", nova) == "inexistente"
    host.colocar(nova, replace(ITEM, nivel=2))
    assert host.coletar(2, "cedo", nova) == "inexistente"
    with pytest.raises(ValueError):
        host.coletar(2, "cedo", OBJ)
    with pytest.raises(ValueError):
        host.colocar(OBJ, replace(ITEM, qualidade=4))
    for i, item in enumerate((OBJ, nova, replace(OBJ, origem="planta-b"))):
        if i == 2:
            host.colocar(item, ITEM)
        assert host.coletar(1, str(i), item) == "coletado"
    assert host.mochila(1) == {ITEM: 2, replace(ITEM, nivel=2): 1}


def test_falha_reverte_transferencia(host):
    host.db.execute("""CREATE TRIGGER falha BEFORE INSERT ON pedidos
                       BEGIN SELECT RAISE(ABORT, 'falha simulada'); END""")
    with pytest.raises(sqlite3.IntegrityError):
        host.coletar(1, "a", OBJ)
    assert host.chao("horta") == {OBJ: ITEM}
    assert not host.mochila(1)
    host.db.execute("DROP TRIGGER falha")
    assert host.coletar(2, "a", OBJ) == "coletado"


def test_isolamento(host, tmp_path):
    outro = ColetaHost(tmp_path/"mundo.db", "outro")
    try:
        assert not outro.chao("horta")
        assert outro.coletar(1, "p", OBJ) == "inexistente"
        assert host.coletar(1, "p", OBJ) == "coletado"
        assert not outro.mochila(1)
    finally:
        outro.fechar()


@pytest.mark.parametrize("j", [True, 0, 3, 1.0])
def test_jogador_invalido(host, j):
    with pytest.raises(ValueError):
        host.coletar(j, "p", OBJ)
    assert host.chao("horta") == {OBJ: ITEM}
