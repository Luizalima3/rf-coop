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
