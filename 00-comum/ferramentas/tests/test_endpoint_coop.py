"""Testes offline do endpoint coop: métricas separadas e validação do puppet."""
from __future__ import annotations

import struct
import pytest
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
import endpoint_coop as ep  # noqa: E402
import protocolo_coop as pc  # noqa: E402
import puppet_layout as L  # noqa: E402

SESSAO = b"rfcoop-sessao-01"


class DME:
    def __init__(self, mem):
        self.mem = mem

    def read_bytes(self, a, n):
        dados = b""
        while len(dados) < n:
            dados += struct.pack(">I", self.mem.get(a, 0) & 0xFFFFFFFF)
            a += 4
        return dados[:n]


def _msg(seq=1):
    return pc.desempacotar(pc.empacotar(
        sessao=SESSAO, jogador=1, seq=seq, frame=10, cena=9, mapa=33,
        xyz=(1.0, 2.0, 3.0), timestamp_ms=1_000_000))


def test_metricas_nao_confundem_ciclos_com_pacotes():
    m = ep.Metricas()
    m.aceitar(_msg(5), agora=100.0)
    for _ in range(4):
        m.registrar_mailbox(5)  # mesma sequencia em varios ciclos
    m.registrar_mailbox(6)
    resumo = m.resumo(agora=100.5)
    assert resumo["unicos_aceitos"] == 1
    assert resumo["ciclos_mailbox"] == 5
    assert resumo["sequencias_aplicadas"] == 2  # 5 e 6, cada uma uma vez
    assert resumo["recebidos"] == 0  # recepcao e contada no socket
    assert resumo["tempo_desde_ultimo_pacote_s"] == 0.5


def test_tempo_desde_ultimo_sem_pacote():
    m = ep.Metricas()
    assert m.tempo_desde_ultimo(10.0) is None


def test_validar_puppet_ok_e_motivos():
    p5 = 0x929E8CE0
    mem = {}
    mem[L.ENDERECO_PUPPET] = p5
    mem[p5] = 0x80363E80
    mem[p5 + L.ATOR_VIVO] = 1
    mem[p5 + L.ATOR_RAIZ] = 0x92A01D00
    ok, info = ep.validar_puppet(DME(mem))
    assert ok and info["vivo"] == 1

    mem[p5 + L.ATOR_VIVO] = 0
    ok, info = ep.validar_puppet(DME(mem))
    assert not ok and info["motivo"] == "puppet nao vivo"

    mem[p5 + L.ATOR_VIVO] = 1
    mem[p5] = 0xDEADBEEF
    ok, info = ep.validar_puppet(DME(mem))
    assert not ok and info["motivo"] == "vtable inesperada"

    mem[p5] = 0x80363E80
    mem[p5 + L.ATOR_RAIZ] = 0
    ok, info = ep.validar_puppet(DME(mem))
    assert not ok and info["motivo"] == "sem raiz visual"


def test_sessao_de_estavel_e_distinta():
    a = ep.sessao_de("teste1")
    assert a == ep.sessao_de("teste1") and len(a) == 16
    assert a != ep.sessao_de("teste2")

class SocketFalso:
    def __init__(self, itens):
        self.itens = list(itens)

    def recvfrom(self, _tamanho):
        if not self.itens:
            raise TimeoutError("fila vazia")
        item = self.itens.pop(0)
        if isinstance(item, Exception):
            raise item
        return item

def _datagrama(seq, xyz=None, sessao=SESSAO):
    return pc.empacotar(sessao=sessao, jogador=1, seq=seq, frame=seq,
                        cena=9, mapa=33,
                        xyz=xyz or (float(seq), 2.0, 3.0), timestamp_ms=1_000_000)


def test_drenar_datagramas_aplica_o_mais_recente_e_conta_todos():
    agora = [1000.0]
    receptor = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: agora[0])
    metricas = ep.Metricas()
    sock = SocketFalso([
        (_datagrama(1), ("127.0.0.1", 9002)),
        (_datagrama(2), ("127.0.0.1", 9002)),
        (_datagrama(3), ("127.0.0.1", 9002)),
    ])
    assert ep.drenar_datagramas(sock, receptor, peer="127.0.0.1", peer_port=9002,
                                metricas=metricas, max_pacotes=8, agora=1000.0) == 3
    assert receptor.remoto().seq == 3
    assert metricas.recebidos == 3
    assert metricas.aceitos == 3

def test_drenar_datagramas_limita_lote_e_preserva_sequencia():
    agora = [1000.0]
    receptor = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: agora[0])
    metricas = ep.Metricas()
    sock = SocketFalso([
        (_datagrama(1), ("127.0.0.1", 9002)),
        (_datagrama(2), ("127.0.0.1", 9002)),
        (_datagrama(3), ("127.0.0.1", 9002)),
    ])
    assert ep.drenar_datagramas(sock, receptor, peer="127.0.0.1", peer_port=9002,
                                metricas=metricas, max_pacotes=2, agora=1000.0) == 2
    assert receptor.remoto().seq == 2
    assert len(sock.itens) == 1
    with pytest.raises(ValueError, match="max_pacotes"):
        ep.drenar_datagramas(sock, receptor, peer="127.0.0.1", peer_port=9002,
                             metricas=metricas, max_pacotes=0, agora=1000.0)


def test_drenar_datagramas_rejeita_origem_e_continua_drenando():
    agora = [1000.0]
    receptor = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: agora[0])
    metricas = ep.Metricas()
    sock = SocketFalso([
        (_datagrama(10), ("127.0.0.1", 1234)),
        (_datagrama(4), ("127.0.0.1", 9002)),
        (_datagrama(3), ("127.0.0.1", 9002)),
        (_datagrama(5, sessao=b"sessao-diferente"), ("127.0.0.1", 9002)),
    ])
    assert ep.drenar_datagramas(sock, receptor, peer="127.0.0.1", peer_port=9002,
                                metricas=metricas, max_pacotes=4, agora=1000.0) == 4
    assert receptor.remoto().seq == 4
    assert metricas.rejeitados["origem"] == 1
    assert metricas.aceitos == 1
    assert metricas.rejeitados["ordem"] == 1
    assert metricas.rejeitados["sessao"] == 1

# ------------------------------------------------ integracao: drenagem + metricas
def _receptor(agora=(1000.0,)):
    return pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: agora[0])


def _ciclo(sock, receptor, metricas, max_pacotes=1, agora=1000.0):
    """Exatamente o fluxo do loop principal: drena e registra."""
    drenados = ep.drenar_datagramas(sock, receptor, peer="127.0.0.1", peer_port=9002,
                                   metricas=metricas, max_pacotes=max_pacotes,
                                   agora=agora)
    metricas.registrar_drenagem(drenados, max_pacotes)
    return drenados


def test_integracao_metricas_e_resumo_sem_pacotes():
    m = ep.Metricas()
    r = m.resumo(agora=10.0)
    assert r["recebidos"] == 0 and r["unicos_aceitos"] == 0
    assert r["pacotes_drenados"] == 0 and r["ciclos_limite_udp"] == 0
    assert r["drenados_igual_recebidos"] is True
    assert r["tempo_desde_ultimo_pacote_s"] is None


def test_integracao_zero_pacotes():
    m = ep.Metricas()
    assert _ciclo(SocketFalso([]), _receptor(), m) == 0
    r = m.resumo(1000.0)
    assert r["ciclos_limite_udp"] == 0 and r["recebidos"] == 0


def test_integracao_um_pacote_valido():
    m = ep.Metricas()
    assert _ciclo(SocketFalso([(_datagrama(1), ("127.0.0.1", 9002))]), _receptor(), m) == 1
    r = m.resumo(1000.0)
    assert r["recebidos"] == 1 and r["unicos_aceitos"] == 1
    assert r["pacotes_drenados"] == 1 and r["drenados_igual_recebidos"] is True


def test_integracao_varios_pacotes_no_mesmo_ciclo():
    m = ep.Metricas()
    sock = SocketFalso([(_datagrama(k), ("127.0.0.1", 9002)) for k in (1, 2, 3)])
    assert _ciclo(sock, _receptor(), m, max_pacotes=8) == 3
    assert m.resumo(1000.0)["unicos_aceitos"] == 3


def test_integracao_origem_invalida_continua_drenando():
    m = ep.Metricas()
    sock = SocketFalso([(_datagrama(1), ("10.0.0.1", 9002)),
                        (_datagrama(2), ("127.0.0.1", 9002))])
    assert _ciclo(sock, _receptor(), m, max_pacotes=4) == 2
    r = m.resumo(1000.0)
    assert r["rejeitados"]["origem"] == 1 and r["unicos_aceitos"] == 1


def test_integracao_sessao_invalida():
    m = ep.Metricas()
    sock = SocketFalso([(_datagrama(1, sessao=b"sessao-diferente"), ("127.0.0.1", 9002))])
    _ciclo(sock, _receptor(), m)
    r = m.resumo(1000.0)
    assert r["rejeitados"]["sessao"] == 1 and r["unicos_aceitos"] == 0


def test_integracao_sequencia_duplicada_ou_atrasada():
    m = ep.Metricas()
    sock = SocketFalso([(_datagrama(4), ("127.0.0.1", 9002)),
                        (_datagrama(3), ("127.0.0.1", 9002)),
                        (_datagrama(4), ("127.0.0.1", 9002))])
    _ciclo(sock, _receptor(), m, max_pacotes=4)
    r = m.resumo(1000.0)
    assert r["unicos_aceitos"] == 1
    assert r["rejeitados"]["ordem"] + r["rejeitados"]["atrasado"] >= 1


def test_integracao_lote_abaixo_do_limite():
    m = ep.Metricas()
    sock = SocketFalso([(_datagrama(k), ("127.0.0.1", 9002)) for k in (1, 2, 3)])
    assert _ciclo(sock, _receptor(), m, max_pacotes=4) == 3
    assert m.resumo(1000.0)["ciclos_limite_udp"] == 0


def test_integracao_lote_atinge_o_limite():
    m = ep.Metricas()
    sock = SocketFalso([(_datagrama(k), ("127.0.0.1", 9002)) for k in (1, 2, 3)])
    assert _ciclo(sock, _receptor(), m, max_pacotes=2) == 2
    r = m.resumo(1000.0)
    assert r["ciclos_limite_udp"] == 1          # limite atingido, nao perda provada
    assert len(sock.itens) == 1


def test_integracao_varios_ciclos_acumulam():
    m = ep.Metricas()
    receptor = _receptor()
    for k in (1, 2, 3):
        _ciclo(SocketFalso([(_datagrama(k), ("127.0.0.1", 9002))]), receptor, m)
    r = m.resumo(1000.0)
    assert r["recebidos"] == 3 and r["pacotes_drenados"] == 3
    assert r["unicos_aceitos"] == 3


def test_integracao_resumo_intermediario_e_final():
    m = ep.Metricas()
    receptor = _receptor()
    _ciclo(SocketFalso([(_datagrama(1), ("127.0.0.1", 9002))]), receptor, m)
    intermediario = m.resumo(1000.0)
    _ciclo(SocketFalso([(_datagrama(2), ("127.0.0.1", 9002))]), receptor, m)
    final = m.resumo(1000.0)
    assert intermediario["recebidos"] == 1 and final["recebidos"] == 2
    assert final["unicos_aceitos"] >= intermediario["unicos_aceitos"]


def test_integracao_encerramento_com_zero_pacotes():
    m = ep.Metricas()
    _ciclo(SocketFalso([]), _receptor(), m)
    final = m.resumo(1000.0)   # nao pode levantar AttributeError
    assert final["recebidos"] == 0 and final["ciclos_limite_udp"] == 0


def test_integracao_encerramento_apos_rejeicoes():
    m = ep.Metricas()
    sock = SocketFalso([(_datagrama(1, sessao=b"sessao-diferente"), ("127.0.0.1", 9002)),
                        (_datagrama(2), ("10.0.0.1", 9002))])
    _ciclo(sock, _receptor(), m, max_pacotes=4)
    final = m.resumo(1000.0)
    assert final["unicos_aceitos"] == 0
    assert final["rejeitados"]["sessao"] == 1 and final["rejeitados"]["origem"] == 1


def test_metricas_nao_dependem_de_atributo_inexistente():
    """Todo `self.X` usado por resumo() existe apos __init__; metodos chamados existem."""
    import inspect
    import re
    m = ep.Metricas()
    for nome in set(re.findall(r"self\.(\w+)", inspect.getsource(ep.Metricas.resumo))):
        assert hasattr(m, nome), nome
    fonte = Path(ep.__file__).read_text(encoding="utf-8")
    for chamada in set(re.findall(r"metricas\.(\w+)\(", fonte)):
        assert hasattr(m, chamada), chamada


def test_padrao_conservador_de_drenagem():
    fonte = Path(ep.__file__).read_text(encoding="utf-8")
    assert '"--max-pacotes-ciclo", type=int, default=1' in fonte
