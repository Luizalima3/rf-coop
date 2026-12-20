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
    v = dj.avaliar_candidato(_cand(ativo=False, estado=0, vtable="0x80363E80"),
                             sessao_ok=True)
    assert "slot_inativo" in v["motivos"]
    # front-end do jogador (0x803500D0) e pre-alocado com estado 0: nao reprova
    v = dj.avaliar_candidato(_cand(ativo=False, estado=0), sessao_ok=True)
    assert v["status"] == "PROVAVEL"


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


def _item(ptr=0x929E48E0, estado=2, raiz=0x929FC940, pos=(1.0, 2.0, 3.0), vivo=0, vt=0x803500D0):
    return {"ptr": ptr, "vtable": vt, "vivo": vivo, "raiz": raiz, "estado": estado,
            "pos": list(pos), "auth": list(pos)}


def test_slot_desaparecendo_temporariamente():
    serie = [_item(), None, None, _item(), _item()]
    info = dj.avaliar_serie(serie, [0.0, 0.5, 1.0, 1.0, 0.0])
    assert info["presente"] and info["presenca"] < 0.9
    assert info["ptr_estavel"] is False


def test_deslocamento_nao_conecta_entre_desaparecimento():
    serie = [_item(pos=(0.0, 0.0, 0.0)), None, _item(pos=(100.0, 0.0, 0.0))]
    info = dj.avaliar_serie(serie, [0.0, 1.0, 1.0])
    assert info["deslocamento"] == 0.0  # nao conecta a amostra antes do sumico


def test_slot_recriado_muda_ponteiro():
    serie = [_item(ptr=0x929E48E0), _item(ptr=0x929E4900)]
    info = dj.avaliar_serie(serie, [0.0, 1.0])
    assert info["ptr_estavel"] is False


def test_estado_muda_de_2_para_0():
    serie = [_item(estado=2), _item(estado=0), _item(estado=2)]
    info = dj.avaliar_serie(serie, [0.0, 1.0, 2.0])
    assert info["ativo"] is False  # nao basta o ultimo estar ativo


def test_cena_muda_no_meio():
    sessao = dj.avaliar_sessao([0.0, 1.0, 0.5], [9, 9, 3], [0, 0, 0], (10, 20))
    assert sessao["cena_estavel"] is False
    assert "cena_mudou" in sessao["motivos"] and sessao["ok"] is False


def test_mapa_muda():
    sessao = dj.avaliar_sessao([0.0, 1.0, 0.5], [9, 9, 9], [0, 33, 0], (10, 20))
    assert sessao["mapa_estavel"] is False and "mapa_mudou" in sessao["motivos"]


def test_stick_com_unica_leitura_nao_nula():
    sessao = dj.avaliar_sessao([0.0, 0.0, 1.0], [9], [0], (10, 20))
    assert sessao["stick_variou"] is False
    assert "stick_sem_variacao" in sessao["motivos"]


def test_booleano_nao_e_posicao():
    serie = [_item(pos=(True, 2.0, 3.0)), _item()]
    info = dj.avaliar_serie(serie, [0.0, 1.0])
    assert info["posicoes_validas"] is False


def test_contar_divergentes_pos_auth():
    # pos == auth: nenhuma divergência
    a1 = {"slots": {0: _item(pos=(1.0, 2.0, 3.0))}}
    assert dj._contar_divergentes([a1]) == 0
    # pos != auth: conta 1
    a2 = {"slots": {0: {"pos": [1.0, 2.0, 3.0], "auth": [1.5, 2.0, 3.0]}}}
    assert dj._contar_divergentes([a2]) == 1
    # posição inválida não conta
    a3 = {"slots": {0: {"pos": None, "auth": [1.5, 2.0, 3.0]}}}
    assert dj._contar_divergentes([a3]) == 0
    # amostra sem slots: 0
    assert dj._contar_divergentes([{"slots": {}}]) == 0
