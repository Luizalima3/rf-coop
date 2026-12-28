"""Testes offline do protocolo da ponte coop (sem Dolphin, sem rede)."""
from __future__ import annotations

import math
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import protocolo_coop as pc  # noqa: E402

SESSAO = b"rfcoop-sessao-01"


def _pacote(**kw):
    base = dict(sessao=SESSAO, jogador=1, seq=1, frame=100, cena=9, mapa=3,
                xyz=(1.5, 2.5, 3.5), timestamp_ms=1_000_000)
    base.update(kw)
    return pc.empacotar(**base)


def test_roundtrip():
    msg = pc.desempacotar(_pacote())
    assert msg.sessao == SESSAO and msg.jogador == 1 and msg.seq == 1
    assert msg.frame == 100 and msg.cena == 9 and msg.mapa == 3
    assert msg.xyz == (1.5, 2.5, 3.5)
    assert len(_pacote()) == pc.TAMANHO == 56


def test_rejeita_magic_versao_e_truncado():
    dados = bytearray(_pacote())
    dados[0:4] = b"XXXX"
    with pytest.raises(pc.ProtocoloErro, match="magic"):
        pc.desempacotar(bytes(dados))
    with pytest.raises(pc.ProtocoloErro, match="tamanho"):
        pc.desempacotar(_pacote()[:-1])
    with pytest.raises(pc.ProtocoloErro, match="versao"):
        pc.desempacotar(struct.pack(pc.FORMATO, pc.MAGIC, 99, SESSAO, 1, 1, 0, 0, 0, 0, 0, 0, 0))


def test_rejeita_posicao_nao_finita():
    with pytest.raises(pc.ProtocoloErro, match="finita"):
        pc.empacotar(sessao=SESSAO, jogador=1, seq=1, frame=0, cena=0, mapa=0,
                     xyz=(math.nan, 0.0, 0.0))


def test_receptor_aceita_so_a_sessao_e_o_outro_jogador():
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: 1000.0)
    assert r.aceitar(_pacote(sessao=b"outra-sessao-007")) is None
    assert r.aceitar(_pacote(jogador=0)) is None
    assert r.aceitar(_pacote(jogador=1, seq=1)) is not None
    assert r.rejeitados["sessao"] == 1 and r.rejeitados["proprio"] == 1


def test_receptor_rejeita_duplicado_e_fora_de_ordem():
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: 1000.0)
    assert r.aceitar(_pacote(seq=5)) is not None
    assert r.aceitar(_pacote(seq=5)) is None
    assert r.aceitar(_pacote(seq=4)) is None
    assert r.rejeitados["ordem"] == 2
    assert r.aceitar(_pacote(seq=6)) is not None


def test_receptor_rejeita_atrasado():
    r = pc.Receptor(SESSAO, jogador_local=0, max_idade_ms=500,
                    relogio=lambda: 1000.0)
    assert r.aceitar(_pacote(timestamp_ms=1000_000 - 900)) is None
    assert r.rejeitados["atrasado"] == 1
    assert r.aceitar(_pacote(timestamp_ms=1000_000 - 100, seq=2)) is not None


def test_lan_ignora_skew_do_relogio_remoto_mas_expira_local():
    # Outra maquina: timestamp de parede do remetente 60 s atras do destino.
    # No modo LAN padrao isso seria 'atrasado'; com ignorar_timestamp_remoto
    # vale apenas o relogio LOCAL (monotonico) de recepcao.
    agora = [1000.0]
    r = pc.Receptor(SESSAO, jogador_local=0, max_idade_ms=700,
                    relogio=lambda: agora[0], ignorar_timestamp_remoto=True)
    assert r.aceitar(_pacote(timestamp_ms=1_000_000 - 60_000)) is not None
    assert r.remoto() is not None
    assert r.aceitar(_pacote(seq=2, timestamp_ms=1_000_000 + 60_000)) is not None
    agora[0] += 0.8
    assert r.remoto() is None  # frescura local continua valendo


def test_lan_mantem_ordem_e_deduplicacao_por_sequencia():
    r = pc.Receptor(SESSAO, jogador_local=0, max_idade_ms=700,
                    relogio=lambda: 1000.0, ignorar_timestamp_remoto=True)
    assert r.aceitar(_pacote(seq=5, timestamp_ms=123)) is not None
    assert r.aceitar(_pacote(seq=5, timestamp_ms=999_999_999)) is None
    assert r.aceitar(_pacote(seq=4, timestamp_ms=999_999_999)) is None
    assert r.rejeitados["ordem"] == 2 and r.rejeitados["atrasado"] == 0


def test_padrao_continua_rejeitando_skew():
    r = pc.Receptor(SESSAO, jogador_local=0, max_idade_ms=700,
                    relogio=lambda: 1000.0)
    assert r.aceitar(_pacote(timestamp_ms=1_000_000 - 60_000)) is None
    assert r.rejeitados["atrasado"] == 1


def test_remoto_expira_sem_pacotes():
    agora = [1000.0]
    r = pc.Receptor(SESSAO, jogador_local=0, max_idade_ms=500,
                    relogio=lambda: agora[0])
    assert r.aceitar(_pacote(timestamp_ms=1_000_000)) is not None
    assert r.remoto() is not None
    agora[0] += 0.6
    assert r.remoto() is None  # nao aplicar posicao antiga
    agora[0] += 10
    assert r.aceitar(_pacote(seq=2, timestamp_ms=1_000_000 + 10600)) is not None
    assert r.remoto() is not None


def test_receptor_com_pacote_corrompido_nao_quebra():
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: 1000.0)
    assert r.aceitar(b"\x00" * 10) is None
    assert r.aceitar(b"\xff" * pc.TAMANHO) is None
    assert r.rejeitados["outro"] == 2
    assert r.aceitar(_pacote()) is not None


def test_decidir_aplicacao():
    import endpoint_coop as ep
    remoto = pc.desempacotar(_pacote(cena=9, mapa=3))
    assert ep.decidir_aplicacao(None, 9, 3) == (False, "sem_pacote_recente")
    assert ep.decidir_aplicacao(remoto, 9, 3) == (True, "ok")
    ok, motivo = ep.decidir_aplicacao(remoto, 7, 3)
    assert not ok and "cena_divergente" in motivo
    ok, motivo = ep.decidir_aplicacao(remoto, 9, 1)
    assert not ok and "mapa_divergente" in motivo


def test_sessao_derivada_e_estavel():
    import endpoint_coop as ep
    a = ep.sessao_de("rf-coop")
    assert a == ep.sessao_de("rf-coop") and len(a) == 16
    assert a != ep.sessao_de("outra")


def test_interpolacao_temporal_entre_amostras():
    agora = [1000.0]
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: agora[0])
    r.aceitar(_pacote(seq=1, timestamp_ms=1_000_000, xyz=(0.0, 2.0, 4.0)))
    agora[0] = 1000.1
    r.aceitar(_pacote(seq=2, timestamp_ms=1_000_100, xyz=(10.0, 4.0, 8.0)))
    agora[0] = 1000.15
    pos = r.interpolado(atraso_ms=100)
    assert pos is not None
    assert pos.xyz == pytest.approx((5.0, 3.0, 6.0))
    assert pos.seq == 2

def test_interpolacao_nao_extrapola_e_expira_com_estado():
    agora = [1000.0]
    r = pc.Receptor(SESSAO, jogador_local=0, max_idade_ms=500,
                    relogio=lambda: agora[0])
    r.aceitar(_pacote(seq=1, timestamp_ms=1_000_000, xyz=(0.0, 0.0, 0.0)))
    agora[0] = 1000.1
    r.aceitar(_pacote(seq=2, timestamp_ms=1_000_100, xyz=(10.0, 0.0, 0.0)))
    agora[0] = 1000.25
    assert r.interpolado(atraso_ms=0).xyz == (10.0, 0.0, 0.0)
    agora[0] = 1000.7
    assert r.interpolado(atraso_ms=100) is None

def test_interpolacao_nao_cruza_mudanca_de_mapa():
    agora = [1000.0]
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: agora[0])
    r.aceitar(_pacote(seq=1, timestamp_ms=1_000_000, mapa=3, xyz=(0.0, 0.0, 0.0)))
    agora[0] = 1000.1
    r.aceitar(_pacote(seq=2, timestamp_ms=1_000_100, mapa=4, xyz=(10.0, 0.0, 0.0)))
    agora[0] = 1000.15
    assert r.interpolado(atraso_ms=100).xyz == (10.0, 0.0, 0.0)


def test_interpolacao_rejeita_atraso_negativo():
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: 1000.0)
    with pytest.raises(pc.ProtocoloErro, match="atraso"):
        r.interpolado(atraso_ms=-1)


def test_receptor_aceita_rollover_u32_e_rejeita_pacote_antigo():
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: 1000.0)
    assert r.aceitar(_pacote(seq=0xFFFFFFFE)) is not None
    assert r.aceitar(_pacote(seq=0xFFFFFFFF)) is not None
    assert r.aceitar(_pacote(seq=0)) is not None
    assert r.ultimo_seq == 0
    assert r.aceitar(_pacote(seq=0xFFFFFFFF)) is None
    assert r.aceitar(_pacote(seq=0)) is None
    assert r.aceitar(_pacote(seq=1)) is not None
    assert r.rejeitados["ordem"] == 2

def test_receptor_rejeita_distancia_ambigua_de_meio_espaco_u32():
    r = pc.Receptor(SESSAO, jogador_local=0, relogio=lambda: 1000.0)
    assert r.aceitar(_pacote(seq=7)) is not None
    assert r.aceitar(_pacote(seq=(7 + 0x80000000) & 0xFFFFFFFF)) is None
    assert r.ultimo_seq == 7
    assert r.rejeitados["ordem"] == 1


import teste_loopback_rfcp as loopback  # noqa: E402


def test_smoke_udp_real_bidirecional_loopback():
    resultado = loopback.rodar_teste(amostras=64, seq_inicial=1234)
    assert resultado.sucesso
    assert resultado.enviadas == 128
    assert resultado.pacotes_aceitos_lado_0 == resultado.pacotes_aceitos_lado_1 == 64
    assert resultado.seq_inicial == 1234 and resultado.seq_final == 1297
    assert not resultado.rollover_observado
    assert resultado.endpoint_0.startswith("127.0.0.1:")
    assert resultado.endpoint_1.startswith("127.0.0.1:")


def test_smoke_udp_real_cobre_rollover_em_ambos_os_sentidos():
    resultado = loopback.rodar_teste(amostras=4, seq_inicial=0xFFFFFFFE)
    assert resultado.sucesso
    assert resultado.enviadas == 8
    assert resultado.pacotes_aceitos_lado_0 == resultado.pacotes_aceitos_lado_1 == 4
    assert resultado.seq_final == 1
    assert resultado.rollover_observado


@pytest.mark.parametrize("kwargs, mensagem", [
    ({"amostras": 0}, "amostras"),
    ({"amostras": 100001}, "amostras"),
    ({"amostras": 1.5}, "amostras"),
    ({"seq_inicial": -1}, "seq_inicial"),
    ({"seq_inicial": 0x1_0000_0000}, "seq_inicial"),
    ({"timeout_s": 0}, "timeout_s"),
    ({"timeout_s": float("inf")}, "timeout_s"),
])
def test_smoke_udp_valida_argumentos_sem_criar_socket(kwargs, mensagem):
    with pytest.raises(ValueError, match=mensagem):
        loopback.rodar_teste(**kwargs)


# --- RFCP V3 (T114b): motion opt-in, V1/V2 intactos ---------------------------

def _pacote_v3(**kw):
    base = dict(sessao=SESSAO, jogador=1, seq=7, frame=100, cena=12, mapa=33,
                xyz=(1.0, 2.0, 3.0), geracao_cena=2, geracao_ator=5,
                motion=12, timestamp_ms=1_000_000)
    base.update(kw)
    return pc.empacotar_v3(**base)


def test_v3_roundtrip_e_compat():
    estado = pc.desempacotar_v3(_pacote_v3())
    assert estado.motion == 12 and estado.geracao_ator == 5
    assert pc.desempacotar_compat(_pacote_v3()) == estado


def test_v3_motion_ausente():
    assert pc.desempacotar_v3(_pacote_v3(motion=-1)).motion == pc.MOTION_AUSENTE


def test_v3_invalido():
    with pytest.raises(pc.ProtocoloErro):
        pc.empacotar_v3(sessao=SESSAO, jogador=1, seq=1, frame=1, cena=1, mapa=1,
                        xyz=(0.0, 0.0, 0.0), geracao_cena=0, geracao_ator=0, motion=-2)
    with pytest.raises(pc.ProtocoloErro):
        pc.desempacotar(_pacote_v3())  # V1 nao aceita tamanho V3


def test_motion_dentro_da_tabela():
    assert pc.motion_dentro_da_tabela(12, 128)
    assert not pc.motion_dentro_da_tabela(128, 128)
    assert not pc.motion_dentro_da_tabela(-1, 128)
