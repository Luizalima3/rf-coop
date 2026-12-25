# -*- coding: utf-8 -*-
"""Reconexao por sessao nova coordenada: ordem preservada, sem downgrade (T103)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import protocolo_coop as P  # noqa: E402
from epoch_bridge import MarcaEpoch  # noqa: E402

S1 = b"\x01" * 16
S2 = b"\x02" * 16


class Relogio:
    def __init__(self, t=1.0):
        self.t = t

    def __call__(self):
        return self.t


def _pacote(seq, sessao=S1, ms=1000):
    return P.empacotar(sessao=sessao, jogador=1, seq=seq, frame=1, cena=9,
                       mapa=33, xyz=(0.0, 1.0, 2.0), timestamp_ms=ms)


def _receptor(sessao=S1, relogio=None, **kw):
    return P.Receptor(sessao, 0, relogio=relogio or Relogio(), **kw)


def test_timeout_nao_reseta_sequencia():
    rel = Relogio(10.0)
    r = _receptor(relogio=rel, max_idade_ms=350)
    assert r.aceitar(_pacote(500, ms=10000)) is not None
    rel.t += 10.0                       # silencio alem do timeout
    assert r.remoto() is None
    assert r.ultimo_seq == 500          # a marca permanece apos o timeout
    assert r.aceitar(_pacote(0, ms=20000)) is None       # reinicio silencioso: recusado
    assert r.rejeitados["ordem"] == 1
    assert r.aceitar(_pacote(501, ms=20000)) is not None


def test_renovacao_coordenada_aceita_sessao_nova():
    r = _receptor()
    assert r.aceitar(_pacote(500)) is not None
    assert r.renovar_sessao(S2) is True
    assert r.remoto() is None           # historico limpo na renovacao
    assert r.aceitar(_pacote(0, sessao=S2)) is not None   # seq reiniciada, sessao nova
    assert r.aceitar(_pacote(1, sessao=S2)) is not None


def test_datagrama_atrasado_da_sessao_antiga_rejeitado():
    r = _receptor()
    r.aceitar(_pacote(500))
    assert r.renovar_sessao(S2) is True
    # pacote antigo (sessao velha, seq alta) chegando depois da renovacao:
    assert r.aceitar(_pacote(9999)) is None
    assert r.rejeitados["sessao"] == 1
    assert r.remoto() is None


def test_renovar_para_mesma_sessao_nao_reseta():
    r = _receptor()
    r.aceitar(_pacote(500))
    assert r.renovar_sessao(S1) is False
    assert r.ultimo_seq == 500
    assert r.aceitar(_pacote(0)) is None        # replay continua recusado
    assert r.rejeitados["renovacao"] == 1


def test_limite_de_tentativas_de_renovacao():
    r = _receptor()
    for i in range(P.MAX_RENOVACOES_SESSAO):
        assert r.renovar_sessao(bytes([i + 2]) * 16) is True
    ultima = r.sessao
    assert r.renovar_sessao(b"\xff" * 16) is False     # alem do limite: recusa
    assert r.sessao == ultima                          # sessao vigente preservada
    assert r.renovacoes == P.MAX_RENOVACOES_SESSAO


def test_renovacao_invalida():
    r = _receptor()
    with pytest.raises(P.ProtocoloErro):
        r.renovar_sessao(b"curta")


def test_renovacao_reseta_epoch_v2():
    marca = MarcaEpoch()
    r = P.Receptor(S1, 0, relogio=Relogio(), modo="v2", epoch=marca)
    pacote = P.empacotar_v2(sessao=S1, jogador=1, seq=9, frame=1, cena=9, mapa=33,
                            xyz=(0.0, 1.0, 2.0), geracao_cena=1, geracao_ator=1,
                            timestamp_ms=1000)
    assert r.aceitar(pacote) is not None
    assert r.renovar_sessao(S2) is True
    pacote2 = P.empacotar_v2(sessao=S2, jogador=1, seq=0, frame=1, cena=9, mapa=33,
                             xyz=(0.0, 1.0, 2.0), geracao_cena=1, geracao_ator=1,
                             timestamp_ms=1000)
    assert r.aceitar(pacote2) is not None


class ReceptorMutante(P.Receptor):
    """Gemeo mutante: aceita a sessao antiga apos renovacao (falha proposital)."""

    def aceitar(self, dados):
        # mutacao: adota a sessao do pacote em vez de rejeitar a antiga
        try:
            msg = P.desempacotar_compat(dados)
        except P.ProtocoloErro:
            return super().aceitar(dados)
        self.sessao = msg.sessao
        return super().aceitar(dados)


def test_mutante_e_detectado():
    """O teste de rejeicao da sessao antiga FALHARIA com o mutante ativo."""
    real = _receptor()
    real.aceitar(_pacote(500))
    real.renovar_sessao(S2)
    assert real.aceitar(_pacote(9999)) is None       # comportamento correto

    mutante = ReceptorMutante(S1, 0, relogio=Relogio())
    mutante.aceitar(_pacote(500))
    mutante.renovar_sessao(S2)
    assert mutante.aceitar(_pacote(9999)) is not None  # mutante aceita: divergencia detectavel
