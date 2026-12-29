"""EV-86. Grades sintéticas, sem DOL, emulador ou saves."""
from pathlib import Path
import struct
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "core"))
from identificar_cultivo import Parcela, identificar, grupo_inicial
from coleta import ColetaHost, Item
import identificar_cultivo as campos
from dataclasses import replace

P = Parcela(2, 1, (-150.0, 0.0, 50.0), 3, 2)
CAT = {P.assinatura(): P}


def test_comparacao_nao_confunde_plantas_com_removiveis():
    t = campos.audit.Terreno(3, 16, 0, 1)
    a = {"a": t, "b": t, "c": t, "planta": campos.audit.Terreno(1, 1, 4, 1),
         "vazio": campos.audit.Terreno(0, 0, 0, 0), "fora": replace(t, variante=4)}
    b = dict(a, c=replace(t, atributo=2))
    assert campos.simular_disputa(a, b) == (1, 1, 1)
    assert campos.simular_disputa(a, a) == (2, 1, 0)
    with pytest.raises(ValueError):
        campos.simular_disputa(a, {})


def test_enderecos_de_matrizes():
    a = replace(P, dados=0x80493040)
    b = replace(P, dados=a.dados+48)
    campos._validar_intervalos([b, a])
    for incorreta in (P, replace(b, dados=a.dados+40), replace(b, dados=b.dados+1),
                      replace(b, dados=0x80499058)):
        with pytest.raises(ValueError):
            campos._validar_intervalos([a, incorreta])


def test_vinculo_com_matriz_de_outra_parcela():
    g = 0x91000000
    m = imagem(0, g)
    p = replace(P, dados=0x80494000)
    assert campos.identificar(m.__getitem__, (0, 0, 0), {p.assinatura(): p}) is None
    m[g+16] = m[g+0x100] = p.dados
    assert campos.identificar(m.__getitem__, (0, 0, 0), {p.assinatura(): p}) == p.origem(0, 0)


def imagem(indice, g):
    memoria = {0x80472AC8 + i*4: 0 for i in range(20)}
    memoria.update({0x80570FF4: 32, 0x805706D0: 7, 0x80472AC8 + indice*4: g,
                    g: 2, g+4: 3, g+8: g+0x100, g+12: 1, g+16: g+0xC00})
    for i, valor in enumerate((-200., 0., 0., 100., 0., 200.)):
        memoria[g+24+i*4] = int.from_bytes(struct.pack(">f", valor), "big")
    for i in range(6):
        memoria[g+0x100+i*0x9C] = g+0xC00+i*8
    return memoria


def test_recarregar_e_disputar():
    a, b = imagem(0, 0x91000000), imagem(19, 0x92000000)
    x = identificar(a.__getitem__, (0, 2, 1), CAT)
    y = identificar(b.__getitem__, (19, 2, 1), CAT)
    assert x == y == "campo/2/1/2/1"
    assert identificar(b.__getitem__, (19, 1, 1), CAT) != x
    host = ColetaHost(":memory:", "teste")
    try:
        item = Item("teste", 1, 1)
        primeira = host.observar_cultivo("area", x, 1, "pronto", item)
        assert host.coletar(1, "a", primeira) == "coletado"
        repetida = host.observar_cultivo("area", y, 2, "pronto", item)
        assert host.coletar(2, "b", repetida) == "indisponivel"
        assert host.mochila(2) == {}
    finally:
        host.fechar()


@pytest.mark.parametrize("offset", [0, 4, 8, 12, 16, 24, 28, 32, 36, 40, 44, 0x100])
def test_estrutura_alterada(offset):
    g = 0x91000000
    m = imagem(0, g)
    m[g+offset] += 1
    assert identificar(m.__getitem__, (0, 0, 0), CAT) is None


def test_ambiguidade_e_bordas():
    m = imagem(0, 0x91000000)
    for chave in [(20, 0, 0), (0, 3, 0), (0, 0, 2), (0, -1, 1)]:
        assert identificar(m.__getitem__, chave, CAT) is None
    m[0x80472ACC] = m[0x80472AC8]
    assert identificar(m.__getitem__, (0, 0, 0), CAT) is None


def test_matriz_sem_grade_carregada():
    parcela = Parcela(0, 0, (0., 0., 0.), 27, 15)
    palavras = {0x80493040+i*4: 0 for i in range(810)}
    palavras[0x80493040+404*8] = 0x00031000
    palavras[0x80493044+404*8] = 0x00010000
    dados = grupo_inicial(palavras.__getitem__, parcela)
    assert len(dados) == 405
    assert dados["campo/0/0/26/14"].item_previsto().codigo == 127

def sequencia_campo(sessao, inicio, variante=16, solo=0):
    return tuple(campos.LeituraCampo(sessao, inicio + i, {"campo/2/1/0/0": r})
                 for i, r in enumerate((
                     campos.Registro(3, 16, 0, 1, 0),
                     campos.Registro(0, 16, 0, 1, solo),
                     campos.Registro(3, variante, 0, 1, 0))))


def test_reaparecimento_exige_duas_trajetorias_compativeis():
    a = sequencia_campo("a", 1)
    b = sequencia_campo("b", 500, 17)
    assert campos.comparar_dupla(a, sequencia_campo("b", 99)) == (
        {"campo/2/1/0/0": campos.Registro(3, 16, 0, 1, 0).item_previsto()}, set())
    for outro in (b, sequencia_campo("b", 20, solo=1), sequencia_campo("b", 20, 4)):
        assert campos.comparar_dupla(a, outro) == ({}, {"campo/2/1/0/0"})
    assert not campos.comparar_reaparecimento(*sequencia_campo("a", 1, solo=2))


def test_recarga_quadro_repetido_e_origem_distinta():
    a, b, c = sequencia_campo("a", 10)
    for meio in (replace(b, sessao="recarga"), replace(b, quadro=10),
                 replace(b, celulas={"outra": next(iter(b.celulas.values()))})):
        with pytest.raises(ValueError):
            campos.comparar_reaparecimento(a, meio, c)
    with pytest.raises(ValueError):
        campos.comparar_dupla((a, b, c), (a, b, c))
    with pytest.raises(ValueError):
        campos.comparar_dupla((a, c), (a, b, c))


def test_leitura_preserva_instantaneo():
    dados = {"origem": campos.Registro(0, 0, 0, 0, 0)}
    leitura = campos.LeituraCampo("a", 1, dados)
    dados.clear()
    assert leitura.celulas["origem"].aceita_sorteio
    with pytest.raises(TypeError):
        leitura.celulas["origem"] = None


def test_sorteio_persistente_sem_duplicar(tmp_path):
    banco = tmp_path / "mundo.db"
    a = sequencia_campo("a", 1)
    b = sequencia_campo("b", 41)
    outro = sequencia_campo("b", 41, 17)
    origem = next(iter(a[0].celulas))
    objeto = campos.Objeto("removivel", "campo", origem, 1)
    item = Item(campos._codigo(a[0].celulas[origem].item_previsto()), 0, 0)
    host = ColetaHost(banco, "mundo")
    try:
        host.colocar(objeto, item)
        with pytest.raises(ValueError, match="retirada"):
            campos.avaliar_retirada(host, objeto, 1, a, b)
        assert host.coletar(2, "pedido", objeto) == "coletado"
        assert campos.avaliar_retirada(host, objeto, 1, a, outro) == "divergente"
        assert campos.avaliar_retirada(host, objeto, 2, a, b) == "aguarda_confirmacao"
    finally:
        host.fechar()
    host = ColetaHost(banco, "mundo")
    try:
        assert campos.avaliar_retirada(host, objeto, 2, a, b) == "aguarda_confirmacao"
        for revisao in (1, 2):
            with pytest.raises(ValueError, match="revisão"):
                campos.avaliar_retirada(host, objeto, revisao, a, outro)
        sem_a = sequencia_campo("a", 50, solo=1)
        sem_b = sequencia_campo("b", 80, solo=1)
        assert campos.avaliar_retirada(host, objeto, 3, sem_a, sem_b) == "inconclusivo"
        assert campos.avaliar_retirada(host, objeto, 4, sem_a, b) == "divergente"
        assert host.coletar(1, "novo", objeto) == "indisponivel"
        assert host.coletar(2, "pedido", objeto) == "coletado"
        assert not host.chao("campo") and not host.pertences(1)
        assert host.pertences(2) == {objeto: item}
    finally:
        host.fechar()


def test_lote_interrompido_retomado_e_repetido(tmp_path):
    import sqlite3

    banco = tmp_path / "lote.db"
    objetos = [campos.Objeto("removivel", "campo", f"campo/2/1/{i}/0", 1) for i in range(3)]
    x, y, z = objetos

    def grade(sessao, inicio, variante):
        seq = sequencia_campo(sessao, inicio)
        leituras = []
        for i, quadro in enumerate(seq):
            r = next(iter(quadro.celulas.values()))
            leituras.append(replace(quadro, celulas={
                x.origem: r,
                y.origem: replace(r, variante=variante) if i == 2 else r,
                z.origem: replace(r, solo=1) if i == 1 else r,
            }))
        return leituras

    a, b = grade("a", 10, 16), grade("b", 100, 17)
    item = Item(campos._codigo(a[0].celulas[x.origem].item_previsto()), 0, 0)
    host = ColetaHost(banco, "mundo")
    try:
        for i, objeto in enumerate(objetos):
            host.colocar(objeto, item)
            assert host.coletar(1 + i % 2, str(i), objeto) == "coletado"
        campos.avaliar_retiradas(host, objetos, 1, a, grade("b", 100, 16))
        host.db.execute("""
            CREATE TRIGGER interromper BEFORE INSERT ON sorteios
            WHEN NEW.revisao=2 AND (SELECT count(*) FROM sorteios WHERE revisao=2)=1
            BEGIN SELECT RAISE(ABORT, 'interrupcao'); END
        """)
        with pytest.raises(sqlite3.IntegrityError, match="interrupcao"):
            campos.avaliar_retiradas(host, objetos, 2, a, b)
        assert host.db.execute("SELECT revisao FROM sorteios").fetchall() == [(1,)] * 3
        assert host.db.execute("SELECT revisao FROM sorteios_pendentes").fetchall() == [(2,)] * 3
    finally:
        host.fechar()

    # A primeira retomada também falha. Abrir outro mundo não consome a fila.
    with pytest.raises(sqlite3.IntegrityError, match="interrupcao"):
        ColetaHost(banco, "mundo")
    outro = ColetaHost(banco, "outro")
    try:
        assert outro.db.execute("SELECT revisao FROM sorteios").fetchall() == [(1,)] * 3
        assert outro.db.execute("SELECT revisao FROM sorteios_pendentes").fetchall() == [(2,)] * 3
        outro.db.execute("DROP TRIGGER interromper")
    finally:
        outro.fechar()

    esperado = {x: "aguarda_confirmacao", y: "divergente", z: "inconclusivo"}
    for _ in range(2):
        host = ColetaHost(banco, "mundo")
        try:
            assert not host.db.execute("SELECT 1 FROM sorteios_pendentes").fetchall()
            assert dict(host.db.execute("SELECT origem,decisao FROM sorteios WHERE revisao=2")) == {
                obj.origem: decisao for obj, decisao in esperado.items()}
            assert campos.avaliar_retiradas(host, reversed(objetos), 2, a, b) == esperado
            for lote in ([], [x, x], [x, replace(y, area="outra")], [x, replace(y, spawn=2)]):
                with pytest.raises(ValueError):
                    campos.avaliar_retiradas(host, lote, 3, a, b)
            assert host.db.execute("SELECT revisao FROM sorteios").fetchall() == [(2,)] * 3
            assert not host.db.execute("SELECT 1 FROM sorteios_pendentes").fetchall()
            assert host.pertences(1) == {x: item, z: item}
            assert host.pertences(2) == {y: item}
            assert not host.chao("campo")
        finally:
            host.fechar()


def test_queda_do_processo_apos_gravar_fila(tmp_path):
    import subprocess

    banco = tmp_path / "queda.db"
    programa = """
import os
import sys
sys.path.insert(0, sys.argv[1])
from coleta import ColetaHost, Item, Objeto

host = ColetaHost(sys.argv[2], 'teste')
obj = Objeto('removivel', 'campo', 'origem', 1)
item = Item('original', 0, 0)
host.colocar(obj, item)
if host.coletar(1, 'pedido', obj) != 'coletado':
    raise RuntimeError('coleta recusada')
host.db.create_function('encerrar_teste', 0, lambda: os._exit(42))
host.db.execute('''CREATE TEMP TRIGGER queda AFTER INSERT ON sorteios
                   BEGIN SELECT encerrar_teste(); END''')
host.avaliar_sorteio(obj, item, 1, 'novo', 'novo', trajetorias_iguais=True)
"""
    core = Path(__file__).resolve().parents[1] / "core"
    resultado = subprocess.run([sys.executable, "-I", "-c", programa, str(core), str(banco)],
                               timeout=20)
    assert resultado.returncode == 42
    host = ColetaHost(banco, "teste")
    try:
        assert host.db.execute("SELECT revisao,decisao FROM sorteios").fetchall() == [
            (1, "aguarda_confirmacao")]
        assert not host.db.execute("SELECT 1 FROM sorteios_pendentes").fetchall()
        obj = campos.Objeto("removivel", "campo", "origem", 1)
        assert host.pertences(1) == {obj: Item("original", 0, 0)}
        assert not host.pertences(2) and not host.chao("campo")
    finally:
        host.fechar()
