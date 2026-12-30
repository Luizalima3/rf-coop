from dataclasses import replace
import json
from pathlib import Path
import socket
import time
import sys

import pytest

raiz = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(raiz / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(raiz / "00-comum/ferramentas/core"))
from coleta import ColetaHost, Item, Objeto
from coleta_sessao import ClienteColeta, PartidaColeta, PonteColetaLocal
from mundo_coop import Mundo, Calendario, Contexto

M = Mundo(10, 2, 33, 7, False, Calendario(0, 0, 0, 4, 7, 36, 15))
OBJ = Objeto("fruto", "horta", "planta", 1)
ITEM = Item("fruta", 2, 1)


def observar(p, c, m=M, xyz=(3,4,0)):
    return p.observar(c, m, dict(frame=m.frame, mapa=m.mapa, cena=m.cena, xyz=xyz))


@pytest.fixture
def dupla(tmp_path):
    h = ColetaHost(tmp_path/"mundo.db", "teste")
    tempo = [100.]
    p = PartidaColeta(h, alcance=5, validade_s=.3, relogio=lambda: tempo[0])
    p.publicar(OBJ, ITEM, cena=2, mapa=33, xyz=(0,0,0))
    try:
        yield p, tempo
    finally:
        h.fechar()


@pytest.mark.parametrize("mudanca,esperado", [
    (dict(mapa=34), "outra_area"), (dict(cena=12), "outra_area"),
    (dict(fase=5), "controle_bloqueado"), (dict(ocupado=True), "controle_bloqueado"),
    *[(dict(contexto=c), "controle_bloqueado") for c in Contexto if c != Contexto.LIVRE],
])
def test_bloqueios_e_reenvio(dupla, mudanca, esperado):
    p, _ = dupla
    c = p.conectar(1)
    observar(p,c,replace(M, **mudanca))
    assert p.executar(c,1,"coletar",OBJ) == esperado
    observar(p,c,replace(M,frame=11))
    assert p.executar(c,1,"coletar",OBJ) == esperado
    assert p.estado(c)["chao"] == {OBJ:ITEM}
    assert p.executar(c,2,"coletar",OBJ) == "coletado"


def test_observacao_antiga_incoerente_e_distancia_vertical(dupla):
    p, tempo = dupla
    c = p.conectar(2)
    assert p.executar(c,1,"coletar",OBJ) == "sem_observacao"
    assert observar(p,c,M,(0,6,0))
    assert p.executar(c,2,"coletar",OBJ) == "fora_de_alcance"
    assert observar(p,c,replace(M,frame=11))
    tempo[0] += 1
    assert not observar(p,c,replace(M,frame=11))
    assert p.executar(c,3,"coletar",OBJ) == "sem_observacao"
    assert not p.observar(c,M,dict(frame=9,cena=2,mapa=33,xyz=(0,0,0)))
    assert not observar(p,c,M)
    with pytest.raises(ValueError):
        observar(p,c,replace(M,frame=12),(0,float("nan"),0))
    assert p.executar(c,4,"coletar",OBJ) == "sem_observacao"
    assert not p.host.mochila(2)


def test_mochila_cheia_preserva_objeto_para_parceiro(dupla):
    p, _ = dupla
    p.host.configurar_mochila(1, vagas=0, por_pilha=1)
    a, b = p.conectar(1), p.conectar(2)
    observar(p, a)
    observar(p, b)
    assert p.executar(a, 1, "coletar", OBJ) == "mochila_cheia"
    assert p.estado(a)["mochila"] == {}
    assert p.estado(b)["chao"] == {OBJ: ITEM}
    assert p.executar(b, 1, "coletar", OBJ) == "coletado"
    assert p.estado(a)["chao"] == {}
    assert p.estado(b)["mochila"] == {OBJ: ITEM}


def test_visibilidade_posse_e_ordem(dupla):
    p,_ = dupla
    a,b = p.conectar(1),p.conectar(2)
    for c in (a,b):
        observar(p,c)
    assert p.executar(a,1,"coletar",OBJ) == "coletado"
    assert p.executar(b,1,"segurar",OBJ) == "sem_posse"
    assert p.executar(a,2,"segurar",OBJ) == "na_mao"
    assert p.estado(b)["maos"] == {1:ITEM}
    observar(p,b,replace(M,cena=12,frame=11))
    assert not p.estado(b)["maos"]
    assert p.executar(a,3,"guardar") == "guardado"
    with pytest.raises(ValueError):
        p.executar(a,2,"segurar",OBJ)
    assert not p.estado(a)["maos"]
    assert p.host.mochila(1) == {ITEM:1}
    with pytest.raises(ValueError):
        p.publicar(OBJ,ITEM,cena=2,mapa=33,xyz=(1,0,0))


def pacote(c, seq, acao, objeto=OBJ, **extra):
    return json.dumps(dict(sessao=c.sessao, seq=seq, acao=acao,
                           objeto=objeto.chave() if objeto else None, **extra)).encode()


def test_mover_reenvio_e_reconexao(dupla):
    p, _ = dupla
    p.host.configurar_mochila(1, vagas=3, por_pilha=2)
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1",21000), ("127.0.0.1",21001)
    c = ponte.registrar(1, origem)
    observar(p, c)
    cliente = ClienteColeta(c, servidor)
    assert cliente.receber(ponte.responder(origem, cliente.pedir("coletar", OBJ)), servidor)
    assert cliente.estado["posicoes"] == [0]
    mover = cliente.pedir("mover", OBJ, posicao=2)
    ponte.responder(origem, mover)
    assert ponte.responder(origem, pacote(c, 2, "mover", OBJ, posicao=1)) is None
    resposta = ponte.responder(origem, mover)
    assert not cliente.receber(json.dumps(dict(json.loads(resposta), posicoes=[])).encode(), servidor)
    assert cliente.receber(resposta, servidor)
    assert cliente.estado["resultado"] == "movido"
    novo = ponte.registrar(1, origem)
    assert ponte.responder(origem, mover) is None
    estado = json.loads(ponte.responder(origem, pacote(novo, 1, "consultar", None)))
    assert estado["posicoes"] == [2]
    assert p.host.mochila(1) == {ITEM: 1}


def test_mover_apos_recriar_partida_sem_republicar_chao(dupla):
    anterior, tempo = dupla
    anterior.host.configurar_mochila(1, vagas=2, por_pilha=1)
    anterior.host.coletar(1, "a", OBJ)
    p = PartidaColeta(anterior.host, alcance=5, validade_s=.3, relogio=lambda: tempo[0])
    ponte = PonteColetaLocal(p)
    origem = ("127.0.0.1", 21000)
    c = ponte.registrar(1, origem)
    observar(p, c)
    pedido = pacote(c, 1, "mover", OBJ, posicao=1)
    assert json.loads(ponte.responder(origem, pedido))["posicoes"] == [1]
    parceiro = ("127.0.0.1", 21002)
    b = ponte.registrar(2, parceiro)
    observar(p, b)
    assert ponte.responder(parceiro, pacote(b, 1, "mover", OBJ, posicao=0)) is None
    assert p.host.posicoes(1) == {OBJ: 1}


def test_cliente_recusa_resposta_atrasada_e_outro_servidor(dupla):
    p,_ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1",21000), ("127.0.0.1",21001)
    c = ponte.registrar(1,origem)
    observar(p,c)
    cliente = ClienteColeta(c, servidor)
    consulta = cliente.pedir("consultar")
    with pytest.raises(ValueError):
        cliente.pedir("coletar", OBJ)
    antiga = ponte.responder(origem,consulta)
    assert not cliente.receber(antiga, origem)
    assert cliente.receber(antiga, servidor)
    atual = ponte.responder(origem, cliente.pedir("coletar", OBJ))
    assert not cliente.receber(antiga, servidor)
    assert cliente.receber(atual, servidor)
    assert not cliente.receber(atual, servidor)
    assert len(cliente.estado["mochila"]) == 1 and not cliente.estado["chao"]
    assert ponte.responder(origem,consulta) is None


@pytest.mark.parametrize("erro", ["duplicado", "chao", "mistura", "origem", "atributo"])
def test_preserva_estado_se_inventario_invalido(dupla, erro):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 21000), ("127.0.0.1", 21001)
    canal = ponte.registrar(1, origem)
    observar(p, canal)
    cliente = ClienteColeta(canal, servidor)
    assert cliente.receber(ponte.responder(origem, cliente.pedir("consultar")), servidor)
    anterior = cliente.estado
    pedido = cliente.pedir("coletar", OBJ)
    correta = ponte.responder(origem, pedido)
    alterada = json.loads(correta)
    unidade = alterada["mochila"][0]
    if erro == "chao":
        alterada["chao"].append(unidade)
    elif erro == "origem":
        unidade[0][0] = []
    elif erro == "atributo":
        unidade[1][1] = True
    else:
        segunda = unidade if erro == "duplicado" else [replace(OBJ, spawn=2).chave(), ["outro", 2, 1]]
        alterada["mochila"].append(segunda)
        alterada["posicoes"].append(0)
    assert not cliente.receber(json.dumps(alterada).encode(), servidor)
    assert cliente.estado is anterior and cliente.pendente == pedido
    assert cliente.receber(correta, servidor)


def test_colheita_reenvio_apos_crescimento(dupla):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    a, b = ("127.0.0.1", 21000), ("127.0.0.1", 21001)
    ca, cb = ponte.registrar(1, a), ponte.registrar(2, b)
    observar(p, ca)
    observar(p, cb)
    local = dict(cena=2, mapa=33, origem="canteiro-a", xyz=(0, 0, 0))
    primeira = p.observar_cultivo(**local, revisao=1, estado="pronto", item=ITEM)
    pedido = pacote(ca, 1, "coletar", primeira)
    assert json.loads(ponte.responder(a, pedido))["resultado"] == "coletado"
    p.observar_cultivo(**local, revisao=2, estado="crescendo")
    assert json.loads(ponte.responder(a, pedido))["resultado"] == "coletado"
    with pytest.raises(ValueError):
        p.observar_cultivo(**dict(local, xyz=(3, 0, 0)), revisao=3, estado="pronto", item=ITEM)
    segunda = p.observar_cultivo(**local, revisao=3, estado="pronto", item=ITEM)
    atraso = ponte.responder(b, pacote(cb, 1, "coletar", primeira))
    assert json.loads(atraso)["resultado"] == "nao_publicado"
    assert segunda in p.estado(cb)["chao"]
    assert primeira not in p.estado(cb)["chao"]
    assert json.loads(ponte.responder(b, pacote(cb, 2, "coletar", segunda)))["resultado"] == "coletado"
    assert p.host.pertences(1) == {primeira: ITEM}
    assert p.host.pertences(2) == {segunda: ITEM}


def preparar_mochila_grande(p):
    p.host.configurar_mochila(1, vagas=60, por_pilha=99)
    with p.host.db:
        p.host.db.executemany("""
            INSERT INTO objetos (mundo,categoria,area,origem,spawn,codigo,qualidade,nivel,dono,posicao)
            VALUES (?,?,?,?,?,?,?,?,?,?)
        """, ((p.host.mundo, "fruto", "horta", "maçã", i, *ITEM.campos(), 1, i//99)
              for i in range(5939)))


def test_retomar_pagina_depois_de_esgotar_tentativas(dupla):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 21000), ("127.0.0.1", 21001)
    canal = ponte.registrar(1, origem)
    observar(p, canal)
    cliente = ClienteColeta(canal, servidor)

    def trocar(dados):
        return ponte.responder(origem, dados), servidor

    cliente.pedir("consultar")
    anterior = cliente.concluir(trocar)
    preparar_mochila_grande(p)
    inicial = cliente.pedir("coletar", OBJ)
    enviados = []

    def interromper(dados):
        enviados.append(dados)
        if len(enviados) == 1:
            return trocar(dados)
        raise TimeoutError

    with pytest.raises(TimeoutError):
        cliente.concluir(interromper, tentativas=3)
    assert cliente.estado is anterior
    assert cliente.pendente != inicial
    assert enviados == [inicial] + [cliente.pendente] * 3
    with pytest.raises(ValueError):
        cliente.pedir("coletar", OBJ)
    assert cliente.concluir(trocar)["resultado"] == "coletado"
    assert p.host.mochila(1) == {ITEM: 5940}
    assert p.host.db.execute("SELECT count(*) FROM pedidos").fetchone() == (1,)


@pytest.mark.parametrize("motivo", ["sem_observacao", "controle_bloqueado", "outra_area",
                                    "fora_de_alcance", "fora_da_mao", "mochila_cheia"])
def test_entrega_recusada_preserva_unidade(dupla, motivo):
    p, tempo = dupla
    a, b = p.conectar(1), p.conectar(2)
    observar(p, a)
    observar(p, b, replace(M, ocupado=motivo == "controle_bloqueado",
                           mapa=99 if motivo == "outra_area" else M.mapa),
             (90, 0, 0) if motivo == "fora_de_alcance" else (0, 0, 0))
    assert p.executar(a, 1, "coletar", OBJ) == "coletado"
    if motivo != "fora_da_mao":
        assert p.executar(a, 2, "segurar", OBJ) == "na_mao"
    if motivo == "sem_observacao":
        tempo[0] += 1
        observar(p, a, replace(M, frame=11))
    if motivo == "mochila_cheia":
        p.host.configurar_mochila(2, vagas=0, por_pilha=1)
    assert p.executar(a, 3, "entregar", OBJ) == motivo
    assert p.host.pertences(1) == {OBJ: ITEM} and not p.host.pertences(2)
    assert (1 in p.maos) == (motivo != "fora_da_mao")


def test_udp_entrega_ida_e_volta_com_perda(dupla):
    from contextlib import ExitStack
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    with ExitStack() as stack:
        host, a, b = [stack.enter_context(socket.socket(type=socket.SOCK_DGRAM)) for _ in range(3)]
        for s in (host, a, b):
            s.bind(("127.0.0.1", 0))
            s.settimeout(2)
        clientes = {}
        for j, s in enumerate((a, b), 1):
            canal = ponte.registrar(j, s.getsockname())
            observar(p, canal)
            clientes[s] = ClienteColeta(canal, host.getsockname())

        def enviar(s, acao, perder=False):
            def trocar(dados):
                nonlocal perder
                s.sendto(dados, host.getsockname())
                ponte.atender_um(host)
                resposta = s.recvfrom(65535)
                if perder:
                    perder = False
                    raise TimeoutError
                return resposta
            clientes[s].pedir(acao, None if acao == "consultar" else OBJ)
            return clientes[s].concluir(trocar)

        assert enviar(a, "coletar")["resultado"] == "coletado"
        for origem, destino in ((a, b), (b, a)):
            assert enviar(origem, "segurar")["resultado"] == "na_mao"
            r = enviar(origem, "entregar", True)
            assert r["resultado"] == "entregue" and not r["mochila"] and not r["maos"]
            assert len(enviar(destino, "consultar")["mochila"]) == 1
            assert not p.host.chao(OBJ.area)
        assert p.host.pertences(1) == {OBJ: ITEM} and not p.host.pertences(2)


def test_udp_mochila_cheia(dupla):
    p, _ = dupla
    preparar_mochila_grande(p)
    ponte = PonteColetaLocal(p)
    with socket.socket(type=socket.SOCK_DGRAM) as host, socket.socket(type=socket.SOCK_DGRAM) as a:
        for s in (host, a):
            s.bind(("127.0.0.1", 0))
            s.settimeout(2)
        canal = ponte.registrar(1, a.getsockname())
        observar(p, canal)
        cliente = ClienteColeta(canal, host.getsockname())
        tamanhos = []
        descartar = {1, 4}

        def trocar(pedido):
            a.sendto(pedido, host.getsockname())
            ponte.atender_um(host)
            dados, endereco = a.recvfrom(65535)
            tamanhos.append(len(dados))
            if len(tamanhos) in descartar:
                raise TimeoutError("resposta descartada")
            return dados, endereco

        cliente.pedir("coletar", OBJ)
        inicio = time.perf_counter()
        estado = cliente.concluir(trocar)
        duracao = time.perf_counter() - inicio
        assert estado["resultado"] == "coletado"
        assert len(estado["mochila"]) == 5940
        assert sorted(estado["posicoes"]) == [i // 99 for i in range(5940)]
        assert p.host.mochila(1) == {ITEM: 5940}
        assert len(tamanhos) > 4 and max(tamanhos) <= 65507
        print(f"coleta {duracao*1000:.1f} ms, {len(tamanhos)} respostas, máximo {max(tamanhos)} bytes")
        novo = ClienteColeta(ponte.registrar(1, a.getsockname()), host.getsockname())
        novo.pedir("consultar")
        tamanhos.clear()
        descartar.clear()
        inicio = time.perf_counter()
        recuperado = novo.concluir(trocar)
        print(f"reconexão {(time.perf_counter()-inicio)*1000:.1f} ms, {len(tamanhos)} respostas")
        assert recuperado["mochila"] == estado["mochila"]
        assert recuperado["posicoes"] == estado["posicoes"]


def test_mochila_grande_perda_e_reconexao(dupla):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 21000), ("127.0.0.1", 21001)
    c = ponte.registrar(1, origem)
    observar(p, c)
    cliente = ClienteColeta(c, servidor)
    assert cliente.receber(ponte.responder(origem, cliente.pedir("consultar")), servidor)
    anterior = cliente.estado
    preparar_mochila_grande(p)
    pedido = cliente.pedir("coletar", OBJ)
    inicio = ponte.responder(origem, pedido)
    assert inicio == ponte.responder(origem, pedido)
    assert not cliente.receber(inicio, servidor)
    proximo = cliente.pendente
    assert proximo != pedido and not cliente.receber(inicio, servidor)
    assert cliente.pendente == proximo
    segunda = ponte.responder(origem, proximo)
    erro = dict(json.loads(segunda), revisao=123456)
    assert not cliente.receber(json.dumps(erro).encode(), servidor)
    assert cliente.pendente == proximo and cliente.estado is anterior
    assert ponte.responder(origem, proximo) == segunda
    total = json.loads(inicio)["total"]
    assert total > 2
    for indice in range(1, total):
        resposta = ponte.responder(origem, cliente.pendente)
        assert len(resposta) <= 65507
        assert cliente.estado is anterior
        assert cliente.receber(resposta, servidor) == (indice == total - 1)
    assert len(cliente.estado["mochila"]) == 5940
    assert cliente.estado["resultado"] == "coletado"
    assert p.host.mochila(1) == {ITEM: 5940}
    novo = ClienteColeta(ponte.registrar(1, origem), servidor)
    assert ponte.responder(origem, proximo) is None
    novo.pedir("consultar")
    for _ in range(total + 1):
        if novo.receber(ponte.responder(origem, novo.pendente), servidor):
            break
    assert novo.estado["posicoes"] == cliente.estado["posicoes"]
    assert novo.estado["mochila"] == cliente.estado["mochila"]


def test_udp_dupla_perda_reenvio_e_reconexao(dupla):
    p,_ = dupla
    ponte = PonteColetaLocal(p)
    with socket.socket(type=socket.SOCK_DGRAM) as host, socket.socket(type=socket.SOCK_DGRAM) as a, socket.socket(type=socket.SOCK_DGRAM) as b:
        for s in (host,a,b):
            s.bind(("127.0.0.1",0))
            s.settimeout(2)
        ca = ponte.registrar(1,a.getsockname())
        cb = ponte.registrar(2,b.getsockname())
        observar(p,ca)
        observar(p,cb)
        def trocar(s, dados):
            s.sendto(dados,host.getsockname())
            ponte.atender_um(host)
            return json.loads(s.recv(65535))
        pedido = pacote(ca,1,"coletar")
        assert ponte.responder(b.getsockname(),pedido) is None
        assert ponte.responder(a.getsockname(),pacote(ca,1,"coletar",jogador=2)) is None
        assert ponte.responder(a.getsockname(),pacote(ca,1,"coletar",xyz=[0,0,0])) is None
        assert p.host.chao("horta") == {OBJ:ITEM}
        trocar(a,pedido)  # Cliente descarta a confirmação.
        assert trocar(b,pacote(cb,1,"coletar"))["resultado"] == "indisponivel"
        estado = trocar(a,pedido)
        assert estado["resultado"] == "coletado" and len(estado["mochila"]) == 1
        assert trocar(a,pacote(ca,2,"segurar"))["maos"] == {"1":list(ITEM.campos())}
        consulta = pacote(cb,2,"consultar",None)
        visto = trocar(b,consulta)
        assert visto["maos"] == {"1":list(ITEM.campos())} and not visto["mochila"] and not visto["chao"]
        nova = ponte.registrar(1,a.getsockname())
        assert ponte.responder(a.getsockname(),pedido) is None
        assert not trocar(b,consulta)["maos"]
        assert len(trocar(a,pacote(nova,1,"consultar",None))["mochila"]) == 1
        assert p.host.mochila(1) == {ITEM:1}


@pytest.mark.parametrize("vencedor", [1, 2])
@pytest.mark.parametrize("reiniciar_clientes", [False, True])
def test_reconectar_dupla_sem_republicar_objeto(tmp_path, vencedor, reiniciar_clientes):
    import sqlite3

    objeto = replace(OBJ, categoria="removivel")
    banco = tmp_path / "reconectar.db"
    arquivo = tmp_path / "clientes.db" if reiniciar_clientes else None
    servidor = ("127.0.0.1", 5000)
    origens = {j: ("127.0.0.1", 5000 + j) for j in (1, 2)}
    host = ColetaHost(banco, "teste")
    clientes, pedidos, antigas = {}, {}, {}
    try:
        p = PartidaColeta(host, alcance=5, validade_s=.3, relogio=lambda: 1.)
        p.publicar(objeto, ITEM, cena=2, mapa=33, xyz=(0,0,0))
        ponte = PonteColetaLocal(p)
        for j in (vencedor, 3 - vencedor):
            canal = ponte.registrar(j, origens[j])
            observar(p, canal)
            clientes[j] = ClienteColeta(canal, servidor, arquivo_recibos=arquivo)
            pedidos[j] = clientes[j].pedir("coletar", objeto)
            antigas[j] = ponte.responder(origens[j], pedidos[j])
            assert antigas[j]
        host.db.execute("""CREATE TEMP TRIGGER falha BEFORE INSERT ON sorteios
                           BEGIN SELECT RAISE(ABORT, 'interrupcao'); END""")
        with pytest.raises(sqlite3.IntegrityError, match="interrupcao"):
            host.avaliar_sorteio(objeto, ITEM, 1, "a", "b", trajetorias_iguais=False)
    finally:
        host.fechar()

    recibos = {j: c.recibo for j, c in clientes.items()}
    if reiniciar_clientes:
        clientes.clear()
    host = ColetaHost(banco, "teste")
    try:
        ponte = PonteColetaLocal(PartidaColeta(host, alcance=5, validade_s=.3))
        for j in (1, 2):
            origem = origens[j]
            canal = ponte.registrar(j, origem)
            c = (ClienteColeta(canal, servidor, arquivo_recibos=arquivo) if reiniciar_clientes
                 else clientes[j].reconectar(canal, servidor))
            assert c.recibo == recibos[j]
            assert ponte.responder(origem, pedidos[j]) is None
            assert not c.receber(antigas[j], servidor)
            assert ponte.responder(origem, c.pendente)
            c = c.reconectar(ponte.registrar(j, origem), servidor)
            resposta = ponte.responder(origem, c.pendente)
            assert c.receber(resposta, servidor)
            assert c.estado["resultado"] == ("coletado" if j == vencedor else "indisponivel")
            assert len(c.estado["mochila"]) == int(j == vencedor)
            assert c.recibo is None
            assert host.consultar_pedido(j, recibos[3-j]) == "sem_registro"
            if reiniciar_clientes:
                novo = ClienteColeta(ponte.registrar(j, origem), servidor, arquivo_recibos=arquivo)
                assert novo.pendente is None
        assert not host.chao("horta")
        assert host.pertences(vencedor) == {objeto: ITEM}
        assert host.db.execute("SELECT decisao FROM sorteios").fetchall() == [("divergente",)]
        assert not host.db.execute("SELECT 1 FROM sorteios_pendentes").fetchall()
        assert not host.pertences(3 - vencedor)
        assert host.db.execute("SELECT count(*) FROM pedidos").fetchone() == (2,)
    finally:
        host.fechar()


def test_reconectar_pedido_nao_entregue(dupla):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 5100), ("127.0.0.1", 5101)
    c = ClienteColeta(ponte.registrar(1, origem), servidor)
    c.pedir("coletar", OBJ)
    with pytest.raises(ValueError):
        c.reconectar(p.conectar(2), servidor)
    c = c.reconectar(ponte.registrar(1, origem), servidor)
    invalido = dict(json.loads(c.pendente), recibo="x")
    assert ponte.responder(origem, json.dumps(invalido).encode()) is None
    assert c.receber(ponte.responder(origem, c.pendente), servidor)
    assert c.estado["resultado"] == "sem_registro"
    assert p.host.chao("horta") == {OBJ: ITEM}
    assert not p.host.pertences(1)
    novo = c.reconectar(ponte.registrar(1, origem), servidor)
    assert novo.receber(ponte.responder(origem, novo.pendente), servidor)
    assert novo.estado["resultado"] == "estado"


def test_recibo_isolado_e_resposta_atrasada(dupla, tmp_path):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 5200), ("127.0.0.1", 5201)
    arquivo = tmp_path / "recibos.db"

    def abrir(canal):
        return ClienteColeta(canal, servidor, arquivo_recibos=arquivo)

    canal = ponte.registrar(1, origem)
    antigo = abrir(canal)
    concorrente = abrir(canal)
    observar(p, canal)
    resposta = ponte.responder(origem, antigo.pedir("coletar", OBJ))
    with pytest.raises(ValueError, match="pendente"):
        concorrente.pedir("coletar", OBJ)
    assert concorrente.seq == 0 and concorrente.pendente is None
    assert abrir(p.conectar(2)).pendente is None
    outro = replace(canal, mundo="outro", sessao="a" * 32)
    assert abrir(outro).pendente is None
    with pytest.raises(ValueError):
        antigo.reconectar(outro, servidor)
    novo = abrir(ponte.registrar(1, origem))
    assert novo.receber(ponte.responder(origem, novo.pendente), servidor)
    novo.pedir("coletar", OBJ)  # Interrupção antes do envio.
    assert antigo.receber(resposta, servidor)
    final = abrir(ponte.registrar(1, origem))
    assert final.recibo == novo.recibo
    assert final.receber(ponte.responder(origem, final.pendente), servidor)
    assert final.estado["resultado"] == "sem_registro"
    assert p.host.pertences(1) == {OBJ: ITEM}


def test_quedas_durante_coleta_e_recuperacao_paginada(tmp_path):
    """Duas saídas abruptas. O terceiro cliente só recebe os caminhos dos bancos."""
    import subprocess

    banco = tmp_path / "host.db"
    arquivo = tmp_path / "cliente.db"
    programa = """
import os
import sys
import types
sys.path.insert(0, sys.argv[1])
# O subprocesso roda com -I (sem user site) e pytest pode não estar importável;
# o módulo só precisa dos decoradores para ser importado aqui.
_decora = lambda *a, **k: (lambda f: f)
sys.modules.setdefault("pytest", types.SimpleNamespace(
    fixture=_decora, mark=types.SimpleNamespace(parametrize=_decora, skipif=_decora),
    raises=RuntimeError))
from test_coleta_sessao import (
    ColetaHost, PartidaColeta, PonteColetaLocal, ClienteColeta, OBJ, ITEM,
    observar, preparar_mochila_grande, json,
)
host = ColetaHost(sys.argv[2], 'teste')
p = PartidaColeta(host, alcance=5, validade_s=.3, relogio=lambda: 1.)
ponte = PonteColetaLocal(p)
origem, servidor = ('127.0.0.1', 5300), ('127.0.0.1', 5301)
canal = ponte.registrar(1, origem)
cliente = ClienteColeta(canal, servidor, arquivo_recibos=sys.argv[3])
if sys.argv[4] == 'coletar':
    p.publicar(OBJ, ITEM, cena=2, mapa=33, xyz=(0,0,0))
    preparar_mochila_grande(p)
    observar(p, canal)
    cliente.pedir('coletar', OBJ)
elif json.loads(cliente.pendente)['acao'] != 'recibo':
    raise RuntimeError('recibo ausente')
for indice in range(2048):
    resposta = ponte.responder(origem, cliente.pendente)
    pagina = json.loads(resposta)
    if pagina['pagina'] != indice or pagina['total'] < 3:
        raise RuntimeError('paginação inesperada')
    if cliente.receber(resposta, servidor) or cliente.estado is not None:
        raise RuntimeError('inventário parcial publicado')
    if sys.argv[4] == 'coletar' or indice == pagina['total'] - 2:
        print(json.dumps([cliente.recibo, indice, pagina['total']]), flush=True)
        os._exit(42)
"""
    quedas = []
    for etapa in ("coletar", "recuperar"):
        execucao = subprocess.run(
            [sys.executable, "-I", "-c", programa, str(Path(__file__).resolve().parent),
             str(banco), str(arquivo), etapa], capture_output=True, timeout=30)
        assert execucao.returncode == 42, execucao.stderr
        quedas.append(json.loads(execucao.stdout))
    assert quedas[0][1] == 0
    assert quedas[1][1] == quedas[1][2] - 2
    assert quedas[0][0] == quedas[1][0]

    host = ColetaHost(banco, "teste")
    try:
        p = PartidaColeta(host, alcance=5, validade_s=.3)
        ponte = PonteColetaLocal(p)
        origem, servidor = ("127.0.0.1", 5300), ("127.0.0.1", 5301)
        canal = ponte.registrar(1, origem)
        cliente = ClienteColeta(canal, servidor, arquivo_recibos=arquivo)
        assert cliente.recibo == quedas[0][0]
        assert json.loads(cliente.pendente)["acao"] == "recibo"
        estado = cliente.concluir(lambda dados: (ponte.responder(origem, dados), servidor))
        assert estado["resultado"] == "coletado"
        assert len(estado["mochila"]) == 5940
        assert {Objeto(*k): Item(*v) for k, v in estado["mochila"]} == host.pertences(1)
        assert {Objeto(*k): pos for (k, _), pos in zip(
            estado["mochila"], estado["posicoes"], strict=True)} == host.posicoes(1)
        assert host.posicoes(1)[OBJ] == 59
        assert host.pilhas(1) == {pos: (ITEM, 99) for pos in range(60)}
        assert host.db.execute("SELECT count(*) FROM pedidos").fetchone() == (1,)
        assert not host.chao("horta") and not host.pertences(2)
        novo = ClienteColeta(ponte.registrar(1, origem), servidor, arquivo_recibos=arquivo)
        assert novo.pendente is None
    finally:
        host.fechar()


def test_recibo_paginado_com_mudanca_de_posicao_e_rajada_antiga(dupla, tmp_path):
    p, _ = dupla
    preparar_mochila_grande(p)
    # Limite sintético com uma vaga extra para reorganizar após a coleta.
    p.host.configurar_mochila(1, vagas=61, por_pilha=99)
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 5400), ("127.0.0.1", 5401)
    canal = ponte.registrar(1, origem)
    observar(p, canal)
    arquivo = tmp_path / "recibos.db"
    antigo = ClienteColeta(canal, servidor, arquivo_recibos=arquivo)
    primeira = ponte.responder(origem, antigo.pedir("coletar", OBJ))
    assert not antigo.receber(primeira, servidor)
    pedido_antigo = antigo.pendente
    segunda = ponte.responder(origem, pedido_antigo)
    assert p.host.posicoes(1)[OBJ] == 59
    assert p.host.mover(1, OBJ, 60)

    novo = ClienteColeta(ponte.registrar(1, origem), servidor, arquivo_recibos=arquivo)
    assert ponte.responder(origem, pedido_antigo) is None
    assert novo.recibo == antigo.recibo
    inicio = ponte.responder(origem, novo.pendente)
    assert not novo.receber(inicio, servidor)
    pendente = novo.pendente
    atrasadas = [primeira, segunda, segunda, primeira]

    def trocar(pedido):
        assert novo.estado is None and novo.recibo == antigo.recibo
        if atrasadas:
            assert pedido == pendente
            return atrasadas.pop(), servidor
        return ponte.responder(origem, pedido), servidor

    estado = novo.concluir(trocar)
    assert not atrasadas and estado["resultado"] == "coletado"
    grade = {Objeto(*k): pos for (k, _), pos in zip(
        estado["mochila"], estado["posicoes"], strict=True)}
    assert grade == p.host.posicoes(1)
    assert grade[OBJ] == 60 and len(grade) == 5940
    assert p.host.db.execute("SELECT count(*) FROM pedidos").fetchone() == (1,)
    assert novo.recibo is None


def test_paginas_antigas_nao_geram_espera_infinita(dupla):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 5500), ("127.0.0.1", 5501)
    antigo = ponte.registrar(1, origem)
    pagina = json.dumps(dict(sessao=antigo.sessao, seq=1, revisao=1, pagina=0,
                             total=2, trecho="x" * 30000)).encode()
    novo = ClienteColeta(ponte.registrar(1, origem), servidor)
    pedido = novo.pedir("consultar")
    chamadas = []

    def atrasar(dados):
        chamadas.append(dados)
        assert len(chamadas) <= 11
        return pagina, servidor

    with pytest.raises(TimeoutError):
        novo.concluir(atrasar, tentativas=3)
    assert chamadas == [pedido] * 11
    assert novo.pendente == pedido and novo.estado is None
    estado = novo.concluir(lambda dados: (ponte.responder(origem, dados), servidor))
    assert estado["resultado"] == "estado"


@pytest.mark.parametrize("rajada", [1, 8])
def test_udp_recibo_paginas_fora_de_ordem(dupla, tmp_path, rajada):
    p, _ = dupla
    preparar_mochila_grande(p)
    ponte = PonteColetaLocal(p)
    arquivo = tmp_path / "recibos_udp.db"
    with socket.socket(type=socket.SOCK_DGRAM) as host, socket.socket(type=socket.SOCK_DGRAM) as jogador:
        for s in (host, jogador):
            s.bind(("127.0.0.1", 0))
            s.settimeout(2)
        servidor, origem = host.getsockname(), jogador.getsockname()

        def enviar(pedido):
            jogador.sendto(pedido, servidor)
            ponte.atender_um(host)
            return jogador.recvfrom(65535)

        canal = ponte.registrar(1, origem)
        observar(p, canal)
        anterior = ClienteColeta(canal, servidor, arquivo_recibos=arquivo)
        antiga, _ = enviar(anterior.pedir("coletar", OBJ))
        novo = ClienteColeta(ponte.registrar(1, origem), servidor, arquivo_recibos=arquivo)
        assert not novo.receber(*enviar(novo.pendente))
        segunda = novo.pendente
        assert json.loads(segunda)["pagina"] == 1
        # Produzir respostas reais do mesmo lote, entregando 2 antes de 1.
        # A ordem da sessão atual é estrita: no máximo 2 páginas erradas
        # consecutivas cabem no orçamento de tentativas=3 de concluir.
        ordem = [2] + [None] * rajada + [0]
        recebidas = []

        def trocar(pedido):
            assert novo.estado is None and novo.recibo == anterior.recibo
            if ordem:
                assert pedido == segunda
                indice = ordem.pop(0)
                if indice is None:
                    host.sendto(antiga, origem)
                    return jogador.recvfrom(65535)
                pedido = json.dumps(dict(json.loads(pedido), pagina=indice)).encode()
            resposta = enviar(pedido)
            recebidas.append(json.loads(resposta[0])["pagina"])
            return resposta

        estado = novo.concluir(trocar)
        assert recebidas[:4] == [2, 0, 1, 2]
        assert recebidas[4:] == list(range(3, recebidas[-1] + 1))
        assert estado["resultado"] == "coletado" and novo.recibo is None
        assert {Objeto(*k): pos for (k, _), pos in zip(
            estado["mochila"], estado["posicoes"], strict=True)} == p.host.posicoes(1)
        assert p.host.mochila(1) == {ITEM: 5940}
        assert p.host.db.execute("SELECT count(*) FROM pedidos").fetchone() == (1,)


def test_udp_ordem_estrita_da_sessao_preserva_pedido(dupla, tmp_path):
    """Reordenação da MESMA sessão viola o contrato: 3 erros seguidos
    interrompem a espera com o pedido intacto, que depois conclui."""
    p, _ = dupla
    preparar_mochila_grande(p)
    ponte = PonteColetaLocal(p)
    with socket.socket(type=socket.SOCK_DGRAM) as host, socket.socket(type=socket.SOCK_DGRAM) as jogador:
        for s in (host, jogador):
            s.bind(("127.0.0.1", 0))
            s.settimeout(2)
        servidor, origem = host.getsockname(), jogador.getsockname()

        def enviar(pedido):
            jogador.sendto(pedido, servidor)
            ponte.atender_um(host)
            return jogador.recvfrom(65535)

        canal = ponte.registrar(1, origem)
        observar(p, canal)
        novo = ClienteColeta(canal, servidor, arquivo_recibos=tmp_path / "estrita.db")
        assert not novo.receber(*enviar(novo.pedir("coletar", OBJ)))
        pendente = novo.pendente
        assert json.loads(pendente)["pagina"] == 1
        enviados = []

        def fora_de_ordem(pedido):
            enviados.append(pedido)
            return enviar(json.dumps(dict(json.loads(pedido), pagina=5)).encode())

        with pytest.raises(TimeoutError):
            novo.concluir(fora_de_ordem)
        assert enviados == [pendente] * 3
        assert novo.pendente == pendente and novo.estado is None
        estado = novo.concluir(lambda dados: enviar(dados))
        assert estado["resultado"] == "coletado" and novo.recibo is None
        assert {Objeto(*k): pos for (k, _), pos in zip(
            estado["mochila"], estado["posicoes"], strict=True)} == p.host.posicoes(1)
        assert p.host.db.execute("SELECT count(*) FROM pedidos").fetchone() == (1,)


@pytest.mark.parametrize("erro", [
    {"codigo": 0x2E8}, {"quantidade": 0}, {"atributo": True},
    {"fase": "coletado"}, {"pid": 11},
])
def test_cliente_recusa_sinal_invalido_sem_consumir_recibo(dupla, erro):
    p, _ = dupla
    ponte = PonteColetaLocal(p)
    origem, servidor = ("127.0.0.1", 5600), ("127.0.0.1", 5601)
    canal = ponte.registrar(1, origem)
    observar(p, canal)
    cliente = ClienteColeta(canal, servidor)
    pedido = cliente.pedir("coletar", OBJ)
    recibo = cliente.recibo
    correta = ponte.responder(origem, pedido)
    dados = json.loads(correta)
    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    sinal.update(erro)
    dados["parceiro_nativo"] = sinal
    assert not cliente.receber(json.dumps(dados).encode(), servidor)
    assert cliente.recibo == recibo and cliente.pendente == pedido and cliente.estado is None
    assert cliente.receber(correta, servidor)
    assert cliente.recibo is None and cliente.estado["resultado"] == "coletado"
