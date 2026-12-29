"""EV-81. Sequências sintéticas sem processos ou arquivos de jogo."""
from dataclasses import replace
from pathlib import Path
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import observar_mochila as obs

P, O = 0x929E48E0, 0x91000000


@pytest.fixture
def quadros(monkeypatch):
    mc = obs.mc
    mundo = mc.Mundo(1, 2, 33, 7, False, mc.Calendario(0, 0, 0, 4, 7, 36, 15))
    dados = {
        mc.JOGADOR: P, P: 0x803500D0, P+0x70: 0x929FC940,
        P+0xA68: 0, P+0xA6C: 4, P+0xA4C: 0x02E80101, 0x805711B0: 0x02E80101,
        P+0x290: 0, P+0xA58: 0x20, P+0xA50: 0x02E80101,
        O: 0x80355C70, O+0x9C: P, O+0x7C: 1, O+0x98: 0, O+0xA0: 21,
        O+0x78: 0x01010000, 0x804A1A14: 99 << 8, 0x804A1A48: 1 << 8,
    }
    monkeypatch.setattr(mc, "ler", lambda sl: mundo)

    def ler(codigo, quantidade=0, cheia=False, acao=0, pendente=0x20, bloqueado=False,
            posicao=0, atributo=1):
        nonlocal mundo
        mundo = replace(mundo, frame=mundo.frame+1, ocupado=bloqueado,
                        contexto=mc.Contexto.CONTROLE_BLOQUEADO if bloqueado else mc.Contexto.LIVRE)
        dados[mc.FRAME] = mundo.frame
        dados[P+0x290] = acao
        dados[P+0xA58] = pendente
        dados[P+0xA48] = O if codigo is not None else 0
        dados[O+0x74] = codigo
        for i in range(60):
            dados[obs.BASE + i*4] = 0x00006301 if cheia else 0x02E80000
        if quantidade:
            dados[obs.BASE + 4*posicao] = quantidade << 8 | atributo
        return obs.capturar(obs.Imagem(dados.__getitem__))
    return ler


def estabilizar(seq, ler, *args):
    for _ in range(3):
        seq.observar(ler(*args))


def test_sequencia(quadros):
    seq = obs.Sequencia()
    for codigo in (None, 1, 0, None, 1):
        estabilizar(seq, quadros, codigo)
        seq.marcar()
    assert len(seq.marcas) == 5


def test_repeticao_e_interrupcao(quadros):
    seq = obs.Sequencia()
    a = quadros(None)
    for _ in range(4):
        seq.observar(a)
    assert "aguarde" in seq.marcar()
    estabilizar(seq, quadros, None)
    seq.marcar()
    estabilizar(seq, quadros, 0)
    seq.marcar()
    estabilizar(seq, quadros, 0)
    assert "incompatível" in seq.marcar()
    seq.observar(None)
    assert "aguarde" in seq.marcar()
    seq.observar(replace(quadros(1), contexto=(3, 33, P, 0x929FC940)))
    assert not seq.marcas


@pytest.mark.parametrize("antes,depois,resultado", [
    ((0,), (None, 1), "vaga preenchida | apenas antes e depois"),
    ((0, 1), (None, 2), "pilha incrementada | apenas antes e depois"),
    ((0, 0, True), (0, 0, True), "sem espaço compatível e mão preservada"),
    ((0,), (None,), "inconclusivo"),
    ((0,), (0, 1), "inconclusivo"),
])
def test_tentativa_marcada(quadros, antes, depois, resultado):
    seq = obs.Sequencia()
    estabilizar(seq, quadros, *antes)
    assert seq.guardar() == "tentativa iniciada"
    estabilizar(seq, quadros, *depois)
    assert seq.guardar() == resultado
    if antes[-1] is True:
        assert seq.conferencia.previsto is None
        assert seq.conferencia.resultado == "sem espaço, comando não confirmado"
    else:
        assert seq.conferencia.resultado == "inconclusivo"


@pytest.mark.parametrize("sinal", [{"acao": 17}, {"pendente": 17}, {"acao": 17, "bloqueado": True}])
def test_retirada_na_ordem_e_sem_marca_intermediaria(quadros, sinal):
    seq = obs.Sequencia()
    estabilizar(seq, quadros, 0, 1)
    seq.guardar()
    for _ in range(3):
        seq.observar(quadros(0, 2, **sinal))
    assert "aguarde" in seq.guardar()
    estabilizar(seq, quadros, None, 2)
    assert seq.guardar() == "pilha incrementada | início 4, retirada 5, mão livre 8"
    assert seq.conferencia == obs.Conferencia(
        0, (0,), 1, "destino e quantidade coincidem com retirada observada")


@pytest.mark.parametrize("erro", ["extra", "outra_mao", "reversao", "fora_de_ordem", "troca_na_retirada"])
def test_conflito_intermediario_invalida_extremos_iguais(quadros, erro):
    seq = obs.Sequencia()
    estabilizar(seq, quadros, 0)
    seq.guardar()
    if erro == "fora_de_ordem":
        seq.observar(quadros(None, 1))
    if erro == "outra_mao":
        seq.observar(quadros(1))
    seq.observar(quadros(1 if erro == "troca_na_retirada" else 0,
                         2 if erro == "extra" else 1, acao=17))
    if erro == "reversao":
        seq.observar(quadros(0))
    estabilizar(seq, quadros, None, 1)
    assert seq.guardar() == "inconclusivo"
    assert seq.conferencia.resultado == "inconclusivo"


def test_b_para_vazia(quadros):
    seq = obs.Sequencia()
    for codigo in (None, 1, 0):
        estabilizar(seq, quadros, codigo)
        seq.marcar()
    seq.observar(quadros(0, 1, pendente=17))
    estabilizar(seq, quadros, None, 1)
    seq.marcar()
    assert seq.resultado_b == "vaga preenchida | início 10, retirada 11, mão livre 12"
    assert seq.conferencia.previsto == 0
    assert seq.conferencia.alteradas == (0,)
    assert quadros(0, bloqueado=True) is None


@pytest.mark.parametrize("posicao,atributo,quantidade,saldo,resultado", [
    (59, 1, 1, 1, "mudança fora da previsão"),
    (0, 2, 1, 0, "inconclusivo"),
    (0, 1, 2, 2, "inconclusivo"),
])
def test_saldo_nao_prova_destino(quadros, posicao, atributo, quantidade, saldo, resultado):
    seq = obs.Sequencia()
    estabilizar(seq, quadros, 0)
    seq.guardar()
    seq.observar(quadros(0, quantidade, acao=17, posicao=posicao, atributo=atributo))
    for _ in range(3):
        seq.observar(quadros(None, quantidade, posicao=posicao, atributo=atributo))
    seq.guardar()
    assert seq.conferencia == obs.Conferencia(0, (posicao,), saldo, resultado)


def test_prioriza_pilha_na_ultima_posicao(quadros):
    seq = obs.Sequencia()
    for _ in range(3):
        seq.observar(quadros(0, 98, posicao=59))
    seq.guardar()
    assert seq.tentativa.previsto == 59
    seq.observar(quadros(0, 99, acao=17, posicao=59))
    for _ in range(3):
        seq.observar(quadros(None, 99, posicao=59))
    seq.guardar()
    assert seq.conferencia == obs.Conferencia(
        59, (59,), 1, "destino e quantidade coincidem com retirada observada")


def roteiro_dupla(ler, ativo, quantidade=0, parceiro=0):
    outro = 33 - ativo
    pares = []
    for i in range(7):
        a = ler(0 if i < 4 else None, quantidade + int(i >= 3), acao=17 if i == 3 else 0)
        b = ler(None, parceiro)
        pares.append({ativo: a, outro: b})
    return pares


def test_dupla_alterna_jogador_e_rejeita_repeticao(quadros):
    from dupla_mochila import DuplaMochila
    d = DuplaMochila(11, 22)
    for pid, quantidade, parceiro in ((11, 0, 1), (22, 1, 1)):
        pares = roteiro_dupla(quadros, pid, quantidade, parceiro)
        for par in pares[:-1]:
            assert d.observar(par) is None
        evento = d.observar(pares[-1])
        assert evento.pid == pid and evento.parceiro == 33 - pid
        assert evento.conferencia.saldo == 1 and evento.conferencia.previsto == 0
        assert evento.quadros == tuple(pares[i][pid].quadro for i in (2, 3, 4))
        assert not any(d.observar(par) for par in pares)
    assert set(d.confirmadas) == {11, 22}


@pytest.mark.parametrize("erro", ["lacuna", "grade", "mao", "animacao", "retrocesso",
                                  "contexto", "congelado", "mesmo_quadro"])
def test_dupla_sem_prova_isolada(quadros, erro):
    from dupla_mochila import DuplaMochila
    d = DuplaMochila(11, 22)
    pares = roteiro_dupla(quadros, 11)
    b = pares[3][22]
    if erro == "lacuna":
        pares[3][22] = None
    elif erro == "grade":
        pares[3][22] = replace(b, grade=pares[4][11].grade)
    elif erro == "mao":
        pares[3][22] = replace(b, mao=pares[0][11].mao)
    elif erro == "animacao":
        del pares[3]
    elif erro == "retrocesso":
        pares[3][22] = pares[0][22]
    elif erro == "contexto":
        pares[3][22] = replace(b, contexto=(3, *b.contexto[1:]))
    elif erro == "congelado":
        for par in pares[3:]:
            par[22] = pares[2][22]
    else:
        pares[3][22] = replace(b, quadro=pares[2][22].quadro)
    assert not any(d.observar(par) for par in pares)
    assert not d.confirmadas


def test_dupla_exige_identidades(quadros):
    from dupla_mochila import DuplaMochila
    with pytest.raises(ValueError):
        DuplaMochila(11, 11)
    with pytest.raises(ValueError):
        DuplaMochila(11, 22).observar({11: quadros(None), 33: quadros(None)})


def test_leitura_dupla_com_relogios_independentes(quadros):
    from dupla_mochila import acompanhar
    from types import SimpleNamespace
    pares = roteiro_dupla(quadros, 11, 0, 1) + roteiro_dupla(quadros, 22, 1, 1)
    filas = {pid: iter([par[pid] for par in pares]) for pid in (11, 22)}
    fechadas = []

    def abrir(pid):
        return SimpleNamespace(pid=pid, fechar=lambda: fechadas.append(pid))

    def capturar(sl):
        a = next(filas[sl.pid])
        return replace(a, quadro=a.quadro + (50000 if sl.pid == 11 else 0))

    resultados = acompanhar(11, 22, 5, abrir=abrir, capturar=capturar)
    assert set(resultados) == {11, 22}
    assert fechadas == [22, 11]
    with pytest.raises(ValueError, match="PID divergente"):
        acompanhar(11, 22, 5, abrir=lambda pid: abrir(11))
    assert fechadas[2:] == [11, 11]
