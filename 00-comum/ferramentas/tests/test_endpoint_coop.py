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


@pytest.mark.parametrize("argv", [
    ["--pid", "1", "--jogador", "0", "--port", "40001", "--peer-port", "40002",
     "--lan"],                                            # loopback + sem sessao
    ["--pid", "1", "--jogador", "0", "--port", "40001", "--peer-port", "40002",
     "--lan", "--bind", "0.0.0.0", "--peer", "192.0.2.10"],  # sem sessao-id
    ["--pid", "1", "--jogador", "0", "--port", "40001", "--peer-port", "40002",
     "--lan", "--casa", "--bind", "0.0.0.0", "--peer", "192.0.2.10",
     "--sessao-id", "x"],                                # casa e loopback-only
])
def test_cli_lan_recusa_configuracao_invalida_sem_tocar_dolphin(argv):
    with pytest.raises(SystemExit) as erro:
        ep.main(argv)
    assert erro.value.code == 2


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

class LeitorFloats:
    def __init__(self, d):
        self.d = d
    def floats(self, endereco, n):
        return struct.unpack(">" + "f" * n, self.d.read_bytes(endereco, n * 4))


def _mem_identidade(slot, ator, vtable=0x80363E80, classe=0x23,
                    raiz=0x90002000, ids=(1, 2, 3), flag=1, estado=2,
                    xyz=(4.0, 5.0, 6.0)):
    mem = {L.POOL + slot * 4: ator, ator: vtable, ator + 0xAC: classe,
           ator + 0x70: raiz, ator + 0x260: flag,
           ator + 0xA4: ids[0], ator + 0xA8: ids[1], ator + 0xFC: ids[2],
           L.ATOR_ESTADO_BLOCO + slot * L.ATOR_ESTADO_STRIDE + L.ATOR_ESTADO_OFF: estado}
    raw = struct.pack(">3f", *xyz)
    for off, val in zip((L.POOL + slot * 4, ator + L.ATOR_POS_AUTH),
                        (struct.pack(">I", ator), raw)):
        if isinstance(val, bytes):
            for i in range(0, len(val), 4):
                mem[off + i] = struct.unpack(">I", val[i:i + 4])[0]
    return mem

def test_coleta_origem_v2_usa_ator_local_capturado_e_identidade_completa():
    slot, jogador, puppet = 2, 0x90001000, 0x90003000
    mem = _mem_identidade(slot, jogador, xyz=(11.0, 22.0, 33.0))
    mem[L.POOL + 5 * 4] = puppet
    mem[puppet] = 0x80363E80
    mem[puppet + 0x70] = 0x90004000
    mem[puppet + 0x260] = 1
    d = DME(mem)
    frames = iter([100, 100, 100, 100])
    cenas = iter([7, 7, 7, 7, 7])
    pos, ident, frame, cena, motivo = ep.coletar_origem_v2(
        d, LeitorFloats(d), slot, lambda: next(frames), lambda: next(cenas))
    assert motivo is None
    assert pos == pytest.approx([11.0, 22.0, 33.0])
    assert ident["ator"] == jogador and ident["ator"] != puppet
    assert (ident["slot"], ident["vtable"], ident["classe"], ident["raiz"],
            ident["ids"], ident["flag_260"], ident["estado_bloco"]) == (
                slot, 0x80363E80, 0x23, 0x90002000, (1, 2, 3), 1, 2)
    assert frame == 100 and cena == 7


def test_coleta_origem_v2_bloqueia_vtable_alterada_antes_depois():
    slot, ator = 3, 0x90001000
    d = DME(_mem_identidade(slot, ator))
    chamadas = {"n": 0}
    def cena(): return 8
    def frame():
        chamadas["n"] += 1
        if chamadas["n"] == 2:
            d.mem[ator] = 0x80363E84
        return 100
    pos, ident, _, _, motivo = ep.coletar_origem_v2(
        d, LeitorFloats(d), slot, frame, cena)
    assert pos is None and motivo == "identidade_origem_mudou"


def test_metricas_registram_motivo_de_bloqueio_de_envio():
    m = ep.Metricas()
    m.bloquear_envio("continuidade_presumida")
    r = m.resumo(1.0)
    assert r["envios_bloqueados"] == 1
    assert r["bloqueios_envio"] == {"continuidade_presumida": 1}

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

class MemDelta(DME):
    def write_bytes(self, a, dados):
        for i in range(0, len(dados), 4):
            self.mem[a+i] = struct.unpack_from(">I", dados, i)[0]

    def consumir(self):
        aux = ep.AUX_CONDUCAO
        assert self.mem[aux+0x110] == 1
        self.mem[aux+0x118] = 1
        self.mem[aux+0x11C] = self.mem[aux+0x114]
        self.mem[aux+0x120] = self.mem.get(aux+0x120, 0) + 1
        return struct.unpack(">fff", self.read_bytes(aux+0x100, 12))[0]


def amostra(seq, x):
    from types import SimpleNamespace
    return SimpleNamespace(seq=seq, xyz=(x, 0, 0))


def test_chegada_s05_limitada_e_desligada_apos_corte():
    d, c = MemDelta({}), ep.ConducaoDelta(aproximar_s05=True)
    casa = (100, 0)
    d.write_bytes(100 + L.ATOR_POS_AUTH, struct.pack(">fff", 0, 45, -400))
    c.atualizar(d, None)
    assert c.atualizar(d, amostra(0, 195), casa=casa)["xyz"] == [12, 0, 16]
    c.atualizar(d, amostra(1, 195), casa=casa)
    assert c.passos_iniciais == 64
    d.consumir()
    c.atualizar(d, None)
    assert c.atualizar(d, amostra(2, 195), casa=casa)["xyz"] == [5, 0, 5]


@pytest.mark.parametrize("inicio", [0, 30, 1201])
def test_chegada_s05_nao_rearma(inicio):
    d, c = MemDelta({}), ep.ConducaoDelta(aproximar_s05=True)
    c.atualizar(d, amostra(0, inicio - 105), casa=(100, 0))
    assert d.consumir() <= 5
    c.atualizar(d, amostra(1, 500), casa=(100, 0))
    assert d.consumir() == 5


def test_chegada_s05_teto_e_padrao():
    for rapido, esperado in [(True, 20), (False, 5)]:
        d, c = MemDelta({}), ep.ConducaoDelta(aproximar_s05=rapido)
        for seq in range(66):
            c.atualizar(d, amostra(seq, 500), casa=(100, 1))
            assert d.consumir() == (esperado if seq < 65 else 5)


@pytest.mark.parametrize("x,z,esperado", [
    (19.5, 0, (19.5, 0, 0)), (30, 40, (12, 0, 16)), (70, 0, (5, 0, 0)),
])
def test_acompanhamento_s05(x, z, esperado):
    d = MemDelta({})
    c = ep.ConducaoDelta(aproximar_s05=True, acompanhar_s05=True)
    c.atualizar(d, amostra(0, -105), casa=(100, 0))
    assert d.consumir() == 0
    msg = amostra(1, x-105)
    msg.xyz = (x-105, 123, z)
    assert tuple(c.atualizar(d, msg, casa=(100, 0))["xyz"]) == esperado
    d.consumir()
    c.atualizar(d, None)
    c.atualizar(d, amostra(2, -80), casa=(100, 0))
    assert d.consumir() == 5


@pytest.mark.parametrize("final, esperado", [(108,20), (104,5), (120,5)])
def test_curva_exige_tres_avancos_reais_depois_do_salto(final, esperado):
    d = MemDelta({})
    c = ep.ConducaoDelta(acompanhar_s05=True, alinhar_s05=True, recuperar_exterior=True)
    for seq, (quadro, x) in enumerate([(100,40), (102,110), (102,110), (104,115),
                                      (104,115), (106,120), (final,125)]):
        msg = amostra(seq, x)
        msg.frame = quadro
        publicado = c.atualizar(d, msg, casa=(100,0))
        assert d.consumir() == (esperado if seq == 6 else 5)
        assert bool(publicado.get("curva")) == (seq == 6 and esperado == 20)


@pytest.mark.parametrize("fim", ["limite", "corte", "salto", "distancia"])
def test_reserva_exterior_nao_rearma(fim):
    d = MemDelta({})
    c = ep.ConducaoDelta(acompanhar_s05=True, alinhar_s05=True, recuperar_exterior=True)
    def passo(seq, x):
        c.atualizar(d, amostra(seq, x), casa=(100, 0))
        return d.consumir()
    assert passo(1, 75) == 5
    assert passo(2, 100) == 20
    if fim == "limite":
        for seq in range(3, 14):
            assert passo(seq, 100) == 20
    elif fim == "corte":
        c.atualizar(d, None)
    elif fim == "salto":
        assert passo(3, 161) == 5
    else:
        assert passo(3, 150) == 20
        assert passo(4, 201) == 5
    assert c.reserva_exterior == 0
    assert passo(14, 150) == 5
    assert passo(15, 150) == 5


@pytest.mark.parametrize("alvo,esperado", [(175, 20), (201, 5), (100, 5)])
def test_recuperacao_menu_limitada(alvo, esperado):
    d = MemDelta({})
    c = ep.ConducaoDelta(acompanhar_s05=True)
    c.atualizar(d, amostra(0, -105), casa=(100, 0))
    d.consumir()
    c.atualizar(d, None)
    c.atualizar(d, amostra(1, 70), casa=(100, 0), apos_menu=True)
    assert d.consumir() == 5
    for seq in range(2, 15):
        c.atualizar(d, amostra(seq, alvo-105), casa=(100, 0))
        assert d.consumir() == (esperado if seq < 14 else 5)
    assert c.recuperacao_menu == 0


@pytest.mark.parametrize("interrupcao", ["corte", "perto", "salto"])
def test_recuperacao_nao_rearma_sem_novo_menu(interrupcao):
    d = MemDelta({})
    c = ep.ConducaoDelta(acompanhar_s05=True)
    def passo(seq, alvo, menu=False):
        c.atualizar(d, amostra(seq, alvo-105), casa=(100, 0), apos_menu=menu)
        return d.consumir()
    passo(0, 0)
    c.atualizar(d, None)
    assert passo(1, 125, True) == 5
    assert passo(2, 120) == 20
    if interrupcao == "corte":
        c.atualizar(d, None)
    elif interrupcao == "perto":
        assert passo(3, 80) == 20
    else:
        assert passo(3, 185) == 5
    assert c.recuperacao_menu == 0
    assert passo(4, 130) == 5


@pytest.mark.parametrize("lado", [0, 1])
def test_alinhamento_s05(lado):
    d = MemDelta({})
    c = ep.ConducaoDelta(aproximar_s05=True, acompanhar_s05=True, alinhar_s05=True)
    for seq, (alvo, passo) in enumerate([(100, 20), (0, 0), (-14, -14), (0, 0)]):
        c.atualizar(d, amostra(seq, alvo), casa=(100, lado))
        assert d.consumir() == passo


def test_rede_mais_rapida_que_integrador():
    d, c = MemDelta({}), ep.ConducaoDelta()
    c.atualizar(d, amostra(0, 100))
    c.atualizar(d, amostra(1, 102))
    assert d.consumir() == 0
    c.atualizar(d, amostra(2, 104))
    c.atualizar(d, amostra(3, 106))
    assert d.consumir() == 4
    c.atualizar(d, amostra(3, 106))
    assert d.consumir() == 2
    assert not c.atualizar(d, amostra(3, 106))["aguardando"]


def test_timeout_descarta_pendente_e_reinicia_referencia():
    d, c = MemDelta({}), ep.ConducaoDelta()
    c.atualizar(d, amostra(5, 10))
    d.consumir()
    c.atualizar(d, amostra(6, 12))
    c.atualizar(d, None)
    c.atualizar(d, amostra(6, 12))
    assert d.mem[ep.AUX_CONDUCAO+0x110] == 0
    c.atualizar(d, amostra(7, 900))
    assert d.consumir() == 0


def test_seq_anterior_no_aux_e_wrap():
    d, c = MemDelta({}), ep.ConducaoDelta()
    c.atualizar(d, amostra(0xffffffff, 1))
    d.consumir()
    c = ep.ConducaoDelta()
    assert c.atualizar(d, amostra(0xffffffff, 1)) is None
    c.atualizar(d, amostra(0, 4))
    assert d.consumir() == 0
