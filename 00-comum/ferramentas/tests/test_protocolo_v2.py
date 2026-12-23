# -*- coding: utf-8 -*-
"""Testes offline dos codecs V1/V2, do receptor de pose e do epoch (T78/T79)."""
from __future__ import annotations

import socket
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))

import protocolo_coop as P  # noqa: E402
import endpoint_pose as E  # noqa: E402
import endpoint_coop as EC  # noqa: E402
from epoch_bridge import (  # noqa: E402
    Envelope, MarcaEpoch, RastreadorGeracoes, validar_fragmentos_pose,
)

SESSAO = b"\x11" * 16
PEER, PEER_PORT = "127.0.0.1", 40202
AGORA = 1000


# ------------------------------------------------------------------ RFCP
def test_rfcp_v1_continua_igual():
    dados = P.empacotar(sessao=SESSAO, jogador=1, seq=7, frame=10, cena=3,
                        mapa=2, xyz=(1.0, 2.0, 3.0), timestamp_ms=1000)
    assert len(dados) == P.TAMANHO
    m = P.desempacotar(dados)
    assert (m.jogador, m.seq, m.frame, m.cena, m.mapa) == (1, 7, 10, 3, 2)
    assert m.xyz == (1.0, 2.0, 3.0)


def test_rfcp_v2_roundtrip():
    dados = P.empacotar_v2(sessao=SESSAO, jogador=1, seq=9, frame=11, cena=4,
                           mapa=2, xyz=(1.0, 2.0, 3.0), geracao_cena=5,
                           geracao_ator=6, timestamp_ms=1000)
    assert len(dados) == P.TAMANHO_V2 and P.TAMANHO_V2 != P.TAMANHO
    m = P.desempacotar_v2(dados)
    assert (m.geracao_cena, m.geracao_ator, m.seq) == (5, 6, 9)


def test_rfcp_compat_aceita_v1_e_v2():
    v1 = P.empacotar(sessao=SESSAO, jogador=1, seq=1, frame=1, cena=0, mapa=0,
                     xyz=(0.0, 0.0, 0.0), timestamp_ms=1)
    v2 = P.empacotar_v2(sessao=SESSAO, jogador=1, seq=2, frame=1, cena=0, mapa=0,
                        xyz=(0.0, 0.0, 0.0), geracao_cena=1, geracao_ator=1,
                        timestamp_ms=2)
    assert type(P.desempacotar_compat(v1)).__name__ == "EstadoRemoto"
    assert type(P.desempacotar_compat(v2)).__name__ == "EstadoRemotoV2"


def _pacote(seq=1, cena=0, ator=0, ger_cena=0, ger_ator=0, ms=AGORA, versao=2,
            sessao=SESSAO, jogador=1):
    if versao == 2:
        return P.empacotar_v2(sessao=sessao, jogador=jogador, seq=seq, frame=1,
                              cena=cena, mapa=0, xyz=(0.0, 0.0, 0.0),
                              geracao_cena=ger_cena, geracao_ator=ger_ator,
                              timestamp_ms=ms)
    return P.empacotar(sessao=sessao, jogador=jogador, seq=seq, frame=1, cena=cena,
                       mapa=0, xyz=(0.0, 0.0, 0.0), timestamp_ms=ms)


def _receptor(modo="v2", epoch=None, sessao=SESSAO):
    if modo == "v2" and epoch is None:
        epoch = MarcaEpoch()
    return P.Receptor(sessao, 0, relogio=lambda: AGORA / 1000.0, modo=modo,
                      epoch=epoch)


def test_receptor_v2_sem_epoch_e_recusado():
    import pytest
    with pytest.raises(P.ProtocoloErro, match="epoch"):
        P.Receptor(SESSAO, 0, modo="v2")


def test_receptor_v2_com_epoch_e_permitido():
    assert _receptor("v2", MarcaEpoch()) is not None


def test_receptor_v1_sem_epoch_e_permitido():
    assert _receptor("v1") is not None


def test_receptor_v1_com_epoch_e_recusado():
    import pytest
    with pytest.raises(P.ProtocoloErro, match="epoch"):
        P.Receptor(SESSAO, 0, modo="v1", epoch=MarcaEpoch())


def test_processo_reiniciado_nao_reusa_sessao_silenciosamente():
    r = _receptor("v2")
    assert r.aceitar(_pacote(seq=500)) is not None
    # mesmo sessao + sequencia reiniciada: recusado como ordem (nao ha reset oculto)
    assert r.aceitar(_pacote(seq=0)) is None
    assert r.rejeitados["ordem"] == 1
    # reinicio real = nova sessao
    novo = _receptor("v2", sessao=b"\x44" * 16)
    assert novo.aceitar(_pacote(seq=0, sessao=b"\x44" * 16)) is not None


def test_v2_nao_passa_sem_validacao_no_modo_v1():
    r = _receptor("v1")
    assert r.aceitar(_pacote(versao=2)) is None
    assert r.rejeitados["versao"] == 1


def test_v1_nao_passa_no_modo_v2():
    r = _receptor("v2")
    assert r.aceitar(_pacote(versao=1)) is None
    assert r.rejeitados["outro"] == 1


def test_v2_dois_endpoints_enviam_e_recebem():
    a, b = _receptor("v2"), _receptor("v2")
    assert a.aceitar(_pacote(seq=1)) is not None
    assert b.aceitar(_pacote(seq=1)) is not None


def test_v1_dois_endpoints_continuam_compativeis():
    a, b = _receptor("v1"), _receptor("v1")
    assert a.aceitar(_pacote(seq=1, versao=1)) is not None
    assert b.aceitar(_pacote(seq=1, versao=1)) is not None


def test_receptor_v2_rejeita_sessao_divergente():
    r = _receptor("v2")
    assert r.aceitar(_pacote(sessao=b"\x22" * 16)) is None
    assert r.rejeitados["sessao"] == 1


def test_drenar_datagramas_caminho_de_producao_v2():
    # socket UDP -> origem -> Receptor V2 com epoch -> drenagem -> remoto/metricas
    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    peer = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    try:
        sock.bind(("127.0.0.1", 0))
        peer.bind(("127.0.0.1", 0))
        sock.settimeout(0.05)
        receptor = _receptor("v2")
        metricas = EC.Metricas()

        peer.sendto(_pacote(seq=7), sock.getsockname())
        assert EC.drenar_datagramas(
            sock, receptor, peer="127.0.0.1", peer_port=peer.getsockname()[1],
            metricas=metricas, agora=AGORA / 1000.0) == 1
        assert metricas.aceitos == 1
        assert receptor.remoto() is not None
        assert metricas.rejeitados.get("duplicada", 0) == 0

        # duplicado REAL: a segunda recepcao e rejeitada
        peer.sendto(_pacote(seq=7), sock.getsockname())
        EC.drenar_datagramas(
            sock, receptor, peer="127.0.0.1", peer_port=peer.getsockname()[1],
            metricas=metricas, agora=AGORA / 1000.0)
        assert metricas.rejeitados.get("duplicada", 0) == 1
        assert metricas.aceitos == 1
    finally:
        sock.close()
        peer.close()


def test_epoch_rejeitado_nao_consome_sequencia():
    marca = MarcaEpoch()
    r = _receptor("v2", epoch=marca)
    assert r.aceitar(_pacote(seq=10, ger_cena=2, ger_ator=2)) is not None
    # geracao antiga com seq NOVA: rejeitada...
    assert r.aceitar(_pacote(seq=11, ger_cena=2, ger_ator=1)) is None
    assert r.rejeitados["ator_antigo"] == 1
    # ...e a seq 11 continua valida para a geracao atual
    assert r.aceitar(_pacote(seq=11, ger_cena=2, ger_ator=2)) is not None


def test_epoch_geracao_nova_aceita_e_cena_nova_invalida_anterior():
    marca = MarcaEpoch()
    r = _receptor("v2", epoch=marca)
    assert r.aceitar(_pacote(seq=5, ger_cena=1, ger_ator=1)) is not None
    assert r.aceitar(_pacote(seq=6, ger_cena=2, ger_ator=1)) is not None
    assert r.aceitar(_pacote(seq=7, ger_cena=1, ger_ator=1)) is None
    assert r.rejeitados["cena_antiga"] == 1


def test_reinicio_de_sessao_invalida_datagramas_anteriores():
    antigo = _pacote(sessao=SESSAO)
    novo = _receptor("v2", sessao=b"\x33" * 16)
    assert novo.aceitar(antigo) is None
    assert novo.rejeitados["sessao"] == 1


def test_simulacao_udp_bidirecional_v1_e_v2():
    for versao in (1, 2):
        sa, sb = socket.socket(socket.AF_INET, socket.SOCK_DGRAM), \
            socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
        try:
            sa.bind(("127.0.0.1", 0))
            sb.bind(("127.0.0.1", 0))
            sa.settimeout(2)
            sb.settimeout(2)
            ra = _receptor("v2" if versao == 2 else "v1")
            rb = _receptor("v2" if versao == 2 else "v1")
            pa = _pacote(seq=1, versao=versao)
            pb = _pacote(seq=1, versao=versao)
            sa.sendto(pa, sb.getsockname())
            sb.sendto(pb, sa.getsockname())
            dados_b, _ = sb.recvfrom(4096)
            dados_a, _ = sa.recvfrom(4096)
            assert rb.aceitar(dados_b) is not None
            assert ra.aceitar(dados_a) is not None
        finally:
            sa.close()
            sb.close()


# ------------------------------------------------------------------ RFP1/RFP2
def _pose():
    return bytes((i * 7) & 0xFF for i in range(E.POSE_TAM))


def _info(pacote, **kw):
    info, _ = E.validar_pacote_v2(
        pacote, origem=(PEER, PEER_PORT), peer=PEER, peer_port=PEER_PORT,
        jogador_local=0, agora_ms=AGORA, max_idade_ms=2000,
        ultima_seq=kw.get("ultima_seq"), ultimo_ms=kw.get("ultimo_ms"))
    return info


def _pacotes(seq=3, ms=AGORA, ger_cena=4, ger_ator=5, sessao=SESSAO):
    return E.montar_pacotes_v2(1, seq, ms, 0.5, _pose(), geracao_cena=ger_cena,
                              geracao_ator=ger_ator, sessao=sessao)


def _receber(rec, pacote):
    info = _info(pacote)
    assert info is not None
    return rec.receber(info)


def test_pose_v1_roundtrip():
    pacotes = E.montar_pacotes(1, 3, AGORA, 0.5, _pose())
    infos = [E.validar_pacote(p, origem=(PEER, PEER_PORT), peer=PEER,
                             peer_port=PEER_PORT, jogador_local=0,
                             agora_ms=AGORA, max_idade_ms=2000,
                             ultima_seq=None, ultimo_ms=None)[0] for p in pacotes]
    rem = E.Remontador()
    assert rem.receber(infos[0]) is None
    assert rem.receber(infos[1]) == _pose()


def test_pose_v2_fragmento_0_depois_1():
    rec = E.ReceptorPoseV2(SESSAO)
    a, b = _pacotes()
    assert _receber(rec, a) is None
    r = _receber(rec, b)
    assert r is not None and r["pose"] == _pose() and r["yaw"] == 0.5


def test_pose_v2_fragmento_1_depois_0():
    rec = E.ReceptorPoseV2(SESSAO)
    a, b = _pacotes()
    assert _receber(rec, b) is None
    assert _receber(rec, a) is not None


def test_pose_v2_repetir_fragmento_0():
    rec = E.ReceptorPoseV2(SESSAO)
    a, _ = _pacotes()
    _receber(rec, a)
    assert _receber(rec, a) is None
    assert rec.ultimo_motivo == "fragmento_repetido"


def test_pose_v2_repetir_fragmento_1_apos_completa():
    rec = E.ReceptorPoseV2(SESSAO)
    a, b = _pacotes()
    _receber(rec, a)
    _receber(rec, b)
    assert _receber(rec, b) is None
    assert rec.ultimo_motivo == "duplicada"


def test_pose_v2_geracoes_diferentes_rejeita():
    rec = E.ReceptorPoseV2(SESSAO)
    a, _ = _pacotes(ger_ator=5)
    _, b = _pacotes(ger_ator=6)
    _receber(rec, a)
    assert _receber(rec, b) is None
    assert rec.ultimo_motivo == "fragmento_cruzado"


def test_pose_v2_sessoes_diferentes_rejeita():
    rec = E.ReceptorPoseV2(SESSAO)
    a, _ = _pacotes(sessao=SESSAO)
    _, b = _pacotes(sessao=b"\x22" * 16)
    _receber(rec, a)
    assert _receber(rec, b) is None
    assert rec.ultimo_motivo == "sessao"


def test_pose_v2_timestamps_diferentes_rejeita():
    rec = E.ReceptorPoseV2(SESSAO)
    a, _ = _pacotes(ms=AGORA)
    _, b = _pacotes(ms=AGORA + 1)
    _receber(rec, a)
    assert _receber(rec, b) is None
    assert rec.ultimo_motivo == "fragmento_cruzado"


def test_pose_v2_fragmento_de_ator_anterior_rejeitado():
    rec = E.ReceptorPoseV2(SESSAO)
    for p in _pacotes(seq=5, ger_ator=6):
        _receber(rec, p)                       # fixa geracao 6
    for p in _pacotes(seq=6, ger_ator=5):
        info = _info(p)
        assert rec.receber(info) is None
    assert rec.ultimo_motivo == "ator_antigo"


def test_pose_v2_completa_duplicada_rejeitada():
    rec = E.ReceptorPoseV2(SESSAO)
    pacotes = _pacotes()
    for p in pacotes:
        _receber(rec, p)
    assert _receber(rec, pacotes[0]) is None
    assert rec.ultimo_motivo == "duplicada"


def test_pose_v2_wraparound_de_sequencia():
    rec = E.ReceptorPoseV2(SESSAO)
    for p in _pacotes(seq=0xFFFFFFFE):
        _receber(rec, p)
    r = None
    for p in _pacotes(seq=1):
        r = _receber(rec, p)
    assert r is not None


def test_pose_v2_caminho_udp_completo():
    # datagrama UDP -> validar_pacote_v2 -> epoch -> remontar -> pose completa
    sa = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sb = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    try:
        sa.bind(("127.0.0.1", 0))
        sb.bind(("127.0.0.1", 0))
        sb.settimeout(2)
        peer_ip, peer_port = sa.getsockname()
        for pacote in _pacotes():
            sa.sendto(pacote, sb.getsockname())
        rec, poses = E.ReceptorPoseV2(SESSAO), []
        for _ in range(2):
            dados, origem = sb.recvfrom(4096)
            assert origem == (peer_ip, peer_port)
            info, motivo = E.validar_pacote_v2(
                dados, origem=origem, peer=peer_ip, peer_port=peer_port,
                jogador_local=0, agora_ms=AGORA, max_idade_ms=2000,
                ultima_seq=None, ultimo_ms=None)
            assert info is not None, motivo
            r = rec.receber(info)
            if r is not None:
                poses.append(r)
        assert len(poses) == 1
        assert poses[0]["pose"] == _pose()
        assert rec.marca.ultima_seq == 3
    finally:
        sa.close()
        sb.close()


def test_pose_v2_origem_divergente():
    pacote = _pacotes()[0]
    for origem in (("127.0.0.2", PEER_PORT), (PEER, PEER_PORT + 1)):
        info, motivo = E.validar_pacote_v2(
            pacote, origem=origem, peer=PEER, peer_port=PEER_PORT,
            jogador_local=0, agora_ms=AGORA, max_idade_ms=2000,
            ultima_seq=None, ultimo_ms=None)
        assert info is None and motivo == "origem"


def test_pose_v2_sessao_esperada_divergente():
    rec = E.ReceptorPoseV2(b"\x22" * 16)
    info = _info(_pacotes()[0])
    assert rec.receber(info) is None
    assert rec.ultimo_motivo == "sessao"


def test_pose_v2_sessao_divergente_nao_contamina_pendente():
    rec = E.ReceptorPoseV2(SESSAO)
    a, b = _pacotes()
    _receber(rec, a)
    info_b = _info(_pacotes(sessao=b"\x22" * 16)[1])
    assert rec.receber(info_b) is None
    assert rec.ultimo_motivo == "sessao"
    assert _receber(rec, b) is not None      # pendente da sessao correta intacto


def test_pose_v2_cli_exige_sessao_id():
    assert E.main(["--pid", "1", "--jogador", "0", "--port", "1",
                   "--peer-port", "2", "--v2"]) == 2


def test_validar_fragmentos_pose_campos():
    a = Envelope(SESSAO, 1, 4, 5, 9, 1000)
    assert validar_fragmentos_pose(a, a) == []
    for campo, b in (
            ("sessao", Envelope(b"\x22" * 16, 1, 4, 5, 9, 1000)),
            ("jogador", Envelope(SESSAO, 0, 4, 5, 9, 1000)),
            ("geracao_cena", Envelope(SESSAO, 1, 3, 5, 9, 1000)),
            ("geracao_ator", Envelope(SESSAO, 1, 4, 6, 9, 1000)),
            ("sequencia", Envelope(SESSAO, 1, 4, 5, 8, 1000)),
            ("amostra_ms", Envelope(SESSAO, 1, 4, 5, 9, 999))):
        motivos = validar_fragmentos_pose(a, b)
        assert any(campo in m for m in motivos), (campo, motivos)


# ------------------------------------------------------------- marca d'agua
def _env(seq, cena=4, ator=5, sessao=SESSAO, jogador=1, ms=1000):
    return Envelope(sessao, jogador, cena, ator, seq, ms)


def test_marca_aceita_crescente():
    m = MarcaEpoch()
    assert m.aceitar(_env(0)) == (True, "ok")
    assert m.aceitar(_env(1)) == (True, "ok")


def test_marca_avaliar_nao_consome():
    m = MarcaEpoch()
    m.aceitar(_env(10))
    assert m.avaliar(_env(11)) == (True, "ok")
    assert m.ultima_seq == 10          # nada consumido
    m.confirmar(_env(11))
    assert m.ultima_seq == 11


def test_marca_rejeita_ator_antigo_apos_reconstrucao():
    m = MarcaEpoch()
    m.aceitar(_env(10, ator=5))
    assert m.aceitar(_env(0, ator=6)) == (True, "ok")
    assert m.aceitar(_env(11, ator=5)) == (False, "ator_antigo")


def test_marca_rejeita_cena_antiga():
    m = MarcaEpoch()
    m.aceitar(_env(10, cena=4))
    m.aceitar(_env(0, cena=5))
    assert m.aceitar(_env(11, cena=4)) == (False, "cena_antiga")


def test_marca_rejeita_duplicada_e_ordem():
    m = MarcaEpoch()
    m.aceitar(_env(5))
    assert m.aceitar(_env(5)) == (False, "duplicada")
    assert m.aceitar(_env(4)) == (False, "ordem")


def test_marca_rejeita_outra_sessao():
    m = MarcaEpoch()
    m.aceitar(_env(1))
    assert m.aceitar(_env(2, sessao=b"\x33" * 16)) == (False, "sessao")


def test_rastreador_gera_por_cena_e_ator():
    r = RastreadorGeracoes()
    assert r.observar(cena=1, ator=0x929E8CE0, leitura_ok=True)["geracao_cena"] == 0
    d = r.observar(cena=2, ator=0x929E8CE0, leitura_ok=True)
    assert (d["geracao_cena"], d["geracao_ator"]) == (1, 1)
    d = r.observar(cena=2, ator=0x929E8D00, leitura_ok=True)
    assert (d["geracao_cena"], d["geracao_ator"]) == (1, 2)


def test_rastreador_falha_de_leitura_nao_incrementa():
    r = RastreadorGeracoes()
    r.observar(cena=1, ator=0x929E8CE0, leitura_ok=True)
    d = r.observar(cena=None, ator=0, leitura_ok=False)
    assert d["valido"] is False
    assert (d["geracao_cena"], d["geracao_ator"]) == (0, 0)


def test_rastreador_mesmo_endereco_com_campos_diferentes_incrementa():
    r = RastreadorGeracoes()
    comum = dict(cena=1, ator=0x929E8CE0, leitura_ok=True, vtable=0x80363E80,
                 classe=0x1B, ids=(0, 0, 2), flag_260=1, estado_bloco=2)
    r.observar(raiz=0x92A08000, **comum)
    d = r.observar(raiz=0x92A09000, **comum)
    assert d["geracao_ator"] == 1
    assert d["continuidade"] == "campos_de_instancia_diferentes"


def test_rastreador_flag_1_0_1_incrementa():
    r = RastreadorGeracoes()
    comum = dict(cena=1, ator=0x929E8CE0, leitura_ok=True, vtable=0x80363E80,
                 classe=0x1B, raiz=0x92A08000, ids=(0, 0, 2), estado_bloco=2)
    r.observar(flag_260=1, **comum)
    d = r.observar(flag_260=0, **comum)      # despawn observado
    assert d["geracao_ator"] == 0
    d = r.observar(flag_260=1, **comum)      # reconstrucao observada
    assert d["geracao_ator"] == 1
    assert d["continuidade"] == "reconstrucao_observada"


def test_rastreador_sem_sinal_de_ciclo_marca_presumida():
    r = RastreadorGeracoes()
    comum = dict(cena=1, ator=0x929E8CE0, leitura_ok=True, vtable=0x80363E80,
                 classe=0x1B, raiz=0x92A08000, ids=(0, 0, 2), flag_260=1,
                 estado_bloco=2)
    r.observar(**comum)
    d = r.observar(**comum)
    assert d["continuidade"] == "presumida"
    assert d["confiavel"] is False      # nao prova reuso no mesmo endereco
    assert d["geracao_ator"] == 0
