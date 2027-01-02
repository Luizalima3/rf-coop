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
            posicao=0, atributo=1, grade=None):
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
        if grade is not None:
            for cod in (127, 635):
                dados[0x804A1A14 + 0x34 * cod] = 1 << 8  # catálogo sintético
            for i, cod in grade.items():
                dados[obs.BASE + 4*i] = cod << 16 | 0x0101
        return obs.capturar(obs.Imagem(dados.__getitem__))
    return ler


def estabilizar(seq, ler, *args):
    for _ in range(3):
        seq.observar(ler(*args))


@pytest.mark.parametrize("retirada,entrada,confirmado", [
    (True, True, True), (False, True, False), (True, False, False),
])
def test_preparacao_da_mao_antes_da_porta(quadros, retirada, entrada, confirmado):
    # EV-95: grade observada, campos de memória e quadros intermediários simulados.
    eventos = []
    monitor = obs.PreparacaoMao(lambda tipo, **dados: eventos.append(dict(tipo=tipo, **dados)))
    grade = {0:635, 2:0}
    for _ in range(4):
        monitor.observar(quadros(127, grade=grade))
    assert [e["estado"] for e in eventos] == ["127"]
    if retirada:
        monitor.observar(quadros(127, grade={**grade, 1:127} if entrada else grade, acao=0x11))
    for _ in range(4):
        monitor.observar(quadros(None, grade={**grade, 1:127} if entrada else grade))
    assert [e["tipo"] for e in eventos] == ["mao_casa", "mochila_127", "mao_casa"]
    assert eventos[1]["confirmado"] is confirmado
    assert eventos[2]["estado"] == "vazia"


def test_preparacao_sem_reuso_de_outra_area(quadros):
    eventos = []
    monitor = obs.PreparacaoMao(lambda tipo, **dados: eventos.append(tipo))
    for _ in range(3):
        monitor.observar(quadros(127, grade={}))
    for _ in range(3):
        monitor.observar(replace(quadros(None, grade={1:127}), contexto=(12, 33, P, 0x929FC940)))
    assert eventos == ["mao_casa", "mao_casa"]


def test_preparacao_registra_item_errado(quadros):
    # Incremento 1 (item real M→R): o ponto exato da falha fica no registro —
    # "outro" traz a identidade real do item ("candidato <hex>"). Anomalia
    # estrutural é descartada pela captura (None) e não gera evento.
    # Dados sintéticos; não é evidência de jogo.
    eventos = []
    monitor = obs.PreparacaoMao(lambda tipo, **dados: eventos.append(dict(tipo=tipo, **dados)))
    for _ in range(4):
        monitor.observar(quadros(635, grade={}))
    estados = [e for e in eventos if e["tipo"] == "mao_casa"]
    assert [e["estado"] for e in estados] == ["outro"]
    assert [e["diagnostico"] for e in estados] == ["candidato 027b0101"]
    for _ in range(4):
        monitor.observar(quadros(127, pendente=0x21, grade={}))
    assert len([e for e in eventos if e["tipo"] == "mao_casa"]) == 1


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


def test_dupla_guarda_simultaneo_nao_confirma(quadros):
    """Dois itens na mão ao mesmo tempo: nenhum lado pode ser escolhido."""
    from dupla_mochila import DuplaMochila
    d = DuplaMochila(11, 22)
    for i in range(7):
        a = quadros(0 if i < 4 else None, int(i >= 3), acao=17 if i == 3 else 0)
        b = quadros(0 if i < 4 else None, int(i >= 3), acao=17 if i == 3 else 0)
        assert d.observar({11: a, 22: b}) is None
    assert d.ativo is None and d.motivo is None and not d.confirmadas


def test_dupla_parceiro_alterado_invalida_e_retoma(quadros):
    """O parceiro guarda o próprio item no meio da tentativa: tentativa
    descartada; uma rodada nova, com quadros novos, confirma normalmente."""
    from dupla_mochila import DuplaMochila
    from auditar_item_s05 import Celula
    d = DuplaMochila(11, 22)
    pares = roteiro_dupla(quadros, 11, 0, 1)
    # A pilha do parceiro cresce de 1 para 2 durante a operação do ativo.
    grade = (Celula(0, 2, 1),) + pares[4][22].grade[1:]
    pares[4][22] = replace(pares[4][22], grade=grade)
    for par in pares:
        assert d.observar(par) is None
    assert d.motivo == "parceiro alterado" and d.ativo is None and not d.confirmadas
    for par in roteiro_dupla(quadros, 11, 0, 1)[:-1]:
        assert d.observar(par) is None
    evento = d.observar(roteiro_dupla(quadros, 11, 0, 1)[-1])
    assert evento and evento.pid == 11 and evento.parceiro == 22
    assert evento.conferencia.resultado == obs.TRANSFERENCIA_CONFIRMADA


def test_dupla_confirmacao_anterior_nao_reutilizada(quadros):
    """Depois de confirmar, uma segunda tentativa divergente do mesmo PID
    não herda a aprovação anterior."""
    from dupla_mochila import DuplaMochila
    from auditar_item_s05 import Celula
    d = DuplaMochila(11, 22)
    pares = roteiro_dupla(quadros, 11, 0, 1)
    for par in pares[:-1]:
        d.observar(par)
    primeiro = d.observar(pares[-1])
    assert primeiro and primeiro.pid == 11
    falho = roteiro_dupla(quadros, 11, 0, 1)
    # Na retirada, a grade guarda atributo 2 em vez do previsto (1).
    grade = (Celula(0, 1, 2),) + falho[3][11].grade[1:]
    falho[3][11] = replace(falho[3][11], grade=grade)
    for par in falho[:-1]:
        d.observar(par)
    assert d.observar(falho[-1]) is None
    assert d.motivo == "transferência conflitante"
    assert set(d.confirmadas) == {11} and d.confirmadas[11] is primeiro
    assert primeiro.conferencia.resultado == obs.TRANSFERENCIA_CONFIRMADA


def test_acompanhar_prazo_termina_antes_da_dupla(quadros):
    """O prazo encerra a observação com uma confirmação parcial e handles fechados."""
    from dupla_mochila import acompanhar
    from types import SimpleNamespace
    pares = roteiro_dupla(quadros, 11, 0, 1)
    filas = {11: [par[11] for par in pares], 22: [par[22] for par in pares]}
    fim_fila = {pid: filas[pid][-1] for pid in (11, 22)}
    fechadas = []

    def abrir(pid):
        return SimpleNamespace(pid=pid, fechar=lambda: fechadas.append(pid))

    def capturar(sl):
        return filas[sl.pid].pop(0) if filas[sl.pid] else fim_fila[sl.pid]

    resultados = acompanhar(11, 22, 1, abrir=abrir, capturar=capturar)
    assert set(resultados) == {11} and resultados[11].pid == 11
    assert fechadas == [22, 11]


@pytest.mark.parametrize("ativo", [11, 22])
def test_udp_visor_dupla_sem_credito(quadros, ativo):
    from contextlib import ExitStack
    import json
    import socket
    from coleta import ColetaHost
    from coleta_sessao import ClienteColeta, PartidaColeta, PonteColetaLocal
    from dupla_mochila import VisorDupla

    tempo = [1.]
    with ExitStack() as stack:
        host = ColetaHost(":memory:", "visor")
        stack.callback(host.fechar)
        partida = PartidaColeta(host, alcance=5, validade_s=.3, relogio=lambda: tempo[0])
        ponte = PonteColetaLocal(partida)

        def abrir():
            s = stack.enter_context(socket.socket(type=socket.SOCK_DGRAM))
            s.bind(("127.0.0.1", 0))
            s.settimeout(2)
            return s

        servidor = abrir()
        destino = servidor.getsockname()
        conexoes = {pid: abrir() for pid in (11, 22)}
        clientes = {pid: ClienteColeta(ponte.registrar(j, s.getsockname()), destino)
                    for j, (pid, s) in enumerate(conexoes.items(), 1)}
        visor = VisorDupla(partida, 11, 22)
        ponte.visor = visor

        def consultar(pid):
            s, c = conexoes[pid], clientes[pid]
            s.sendto(c.pedir("consultar"), destino)
            ponte.atender_um(servidor)
            assert c.receber(*s.recvfrom(65535))
            assert not c.estado["mochila"] and not c.estado["chao"] and not c.estado["maos"]
            return c.estado["parceiro_nativo"]

        outro = 33 - ativo
        pares = roteiro_dupla(quadros, ativo, 1, 0)
        for i, par in enumerate(pares):
            visor.observar(par)
            assert consultar(ativo) is None
            visto = consultar(outro)
            if i in (2, 6):
                assert visto == dict(fase="na_mao" if i == 2 else "guardado",
                                     codigo=0, atributo=1, quantidade=1)
            else:
                assert visto is None
        tempo[0] += .31
        assert consultar(outro) is None
        assert host.db.execute("SELECT count(*) FROM pedidos").fetchone() == (0,)
        assert not host.pertences(1) and not host.pertences(2)
        c = clientes[outro]
        pedido = json.loads(c.pedir("consultar"))
        pedido["parceiro_nativo"] = {"fase": "guardado"}
        assert ponte.responder(conexoes[outro].getsockname(), json.dumps(pedido).encode()) is None


def test_visor_interrompe_em_lacuna_reconexao_e_quadro_congelado(quadros):
    from coleta import ColetaHost
    from coleta_sessao import PartidaColeta
    from dupla_mochila import VisorDupla
    host = ColetaHost(":memory:", "visor")
    try:
        tempo = [0.]
        p = PartidaColeta(host, alcance=5, validade_s=.3, relogio=lambda: tempo[0])
        p.conectar(1)
        canal = p.conectar(2)
        v = VisorDupla(p, 11, 22)
        for par in roteiro_dupla(quadros, 11)[:3]:
            v.observar(par)
        assert v(p, canal)["fase"] == "na_mao"
        tempo[0] = 1
        v.observar(par)
        assert v(p, canal) is None
        v.observar({11: None, 22: par[22]})
        assert v(p, canal) is None
        for par in roteiro_dupla(quadros, 11)[:3]:
            v.observar(par)
        assert v(p, canal)["fase"] == "na_mao"
        p.conectar(1)
        assert v(p, canal) is None
        with pytest.raises(ValueError, match="reconecte"):
            v.observar(par)
    finally:
        host.fechar()


@pytest.mark.parametrize("cenario", ["normal", "fora_da_lista", "modelo_atrasado"])
def test_udp_fluxo_completo_duas_mochilas_ev95(quadros, capsys, cenario):
    from dupla_mochila import acompanhar
    from types import SimpleNamespace
    fechados = []
    dados = {11: [], 22: []}
    grades = {11: {0: 635, 2: 0}, 22: {0: 635, 2: 0}}
    for ativo in (11, 22):
        for i in range(7):
            if i == 3:
                grades[ativo][1] = 127
            for pid in (11, 22):
                codigo = 127 if ativo == pid and i <= 3 else None
                acao = 17 if ativo == pid and i == 3 else 0
                dados[pid].append(quadros(codigo, acao=acao, grade=grades[pid]))

    def abrir(pid):
        return SimpleNamespace(pid=pid, fechar=lambda: fechados.append(pid))

    ativo_127 = objeto_127(quadros)
    if cenario == "modelo_atrasado":
        ativo_127[ativo_127[O+0x70]+12] = 0

    def capturar(sl):
        import vinculo_item_s05 as v
        amostra = dados[sl.pid].pop(0)
        memoria, _ = grade_encaixe(amostra.quadro)
        memoria.update(recurso_sintetico())
        if cenario != "fora_da_lista" and amostra.mao.startswith("candidato "):
            memoria.update(ativo_127)
        else:
            memoria.update({v.LISTA: 0, v.LISTA+4: 0, v.LISTA+8: 0})
        memoria.update(amostra.palavras)
        sl.u32 = memoria.get
        return replace(amostra, contexto=(12, *amostra.contexto[1:]))

    eventos = acompanhar(11, 22, 5, abrir=abrir, ponte_local=True, encaixe=True,
                         capturar=capturar)
    assert fechados == [22, 11]
    assert set(eventos) == {11, 22}
    for evento in eventos.values():
        assert evento.codigo == 127 and evento.atributo == 1
        assert evento.conferencia.alteradas == (1,) and evento.conferencia.saldo == 1
    saida = capsys.readouterr().out.splitlines()
    for j in (1, 2):
        if cenario != "normal":
            assert not any("encaixe previsto" in l for l in saida)
            assert any(l.startswith(f"P{j} recebeu") and "na_mao" in l for l in saida)
            assert any(l.startswith(f"P{j} vínculo local item 127") for l in saida) == (
                cenario == "modelo_atrasado")
            continue
        assert any(l.startswith(f"P{j} vínculo local item 127") for l in saida)
        assert any(l.startswith(f"P{j} vínculo local mão livre") for l in saida)
        assert sum(l.startswith(f"P{j} encaixe previsto 127 ") and "(12.0, 34.0, 56.0)" in l
                   for l in saida) == 1
        assert sum(l.startswith(f"P{j} volume previsto Volume(") for l in saida) == 1
        assert f"P{j} listas gráficas em bytes (640, 128)" in saida
        assert f"P{j} escala conferida (1.75, 1.75, 1.75)" in saida
        assert f"P{j} projeção encerrada" in saida
        avisos = [l for l in saida if l.startswith(f"P{j} recebeu de P{3-j}")]
        for fase in ("na_mao", "guardado"):
            assert sum(fase in l and "'codigo': 127" in l for l in avisos) == 1


def grade_encaixe(quadro):
    import encaixe_item_s05 as e
    import struct
    base = e.MODELO + 0x90
    dados = {e.FRAME: quadro, e.CENA: 12, 0x80499128: 33 << 8, e.ESTADO: 2, e.POOL: e.JOGADOR,
             e.POOL+20: e.PARCEIRO, e.JOGADOR: 0x803500D0, e.JOGADOR+0x70: 0x929FC940,
             e.PARCEIRO: 0x80363E80, e.PARCEIRO+0x260: 1, e.PARCEIRO+0x70: e.MODELO,
             e.MODELO+52: 59, e.MODELO+56: base, e.MODELO+60: 200}
    for i in range(59):
        descritor = 0x91000000 + 128*i
        dados[base+200*i+60] = descritor
        dados[descritor+92] = 0
    no = base + 200*8  # O índice da tabela não é o ID.
    descritor = dados[no+60]
    dados[descritor+92] = 0x15
    for i, valor in enumerate(struct.unpack(">4I", b"WEAPON_R".ljust(16, b"\0"))):
        dados[descritor+4*i] = valor
    dados[no+80] = no
    for i, x in enumerate((1,0,0,12,0,1,0,34,0,0,1,56)):
        dados[no+4*i] = struct.unpack(">I", struct.pack(">f", x))[0]
    return dados, no


def test_encaixe_aceita_apenas_matriz_do_parceiro():
    import encaixe_item_s05 as e
    dados, no = grade_encaixe(42)
    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    assert e.projetar(dados.get, sinal).xyz == (12, 34, 56)
    for alteracao in (dict(fase="guardado"), dict(codigo=0), dict(atributo=True), dict(quantidade=2)):
        assert e.projetar(dados.get, dict(sinal, **alteracao)) is None
    for endereco, valor in ((e.ESTADO, 0), (e.PARCEIRO+0x260, 0), (e.CENA, 2),
                            (e.POOL+20, e.JOGADOR), (no+80, 0x929FCC28),
                            (no, 0x7fc00000), (no, 0), (dados[no+60], 0),
                            (e.MODELO+0x90+60, dados[no+60])):
        assert e.projetar((dados | {endereco: valor}).get, sinal) is None
    frames = iter([42, 43])
    assert e.projetar(lambda k: next(frames) if k == e.FRAME else dados.get(k), sinal) is None


def test_rotacao_exige_ortogonalidade():
    import math
    import encaixe_item_s05 as e
    # Cisalhamento: linhas unitárias, det=0.99, mas r1·r2≈0.141 — não é rotação.
    cisalhada = (1, 0, 0, 12, .141, .99, 0, 34, 0, 0, 1, 56)
    with pytest.raises(ValueError):
        e.validar_rotacao(cisalhada)
    # Rotação própria de 30° em Z, com translação: aceita.
    c, s = math.cos(math.radians(30)), math.sin(math.radians(30))
    e.validar_rotacao((c, -s, 0, 12, s, c, 0, 34, 0, 0, 1, 56))
    # Reflexão (det=-1): rejeitada, como antes.
    with pytest.raises(ValueError):
        e.validar_rotacao((-1, 0, 0, 12, 0, 1, 0, 34, 0, 0, 1, 56))


def recurso_sintetico():
    import recurso_item_s05 as r
    import struct
    h, g, m, _ = r.RECURSOS
    dados = {r.ENTRADA+4*i: x for i, x in enumerate(r.RECURSOS)}
    for base, valor in ((h, b"HXHB"), (g, b"HXGB"), (m, b"HXMB")):
        dados[base] = int.from_bytes(valor, "big")
    dados.update({g+8: 1, g+12: g+0x38, g+16: 1, g+20: g+0x5C})
    dados.update({g+0x18: 0, g+0x54: g+0x5C, g+0x78: 2 << 16,
                  g+0x88: g+0x500, g+0x508: g+0x520, g+0x50C: 640,
                  g+0x518: g+0x7A0, g+0x51C: 128})
    for i, palavra in enumerate(struct.unpack(">3I", b"ITM_FD_TAKE\0")):
        dados[g+0x38+i*4] = palavra
    for base in (h+16, g+0x5C):
        for i, x in enumerate((-1, 0, -3, 1, 4, 3)):
            dados[base+4*i] = struct.unpack(">I", struct.pack(">f", x))[0]
    return dados


def test_volume_item_rotacao_e_recusa_de_recurso_divergente():
    import recurso_item_s05 as r
    import struct
    dados, no = grade_encaixe(42)
    dados.update(recurso_sintetico())
    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    assert r.prever(dados.get, sinal) == r.Volume(42, (11,34,53), (13,38,59))
    for i, x in enumerate((0,-1,0,12,1,0,0,34,0,0,1,56)):
        dados[no+4*i] = struct.unpack(">I", struct.pack(">f", x))[0]
    assert r.prever(dados.get, sinal) == r.Volume(42, (8,33,53), (12,35,59))
    h,g,m,_ = r.RECURSOS
    for endereco in (r.ENTRADA, h, g, m, g+12, g+0x38, h+16, g+0x5C):
        assert r.prever((dados | {endereco: 0}).get, sinal) is None
    assert r.prever(dados.get, dict(sinal, fase="guardado")) is None
    alvo = r.mao.projetar(dados.get, sinal)
    dados[r.mao.FRAME] += 1
    assert r.volume_do_encaixe(dados.get, alvo) is None
    dados[r.mao.FRAME] -= 1
    # Fail-closed: alvo sem estrutura ou com matriz não finita não projeta volume.
    assert r.volume_do_encaixe(dados.get, object()) is None
    assert r.volume_do_encaixe(dados.get, replace(alvo, matriz=(float("inf"),) * 12)) is None
    assert r.volume_do_encaixe(dados.get, replace(alvo, matriz=alvo.matriz[:11])) is None
    assert r.volume_do_encaixe(dados.get, alvo) is not None


def test_desenho_revalida_descarte_e_reentrada():
    import desenho_item_s05 as d
    import recurso_item_s05 as r
    dados, _ = grade_encaixe(42)
    dados.update(recurso_sintetico())
    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    assert d.diagnosticar(dados.get, sinal, 42)[2] == (640, 128)
    g = r.RECURSOS[1]
    for campo in (r.ENTRADA, r.ENTRADA+4, r.ENTRADA+8, r.ENTRADA+12,
                  g+0x54, g+0x78, g+0x88, g+0x508, g+0x50C, g+0x518, g+0x51C):
        assert d.diagnosticar((dados | {campo: 0}).get, sinal, 42) is None
    assert d.diagnosticar(dados.get, dict(sinal, fase="guardado"), 42) is None
    assert d.diagnosticar((dados | {r.mao.CENA: 2}).get, sinal, 42) is None
    # Escala inválida suprime a previsão em vez de propagar exceção.
    for escala in ((-1, 1, 1), (0, 1, 1), (float("inf"), 1, 1), (1, 1)):
        assert d.diagnosticar(dados.get, sinal, 42, escala=escala) is None
    assert d.diagnosticar(dados.get, sinal, 42, escala=(1.75, 1.75, 1.75)) is not None
    dados[r.mao.FRAME] = 43
    assert d.diagnosticar(dados.get, sinal, 42) is None
    assert d.diagnosticar(dados.get, sinal, 43)[0].quadro == 43


def test_desenho_recusa_descarte_durante_leitura():
    import desenho_item_s05 as d
    import recurso_item_s05 as r
    dados, _ = grade_encaixe(42)
    dados.update(recurso_sintetico())

    def ler(k):
        if k == r.RECURSOS[1] + 0x51C:
            dados[r.ENTRADA] = 0
        return dados.get(k)

    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    assert d.diagnosticar(ler, sinal, 42) is None
    assert dados[r.ENTRADA] == 0


def objeto_127(quadros, modelo=0x93002000):
    import vinculo_item_s05 as v
    import recurso_item_s05 as r
    import struct
    dados, ancora = grade_encaixe(1)
    raiz = 0x929FC940
    for k, valor in list(dados.items()):
        if v.mao.MODELO <= k < v.mao.MODELO + 0x90 + 59*200:
            dados[raiz + k - v.mao.MODELO] = valor
    local = raiz + ancora - v.mao.MODELO
    dados[raiz+56] = raiz + 0x90
    dados[local+80] = local
    dados[0x80499128] = 33 << 8
    dados[modelo+0x30] = 2
    for i in range(3):
        dados[O+0x1C+i*4] = 0x3FE00000
    for i, x in enumerate((1.75,0,0,12,0,1.75,0,34,0,0,1.75,56)):
        dados[modelo+4*i] = dados[O+0x40+4*i] = struct.unpack(">I", struct.pack(">f", x))[0]
    dados.update(recurso_sintetico())
    dados.update(quadros(127, grade={0: 635, 2: 0}).palavras)
    no = modelo + 0x90
    h,g,m,indice = r.RECURSOS
    campos = {0x34:1, 0x38:no, 0x3C:200, 0x4C:h, 0x50:g, 0x70:m, 0x74:indice,
              0x78:1, 0x7C:no+200, 0x80:0, 0x88:0}
    dados.update({modelo+k: x for k, x in campos.items()})
    entrada = 0x93001000
    dados.update({v.LISTA: entrada, v.LISTA+4: entrada, v.LISTA+8: 1,
                  entrada: 0, entrada+4: 0, entrada+8: O, O+0x8C: entrada,
                  O+0xB4: 0x80000000, O+0x70: modelo, v.TABELA+0x14: 0x800D6084,
                  v.TABELA+0x18: 0x800D60A4, no+200: no, no+0x30: modelo,
                  no+0x34: 0x30360200, no+0x38: g+0x38, no+0x40: 0,
                  no+0x50: no, no+0x5C: 0x8007BF90})
    return dados


def test_vinculo_127_entrada_retrocesso_retirada_e_reuso(quadros):
    import vinculo_item_s05 as v
    d = objeto_127(quadros)
    monitor = v.Monitor()

    def ler(q):
        d[v.mao.FRAME] = q
        return monitor.observar(d.get, q)

    assert not ler(10) and not ler(10) and not ler(11)
    assert "93002000" in ler(12)
    assert not ler(13)
    d[P+0xA48] = 0
    for q in range(14, 18):
        assert not ler(q)
    assert monitor.vinculo
    for k in (0,4,8):
        d[v.LISTA+k] = 0
    del d[O+0x70]
    assert not ler(18) and not ler(19)
    assert "ausente" in ler(20)
    assert not ler(21)
    d = objeto_127(quadros, modelo=0x93003000)
    assert not ler(22) and not ler(23)
    assert "93003000" in ler(24)
    assert "descartado" in ler(3)
    assert not monitor.vinculo


def test_vinculo_127_recusa_inconsistencias(quadros):
    import vinculo_item_s05 as v
    d = objeto_127(quadros)
    q = d[v.mao.FRAME]
    entrada = d[v.LISTA]
    for k, valor in ((v.LISTA+8, 52), (v.LISTA+4, 0), (entrada, entrada),
                     (entrada+4, entrada), (entrada+8, 1), (O+0x8C, 0),
                     (O+0xB4, 0), (O+0xA0, 0), (O+0x9C, v.mao.PARCEIRO),
                     (O+0x70, 0), (v.TABELA+0x14, 0), (v.mao.CENA, 2),
                     (O+0x74, 126), (d[O+0x70]+0x90+0x5C, 0)):
        with pytest.raises(ValueError):
            v.inspecionar((d | {k:valor}).get, q)
    frames = iter((q, q+1))
    with pytest.raises(ValueError, match="instável"):
        v.inspecionar(lambda k: next(frames) if k == v.mao.FRAME else d.get(k), q)


def test_lista_mundo_aceita_item_no_meio_e_recusa_ciclo(quadros):
    import vinculo_item_s05 as v
    d = objeto_127(quadros)
    entrada = d[v.LISTA]
    a, b = entrada-32, entrada+32
    d.update({v.LISTA:a, v.LISTA+4:b, v.LISTA+8:3, a:entrada, a+4:0, a+8:O+512,
              O+512+0x8C:a, entrada+4:a, entrada:b, b:0, b+4:entrada, b+8:O+1024,
              O+1024+0x8C:b})
    assert v.inspecionar(d.get, d[v.mao.FRAME]).objeto == O
    d[entrada] = a
    with pytest.raises(ValueError):
        v.membros(d.get)


def test_item_em_movimento_e_modelo_parado(quadros):
    import vinculo_item_s05 as v
    import struct
    d = objeto_127(quadros)
    no = v.mao._no(d.get, d[P+0x70])
    modelo = d[O+0x70]
    m = v.Monitor()

    def gravar(base, valores):
        for k, valor in enumerate(valores):
            d[base+4*k] = struct.unpack(">I", struct.pack(">f", valor))[0]

    for q in range(10, 16):
        d[v.mao.FRAME] = q
        x = q + 2
        gravar(no, (0,-1,0,x,1,0,0,34,0,0,1,56))
        gravar(O+0x40, (0,-1.75,0,x,1.75,0,0,34,0,0,1.75,56))
        if q != 14:
            gravar(modelo, (0,-1.75,0,x,1.75,0,0,34,0,0,1.75,56))
        m.observar(d.get, q)
        assert m.pose and m.pose.coincide == (q != 14)
        assert m.pose.erro_objeto == 0
        assert m.pose.erro_modelo == int(q == 14)
        assert m.pose.xyz == (x, 34., 56.)
        m.observar(d.get, q)
    assert (m.medicoes, m.divergencias, m.distancia) == (6, 1, 5.)
    d[0x80499128] = 34 << 8
    assert "mapa alterado" in m.observar(d.get, None)
    assert m.vinculo is None and not m.confirmado_agora and m.pose is None


def test_pose_parceiro_independe_da_mao_local(quadros):
    import transformacao_item_s05 as t
    d = objeto_127(quadros)
    alvo = t.mao._no(d.get, 0x929FC940)
    d[alvo+12] = 0
    modelo = d[O+0x70]
    assert not t.comparar(d.get, O, modelo).coincide
    assert t.comparar(d.get, O, modelo, raiz_dono=t.mao.MODELO).coincide
    with pytest.raises(ValueError):
        t.comparar(d.get, O, modelo, raiz_dono=modelo)


def test_escala_nao_altera_translacao(quadros):
    import transformacao_item_s05 as t
    import vinculo_item_s05 as v
    matriz = (0,-1,0,12,1,0,0,34,0,0,1,56)
    assert t.compor(matriz, (2,3,4)) == (0,-3,0,12,2,0,0,34,0,0,4,56)
    with pytest.raises(ValueError):
        t.compor(matriz, (1,0,1))
    d = objeto_127(quadros)
    q = d[v.mao.FRAME]
    d[O+0x1C] = 0x3f800000
    a = v.inspecionar(d.get, q)
    assert a.pose and a.pose.erro_objeto == .75 and not a.pose.coincide
    d[O+0x1C] = 0x7fc00000
    assert v.inspecionar(d.get, q).pose is None


def test_lacuna_nao_simula_retirada(quadros):
    import vinculo_item_s05 as v
    d = objeto_127(quadros)
    m = v.Monitor()
    for q in range(10, 13):
        d[v.mao.FRAME] = q
        m.observar(d.get, q)
    assert m.confirmado_agora
    assert m.observar(d.get, None) is None
    assert not m.confirmado_agora and m.pose is None
    d[P+0xA48] = 0
    for k in (0,4,8):
        d[v.LISTA+k] = 0
    for q in range(15, 18):
        d[v.mao.FRAME] = q
        resultado = m.observar(d.get, q)
    assert "após lacuna" in resultado


@pytest.mark.parametrize("codigo,atributo", [(None, 1), (635, 1), (127, 2)])
def test_oferta_recusa_mao_incorreta(quadros, codigo, atributo):
    from troca_127 import objeto_ofertavel, BASE
    a = replace(quadros(codigo, grade={0:635, 2:0}), contexto=(12, 33, P, 0x929FC940))
    if codigo == 127:
        a.palavras[O+0x78] = atributo << 24 | 1 << 16
    assert objeto_ofertavel(a, BASE, P) is None


def test_oferta_exige_guarda_ev95(quadros):
    from troca_127 import objeto_ofertavel, BASE, Guarda
    def ler(codigo, guardado=False, acao=0):
        a = quadros(codigo, grade={0:635, 2:0, **({3:127} if guardado else {})}, acao=acao)
        a.palavras[obs.BASE+4] = 630 << 16 | 0x101
        a.palavras[0x804A1A14 + 0x34*630] = 1 << 8
        return replace(a, contexto=(12, 33, P, 0x929FC940),
                       grade=obs.audit.ler_inventario(a.palavras.__getitem__))
    a = ler(127)
    assert objeto_ofertavel(a, BASE, P) == O
    assert objeto_ofertavel(replace(a, contexto=(13, 33, P, 0x929FC940)), BASE, P) is None
    with pytest.raises(RuntimeError):
        Guarda(a, O+4)
    with pytest.raises(RuntimeError):
        Guarda(a, O).observar(ler(None, True))
    g = Guarda(a, O)
    assert not g.observar(ler(127, True, 0x11))
    for esperado in (False, False, True):
        assert g.observar(ler(None, True)) is esperado
