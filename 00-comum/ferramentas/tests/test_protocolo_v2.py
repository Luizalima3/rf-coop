# -*- coding: utf-8 -*-
"""Testes offline dos codecs V1/V2 e da protecao por epoch (T78)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))

import protocolo_coop as P  # noqa: E402
import endpoint_pose as E  # noqa: E402
from epoch_bridge import Envelope, MarcaEpoch, validar_fragmentos_pose  # noqa: E402

SESSAO = b"\x11" * 16
PEER, PEER_PORT = "127.0.0.1", 40202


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


# ------------------------------------------------------------------ RFP1
def _pose():
    return bytes((i * 7) & 0xFF for i in range(E.POSE_TAM))


def _validar(pacote, *, ultima_seq=None, ultimo_ms=None, v2=False):
    fn = E.validar_pacote_v2 if v2 else E.validar_pacote
    return fn(pacote, origem=(PEER, PEER_PORT), peer=PEER, peer_port=PEER_PORT,
              jogador_local=0, agora_ms=1000, max_idade_ms=2000,
              ultima_seq=ultima_seq, ultimo_ms=ultimo_ms)


def test_pose_v1_roundtrip():
    pacotes = E.montar_pacotes(1, 3, 1000, 0.5, _pose())
    assert len(pacotes) == E.PARTES == 2
    infos = [_validar(p) for p in pacotes]
    assert all(i[0] is not None for i in infos)
    rem = E.Remontador()
    assert rem.receber(infos[0][0]) is None
    assert rem.receber(infos[1][0]) == _pose()


def test_pose_v2_roundtrip():
    pacotes = E.montar_pacotes_v2(1, 3, 1000, 0.5, _pose(), geracao_cena=4,
                                 geracao_ator=5, sessao=SESSAO)
    assert len(pacotes) == 2
    info0, _ = _validar(pacotes[0], v2=True)
    info1, _ = _validar(pacotes[1], v2=True, ultima_seq=info0["seq"],
                        ultimo_ms=info0["ms"])
    assert (info0["sessao"], info0["geracao_cena"], info0["geracao_ator"]) == (
        SESSAO, 4, 5)
    rem = E.RemontadorV2()
    assert rem.receber(info0) is None
    assert rem.receber(info1) == _pose()
    assert rem.ultimo_motivo == "ok"


def test_pose_v2_fragmentos_cruzados_rejeitados():
    a = E.montar_pacotes_v2(1, 3, 1000, 0.5, _pose(), geracao_cena=4,
                            geracao_ator=5, sessao=SESSAO)
    b = E.montar_pacotes_v2(1, 3, 1000, 0.5, _pose(), geracao_cena=4,
                            geracao_ator=6, sessao=SESSAO)   # ator diferente
    info_a0, _ = _validar(a[0], v2=True)
    info_b1, _ = _validar(b[1], v2=True)
    rem = E.RemontadorV2()
    assert rem.receber(info_a0) is None
    assert rem.receber(info_b1) is None       # nao remonta com identidades diferentes
    assert rem.cruzados == 1
    assert "geracao_ator" in rem.ultimo_motivo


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
