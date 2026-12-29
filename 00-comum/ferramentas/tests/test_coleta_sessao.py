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
