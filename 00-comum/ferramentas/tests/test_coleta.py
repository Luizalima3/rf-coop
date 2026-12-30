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


def test_recibo_entrega_sobrevive_reinicio_e_devolucao(tmp_path):
    caminho = tmp_path/"mundo.db"
    h = ColetaHost(caminho, "teste")
    try:
        h.colocar(OBJ, ITEM)
        h.coletar(1, "a", OBJ)
        with pytest.raises(ValueError):
            h.entregar(1, "a", OBJ, validar=lambda: None)
        assert h.entregar(1, "b", OBJ, validar=lambda: None) == "entregue"
    finally:
        h.fechar()
    h = ColetaHost(caminho, "teste")
    try:
        assert h.consultar_pedido(1, "b") == "entregue"
        assert h.pertences(2) == {OBJ: ITEM}
        assert h.entregar(2, "c", OBJ, validar=lambda: None) == "entregue"
        assert h.entregar(1, "b", OBJ, validar=lambda: pytest.fail("reenvio")) == "entregue"
        assert h.pertences(1) == {OBJ: ITEM} and not h.pertences(2)
        with pytest.raises(ValueError):
            h.coletar(1, "b", OBJ)
    finally:
        h.fechar()


@pytest.fixture
def host(tmp_path):
    h = ColetaHost(tmp_path/"mundo.db", "teste")
    h.colocar(OBJ, ITEM)
    yield h
    h.fechar()


def test_comparar_grade_com_busca_offline(tmp_path):
    import random
    sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
    from auditar_item_s05 import Celula, prever_destino

    rng = random.Random(78)
    h = ColetaHost(tmp_path/"grades.db", "comparacao")
    # Atributo opaco representado por nivel apenas nesta correspondência sintética.
    modelos = [(635, 1, 1), (127, 1, 99), (127, 2, 99), (0, 1, 99)]
    h.configurar_mochila(1, vagas=60, por_pilha=99, por_codigo={"635": 1})
    try:
        for caso in range(20):
            grade = []
            linhas = []
            for pos in range(60):
                if caso == 0 or (caso > 2 and caso % 2 and rng.randrange(5) == 0):
                    grade.append(None)
                    continue
                codigo, atributo, limite = rng.choice(modelos)
                if caso == 2:
                    codigo, atributo, limite = 127, 1, 99
                n = limite if caso == 1 else 98 if caso == 2 else rng.randint(1, limite)
                grade.append(Celula(codigo, n, atributo))
                linhas.extend((h.mundo, "teste", "grade", str(pos), i, str(codigo), 0,
                               atributo, 1, pos) for i in range(n))
            with h.db:
                h.db.execute("DELETE FROM objetos WHERE mundo=?", (h.mundo,))
                h.db.executemany("""
                    INSERT INTO objetos (mundo,categoria,area,origem,spawn,codigo,qualidade,nivel,dono,posicao)
                    VALUES (?,?,?,?,?,?,?,?,?,?)
                """, linhas)
            for codigo, atributo, limite in modelos:
                for n in sorted({1, limite, min(3, limite)}):
                    esperado = prever_destino(grade, Celula(codigo, n, atributo), limite, [True]*60)
                    obtido = h.prever_lote(1, Item(str(codigo), 0, atributo), n)
                    assert obtido == esperado, (caso, codigo, atributo, n)
    finally:
        h.fechar()


def test_fragmentacao_e_reinicio(host, tmp_path):
    host.configurar_mochila(1, vagas=3, por_pilha=99)
    for i in range(294):
        unidade = replace(OBJ, spawn=i+1)
        host.colocar(unidade, ITEM)
        assert host.coletar(1, str(i), unidade) == "coletado"
    assert host.mover(1, OBJ, 2)
    assert host.mover(1, replace(OBJ, spawn=100), 2)
    assert host.pilhas(1) == {i: (ITEM, 98) for i in range(3)}
    assert host.prever_lote(1, ITEM, 3) is None
    assert host.prever_lote(1, ITEM, 1) == 0
    host.fechar()
    novo = ColetaHost(tmp_path/"mundo.db", "teste")
    try:
        assert novo.posicoes(1)[OBJ] == 2
        assert novo.prever_lote(1, ITEM, 3) is None
        novo.configurar_mochila(1, vagas=4, por_pilha=99)
        assert novo.prever_lote(1, ITEM, 3) == 3
        assert novo.mochila(1) == {ITEM: 294}
    finally:
        novo.fechar()


def test_ordem_e_restricoes(host):
    host.configurar_mochila(1, vagas=3, por_pilha=2)
    host.coletar(1, "a", OBJ)
    assert host.mover(1, OBJ, 2)
    assert host.prever_lote(1, ITEM, 1) == 2
    assert host.prever_lote(1, ITEM, 2) == 0
    with pytest.raises(ValueError):
        host.configurar_mochila(1, vagas=2, por_pilha=2)
    outra = replace(OBJ, spawn=2)
    host.colocar(outra, replace(ITEM, nivel=2))
    host.coletar(1, "b", outra)
    assert not host.mover(1, outra, 2)
    assert not host.mover(1, outra, 3)
    with pytest.raises(ValueError):
        host.mover(2, outra, 1)
    assert host.posicoes(1) == {OBJ: 2, outra: 0}


def test_cultivo_reinicio_e_revisoes(host, tmp_path):
    primeira = host.observar_cultivo("fazenda", "a", 1, "pronto", ITEM)
    assert host.observar_cultivo("fazenda", "a", 1, "pronto", ITEM) == primeira
    assert host.coletar(1, "p", primeira) == "coletado"
    host.observar_cultivo("fazenda", "a", 2, "incerto")
    host.fechar()
    novo = ColetaHost(tmp_path/"mundo.db", "teste")
    try:
        assert novo.ultima_revisao_cultivo("fazenda", "a") == 2
        assert novo.ultima_revisao_cultivo("fazenda", "b") == 0
        assert novo.observar_cultivo("fazenda", "a", 3, "pronto", ITEM) == primeira
        assert not novo.chao("fazenda")
        with pytest.raises(ValueError):
            novo.observar_cultivo("fazenda", "a", 2, "crescendo")
        with pytest.raises(ValueError):
            novo.observar_cultivo("fazenda", "a", 3, "crescendo")
        with pytest.raises(ValueError):
            novo.observar_cultivo("fazenda", "a", 4, "pronto", replace(ITEM, nivel=5))
        novo.observar_cultivo("fazenda", "a", 4, "crescendo")
        novo.observar_cultivo("fazenda", "a", 5, "crescendo")
        segunda = novo.observar_cultivo("fazenda", "a", 6, "pronto", ITEM)
        assert segunda == replace(primeira, spawn=2)
        assert novo.coletar(1, "p", primeira) == "coletado"
        assert novo.chao("fazenda") == {segunda: ITEM}
        assert novo.coletar(2, "p", segunda) == "coletado"
        assert novo.pertences(1) == {primeira: ITEM}
        assert novo.pertences(2) == {segunda: ITEM}
    finally:
        novo.fechar()


def test_cultivo_suspenso_ou_substituido(host):
    a = host.observar_cultivo("campo", "a", 1, "pronto", ITEM)
    with pytest.raises(ValueError):
        host.colocar(replace(a, spawn=2), ITEM)
    host.observar_cultivo("campo", "a", 2, "incerto")
    assert not host.chao("campo")
    assert host.coletar(1, "sem_leitura", a) == "cultivo_inativo"
    assert host.observar_cultivo("campo", "a", 3, "pronto", ITEM) == a
    assert host.chao("campo") == {a: ITEM}
    host.observar_cultivo("campo", "a", 4, "crescendo")
    b = host.observar_cultivo("campo", "a", 5, "pronto", ITEM)
    assert host.coletar(1, "atrasado", a) == "cultivo_inativo"
    assert host.chao("campo") == {b: ITEM}
    assert not host.mochila(1)


def test_cultivo_publicacao_atomica(host):
    host.observar_cultivo("campo", "a", 1, "crescendo")
    host.db.execute("""CREATE TRIGGER falha_ciclo BEFORE UPDATE ON cultivos
                       BEGIN SELECT RAISE(ABORT, 'falha simulada'); END""")
    with pytest.raises(sqlite3.IntegrityError):
        host.observar_cultivo("campo", "a", 2, "pronto", ITEM)
    assert host.ultima_revisao_cultivo("campo", "a") == 1
    assert not host.chao("campo")
    host.db.execute("DROP TRIGGER falha_ciclo")
    a = host.observar_cultivo("campo", "a", 2, "pronto", ITEM)
    assert a.spawn == 1
    assert host.chao("campo") == {a: ITEM}


def test_migracao_banco_antigo(tmp_path):
    caminho = tmp_path/"antigo.db"
    db = sqlite3.connect(caminho)
    db.executescript("""
        CREATE TABLE objetos (mundo,categoria,area,origem,spawn,codigo,qualidade,nivel,dono,
                              PRIMARY KEY(mundo,categoria,area,origem,spawn));
        INSERT INTO objetos VALUES ('m','a','b','c',1,'x',1,1,1),
                                    ('m','a','b','c',2,'x',1,1,1),
                                    ('m','a','b','c',3,'x',1,1,NULL);
    """)
    db.close()
    h = ColetaHost(caminho, "m")
    try:
        assert h.pilhas(1) == {0: (Item("x", 1, 1), 2)}
        assert len(h.chao("b")) == 1
        h.colocar(OBJ, ITEM)
        assert h.coletar(2, "novo", OBJ) == "coletado"
    finally:
        h.fechar()


def test_limites_por_codigo_reinicio_e_reversao(host, tmp_path):
    host.configurar_mochila(1, vagas=2, por_pilha=1, por_codigo={ITEM.codigo: 99})
    for i in range(1, 4):
        obj = replace(OBJ, spawn=i)
        host.colocar(obj, ITEM)
        assert host.coletar(1, str(i), obj) == "coletado"
    with pytest.raises(ValueError):
        host.configurar_mochila(1, vagas=2, por_pilha=1, por_codigo={})
    host.fechar()
    outro = ColetaHost(tmp_path/"mundo.db", "teste")
    try:
        outro.configurar_mochila(1, vagas=2, por_pilha=1)
        for i, esperado in [(4, "coletado"), (5, "mochila_cheia")]:
            obj = replace(OBJ, spawn=i)
            outro.colocar(obj, replace(ITEM, codigo="ferramenta"))
            assert outro.coletar(1, str(i), obj) == esperado
        assert outro.mochila(1)[ITEM] == 3
    finally:
        outro.fechar()


@pytest.mark.parametrize("mapa", [{"": 1}, {"a": True}, {"a": 0}, [], {"a": 2**63}])
def test_limites_por_codigo_invalidos(host, mapa):
    with pytest.raises(ValueError):
        host.configurar_mochila(1, vagas=1, por_pilha=1, por_codigo=mapa)


def test_ultima_vaga_em_duas_conexoes(host, tmp_path):
    host.configurar_mochila(1, vagas=1, por_pilha=1)
    segundo = replace(OBJ, spawn=2)
    host.colocar(segundo, ITEM)
    barreira = Barrier(2, timeout=5)

    def tentar(obj):
        outro = ColetaHost(tmp_path/"mundo.db", "teste")
        try:
            barreira.wait()
            return outro.coletar(1, str(obj.spawn), obj)
        finally:
            outro.fechar()

    with ThreadPoolExecutor(2) as pool:
        assert sorted(pool.map(tentar, (OBJ, segundo))) == ["coletado", "mochila_cheia"]
    assert host.mochila(1) == {ITEM: 1}
    restante, = host.chao("horta")
    assert restante not in host.pertences(1)
    assert host.coletar(2, "parceiro", restante) == "coletado"


@pytest.mark.parametrize("diferente", [replace(ITEM, qualidade=3), replace(ITEM, nivel=2),
                                       replace(ITEM, codigo="outro")])
def test_pilhas_e_reenvios(host, diferente):
    host.configurar_mochila(1, vagas=1, por_pilha=2)
    assert host.coletar(1, "a", OBJ) == "coletado"
    outro = replace(OBJ, spawn=2)
    host.colocar(outro, diferente)
    assert host.coletar(1, "b", outro) == "mochila_cheia"
    igual = replace(OBJ, spawn=3)
    host.colocar(igual, ITEM)
    assert host.coletar(1, "c", igual) == "coletado"
    with pytest.raises(ValueError):
        host.configurar_mochila(1, vagas=1, por_pilha=1)
    host.configurar_mochila(1, vagas=2, por_pilha=2)
    assert host.coletar(1, "b", outro) == "mochila_cheia"
    assert host.coletar(1, "d", outro) == "coletado"
    assert host.mochila(1) == {ITEM: 2, diferente: 1}


@pytest.mark.parametrize("vagas,pilha", [(-1, 1), (1, 0), (True, 1), (2, 1.5), (2**63, 2)])
def test_limites_invalidos(host, vagas, pilha):
    with pytest.raises(ValueError):
        host.configurar_mochila(1, vagas=vagas, por_pilha=pilha)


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
