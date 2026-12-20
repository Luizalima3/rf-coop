"""Testes offline do diagnóstico de jogador (regras puras, sem Dolphin)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))
import diagnostico_jogador as dj  # noqa: E402


def _cand(**kw):
    base = {"ptr": "0x929E48E0", "ptr_estavel": True, "vtable": "0x803500D0",
            "vivo_0x260": 0, "raiz": "0x929FC940", "raiz_valida": True,
            "estado": 2, "ativo": True, "posicoes_validas": True,
            "deslocamento": 500.0, "correlacao_stick": 0.9}
    base.update(kw)
    return base


def test_todos_os_criterios_dao_provavel():
    v = dj.avaliar_candidato(_cand(), sessao_ok=True)
    assert v["status"] == "PROVAVEL" and v["motivos"] == []


def test_vivo_0x260_zerado_nao_reprova():
    # documentado: +0x260 e 0 no gameplay normal para a classe 0x803500D0
    v = dj.avaliar_candidato(_cand(vivo_0x260=0), sessao_ok=True)
    assert v["status"] == "PROVAVEL"


def test_ponteiro_instavel_reprova():
    v = dj.avaliar_candidato(_cand(ptr_estavel=False), sessao_ok=True)
    assert v["status"] == "INCONCLUSIVO" and "ponteiro_instavel" in v["motivos"]


def test_slot_inativo_reprova():
    v = dj.avaliar_candidato(_cand(ativo=False, estado=0), sessao_ok=True)
    assert "slot_inativo" in v["motivos"]


def test_raiz_invalida_reprova():
    v = dj.avaliar_candidato(_cand(raiz_valida=False), sessao_ok=True)
    assert "raiz_invalida" in v["motivos"]


def test_correlacao_baixa_reprova():
    v = dj.avaliar_candidato(_cand(correlacao_stick=0.2), sessao_ok=True)
    assert "correlacao_baixa" in v["motivos"]


def test_sem_deslocamento_reprova():
    v = dj.avaliar_candidato(_cand(deslocamento=0.5), sessao_ok=True)
    assert "sem_deslocamento" in v["motivos"]


def test_posicao_invalida_reprova():
    v = dj.avaliar_candidato(_cand(posicoes_validas=False), sessao_ok=True)
    assert "posicao_invalida" in v["motivos"]


def test_sessao_invalida_reprova():
    v = dj.avaliar_candidato(_cand(), sessao_ok=False)
    assert "sessao_invalida" in v["motivos"]


def test_decisao_unica_empate_e_nenhum():
    unico = dj.decidir_jogador([("0", _cand())], sessao_ok=True)
    assert unico["status"] == "PROVAVEL" and unico["slot"] == 0

    empate = dj.decidir_jogador([("0", _cand()), ("3", _cand(correlacao_stick=0.89))],
                               sessao_ok=True)
    assert empate["status"] == "INCONCLUSIVO" and empate["motivo"] == "candidatos empatados"
    assert empate["slots"] == [0, 3]

    nenhum = dj.decidir_jogador([], sessao_ok=False)
    assert nenhum["status"] == "INCONCLUSIVO" and nenhum["sessao_ok"] is False


def test_posicao_finita():
    assert dj._finito([1.0, 2.0, 3.0])
    assert not dj._finito([1.0, float("nan"), 3.0])
    assert not dj._finito([1.0, 2.0])
    assert not dj._finito(None)
