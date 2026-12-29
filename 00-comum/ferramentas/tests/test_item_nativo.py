"""EV-70. Só dados sintéticos, sem depender do Dolphin."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import auditar_item_s05 as audit

P, O = 0x929E48E0, 0x91000000


@pytest.fixture
def memoria():
    return {
        0x804863D8: P, P: 0x803500D0, P + 0x70: 0x929FC940,
        P + 0xA48: O, P + 0xA68: 0, P + 0xA6C: 4,
        P + 0xA4C: 0x02E80101, 0x805711B0: 0x02E80101,
        P + 0x290: 0, P + 0xA58: 0x20, P + 0xA50: 0x02E80101,
        O: 0x80355C70, O + 0x9C: P, O + 0x7C: 1, O + 0x98: 0,
        O + 0xA0: 21, O + 0x74: 0x123, O + 0x78: 0x0703FFFF,
    }


def test_trocas_mesmo_endereco(memoria):
    for objeto, codigo, esperado in [
        (0, 0, "sem vínculo"), (O, 0x123, "candidato 01230307"),
        (O, 2, "candidato 00020307"), (0, 2, "sem vínculo"),
        (O, 0x123, "candidato 01230307"),
    ]:
        memoria[P + 0xA48] = objeto
        memoria[O + 0x74] = codigo
        assert audit.diagnosticar(memoria.__getitem__) == esperado


@pytest.mark.parametrize("campo,valor", [
    (P, 1), (P + 0x70, 0), (P + 0xA68, O), (P + 0xA6C, 2),
    (P + 0xA4C, 0), (0x805711B0, 0), (O, 0), (O + 0x9C, P + 4),
    (O + 0x74, 0x2E8), (O + 0x78, 0x07000000), (O + 0x98, 1),
    (O + 0x7C, 0), (O + 0xA0, 5), (P + 0xA48, O + 1),
])
def test_ambiguo(memoria, campo, valor):
    memoria[campo] = valor
    assert audit.diagnosticar(memoria.__getitem__) == "desconhecido"


@pytest.mark.parametrize("campo,valor", [(0x290, 0x11), (0x290, 0x12),
                                         (0xA50, 0x00120101), (0xA58, 0x11)])
def test_troca_sem_vinculo(memoria, campo, valor):
    memoria[P + 0xA48] = 0
    memoria[P + campo] = valor
    assert audit.diagnosticar(memoria.__getitem__) == "desconhecido"


def test_incompleto(memoria):
    for campo in memoria:
        parcial = memoria.copy()
        del parcial[campo]
        assert audit.diagnosticar(parcial.__getitem__) == "desconhecido"


def tabela(*valores):
    palavras = {0x80499240 + 4*i: 0x02E80000 for i in range(60)}
    for indice, valor in valores:
        palavras[0x80499240 + 4*indice] = valor
    return audit.ler_inventario(palavras.__getitem__)


def test_limites_e_codigo_zero():
    itens = tabela((0, 0x00000101), (1, 0x02E80101), (59, 0x027B0302))
    assert len(itens) == 60
    assert itens[0] == audit.Celula(0, 1, 1)
    assert itens.count(None) == 58
    assert itens[-1] == audit.Celula(635, 3, 2)


def test_ordenacao_e_divisao_nao_sao_coleta():
    a = tabela((0, 0x027B0301))
    b = tabela((3, 0x027B0101), (59, 0x027B0201))
    assert audit.variacao_inventario(a, b) == {}
    c = tabela((0, 0x027B0101), (1, 0x027B0102), (2, 0x00000101))
    assert audit.variacao_inventario(b, c) == {(635, 1): -2, (635, 2): 1, (0, 1): 1}
    with pytest.raises(ValueError):
        audit.variacao_inventario(a, b[:-1])


@pytest.mark.parametrize("valor", [None, -1, 2**32, 0x02E90101, 0x007F0001])
def test_celula_invalida_interrompe_leitura(valor):
    with pytest.raises(ValueError):
        tabela((59, valor))


def test_catalogo_byte_e_passo():
    ler = {0x804A1A14: 0xAABB63DD, 0x804A1A48: 0xAABB01DD}.__getitem__
    assert audit.limite_pilha(ler, 0) == 99
    assert audit.limite_pilha(ler, 1) == 1
    with pytest.raises(ValueError):
        audit.limite_pilha(ler, 0x2E8)


def test_prioridade_pilha_e_elegibilidade():
    itens = tabela((1, 0x00000102), (2, 0x00006201), (3, 0x00000101))
    entrada = audit.Celula(0, 1, 1)
    permitido = [True] * 60
    assert audit.prever_destino(itens, entrada, 99, permitido) == 2
    assert audit.prever_destino(itens, audit.Celula(0, 2, 1), 99, permitido) == 3
    permitido[2] = permitido[3] = False
    assert audit.prever_destino(itens, entrada, 99, permitido) == 0
    assert audit.prever_destino(itens, entrada, 99, [False]*60) is None
    assert audit.prever_destino((entrada,)*60, entrada, 1, [True]*60) is None
    with pytest.raises(ValueError):
        audit.prever_destino(itens, entrada, 99, [None]*60)


@pytest.mark.parametrize("categoria", [0, 18, 19, 20, 21, 25])
def test_filtros_por_grade(categoria):
    dados = {0x80499240 + 4*i: 0x02E80000 for i in range(64)}
    dados[0x804A1A14] = (categoria << 24) | (99 << 8)
    dados[0x8049933C] = 0x00006201
    entrada = audit.Celula(0, 1, 1)
    assert audit.prever_grade(dados.__getitem__, entrada, grade="mochila") == 0
    esperado = 3 if categoria in (19, 20) else None
    assert audit.prever_grade(dados.__getitem__, entrada, grade="quatro") == esperado
    dados[0x8049933C] = 0x00006301
    esperado = 0 if categoria in (19, 20) else None
    assert audit.prever_grade(dados.__getitem__, entrada, grade="quatro") == esperado


def test_grades_independentes_e_cheias():
    dados = {0x80499330 + 4*i: 0x00006301 for i in range(4)}
    dados[0x804A1A14] = 0x13006300
    entrada = audit.Celula(0, 1, 1)
    assert audit.prever_grade(dados.__getitem__, entrada, grade="quatro") is None
    with pytest.raises(ValueError):
        audit.prever_grade(dados.__getitem__, entrada, grade="outra")
    with pytest.raises(ValueError):
        audit.prever_grade(dados.__getitem__, audit.Celula(0x2E8, 1, 1), grade="quatro")


@pytest.mark.parametrize("tipo,v,estagio,codigo", [
    (1, 0, 4, 37), (1, 15, 4, None), (1, 1, 3, None),
    (2, 15, 4, 70), (2, 16, 4, 82), (2, 1, 3, None),
    (3, 4, 0, None), (3, 5, 0, 71), (3, 15, 0, 81),
    (3, 16, 0, 127), (3, 17, 0, 128), (3, 18, 0, None), (0, 0, 4, None),
])
def test_terreno(tipo, v, estagio, codigo):
    item = audit.Terreno(tipo, v, estagio, 0x83).item_previsto()
    assert item == (None if codigo is None else audit.Celula(codigo, 1, 3))


def test_alvo_terreno_e_efeitos(memoria):
    import struct

    def f(n):
        return int.from_bytes(struct.pack(">f", n), "big")

    grade, base, reg = 0x91010000, 0x91020000, 0x91030000
    ler = memoria.__getitem__
    assert audit.alvo_terreno(ler) is None
    memoria.update({
        P + 0x290: 10, P + 0x99C: f(100), P + 0x9A4: f(50),
        0x80472AC8: 0, 0x80472ACC: grade, grade: 4, grade + 4: 4, grade + 8: base,
        grade + 0x18: f(-100), grade + 0x20: f(-100),
        grade + 0x24: f(299), grade + 0x2C: f(299),
        base + 6 * 0x9C: reg, reg: 0x00010004, reg + 4: 0x00830000,
    })
    antes = audit.alvo_terreno(ler)
    assert antes == ((1, 2, 1), audit.Terreno(1, 0, 4, 131))
    memoria[reg], memoria[reg + 4] = 0x00010003, 0x00030000
    memoria[P + 0x290] = 0
    depois = audit.reler_terreno(ler, antes[0])

    def comparar(fim, mochila=(), mao="candidato 00250103"):
        return audit.comparar_coleta(antes, fim, "sem vínculo", mao, tabela(), tabela(*mochila))

    assert comparar(depois) == "retorno ao estágio 3"
    assert comparar(antes) == "inconclusivo"
    assert comparar(depois, mao="desconhecido") == "inconclusivo"
    assert comparar(((1, 3, 1), depois[1])) == "inconclusivo"
    assert comparar(depois, [(0, 0x00250103)]) == "aumento simultâneo na mochila"
    memoria[reg] = 0
    assert comparar(audit.reler_terreno(ler, antes[0])) == "remoção"
    memoria[0x80472ACC] = 0
    assert comparar(audit.reler_terreno(ler, antes[0])) == "inconclusivo"


BASE = 0x80499240
QUADRO = 0x80570FF4


@pytest.fixture
def guardar(memoria):
    memoria.update({BASE + i * 4: 0x02E80000 for i in range(60)})
    memoria[QUADRO] = 100
    memoria[0x804A1A14 + 0x34 * 0x123] = 99 << 8

    def comparar(alteracoes):
        fim = {**memoria, QUADRO: 101, **alteracoes}
        return audit.comparar_armazenamento(memoria.__getitem__, fim.__getitem__)
    return comparar


def test_guardar_em_etapas(guardar):
    credito = {BASE: 0x01230307}
    assert guardar(credito) == "inconclusivo"
    for campo in (0x290, 0xA58):
        assert guardar({**credito, P + campo: 17}) == "retirada da mão em andamento"
    assert guardar({**credito, P + 0xA48: 0}) == "vaga preenchida"


def test_pilha_inteira_antes_da_vaga(memoria, guardar):
    memoria[BASE + 4] = 0x01236007
    assert guardar({BASE + 4: 0x01236307, P + 0xA48: 0}) == "pilha incrementada"
    assert guardar({BASE: 0x01230307, P + 0xA48: 0}) == "inconclusivo"
    memoria[BASE + 4] = 0x01236107
    assert guardar({BASE: 0x01230307, P + 0xA48: 0}) == "vaga preenchida"


def test_sem_vaga_nao_divide_entre_pilhas(memoria, guardar):
    memoria.update({BASE + i * 4: 0x01236207 for i in range(60)})
    assert guardar({}) == "sem espaço compatível e mão preservada"
    assert guardar({P + 0xA48: 0}) == "inconclusivo"
    assert guardar({BASE: 0x01236307}) == "inconclusivo"


@pytest.mark.parametrize("mudanca", [
    {QUADRO: 100}, {QUADRO: 99}, {0x804863D8: 0}, {P + 0xA68: O},
    {BASE: 0x01230207}, {BASE: 0x01230308}, {BASE + 4: 0x01230307},
])
def test_guardar_recusa_ambiguidade(guardar, mudanca):
    assert guardar({BASE: 0x01230307, P + 0xA48: 0, **mudanca}) == "inconclusivo"


def test_ciclo_do_cultivo():
    grade, base, registro = 0x91010000, 0x91020000, 0x91030000
    dados = {0x805706D0: 7, 0x805706E8: 2, 0x80499128: 33 << 8,
             0x80472AC8: grade, grade: 1, grade+4: 1, grade+8: base,
             base: registro, 0x80472B50: 0x06010108, registro+4: 0x00010000}

    def ler(frame, estagio, tipo=1, variante=1):
        dados[0x80570FF4] = frame
        dados[registro] = tipo << 16 | variante << 8 | estagio
        return audit.amostrar_cultivo(dados.__getitem__, (0, 0, 0))

    a, b, c = ler(1, 4), ler(2, 3), ler(3, 4)
    assert a.regra == audit.RegraCultivo(6, 1, True)
    assert audit.verificar_rebrota(a, b, c) == "ciclo compatível"
    for meio in (None, a, c, ler(2, 4), ler(2, 2), ler(2, 0, 0)):
        assert audit.verificar_rebrota(a, meio, c) == "inconclusivo"
    dados[0x80499128] = 34 << 8
    assert audit.verificar_rebrota(a, b, ler(3, 4)) == "inconclusivo"
    dados[0x80499128] = 33 << 8
    dados[0x80472B50] = 0x06010008
    assert audit.verificar_rebrota(a, b, ler(3, 4)) == "inconclusivo"
    assert audit.verificar_rebrota(ler(1, 4), ler(2, 0, 0), ler(3, 4)) == "remoção observada"
    dados[0x80472B50] = 0x06010107
    assert ler(3, 4) is None
    dados[grade] = 0
    assert ler(3, 0, 0) is None
    dados[0x80472AC8] = 0
    assert ler(3, 4) is None


def test_regra_tipo_dois_e_exclusao():
    assert audit.regra_colheita({0x80472C60: 0x0101004C}.__getitem__, 2, 0).retorna is False
    for tipo, variante in [(1, 18), (2, 19), (3, 0), (1, -1)]:
        with pytest.raises(ValueError):
            audit.regra_colheita({}.__getitem__, tipo, variante)
    assert audit.Terreno(1, 15, 4, 1).item_previsto() is None


def test_bloco():
    assert audit.descompactar(b"\x10a\x01\x00\x50bcdef", 10) == b"aaaaabcdef"
    for bloco in (b"\xf0", b"\x10", b"\x00\x00\x00", b"\x10a\x01\x00", b"\x10a"):
        with pytest.raises(ValueError):
            audit.descompactar(bloco, 2)
    with pytest.raises(ValueError):
        audit.abrir(b"desconhecido", 3)
    with pytest.raises(ValueError):
        audit.verificar_dol(b"desconhecido")
