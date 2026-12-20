"""Testes offline de capturar_animacao_slot (sem Dolphin).

Verifica:
  - resumo() identifica campos variáveis e distingue float (byte pattern de
    float plausível) de inteiro;
  - resumo() conta amostras incoerentes como falhas e omite stick_max;
  - resumo() com lista vazia não quebra;
  - identidade_mudou quando o ponteiro do slot muda entre amostras;
  - a lista PROCESS_ACCESS_READ da camada de leitura não ganhou direitos de
    escrita (VM_WRITE/VM_OPERATION ausentes; QUERY_INFORMATION|VM_READ presentes).
"""
from __future__ import annotations

import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
sys.path.insert(0, str(AQUI.parent))  # debug/ (camada_leitura)

from camada_leitura import PROCESS_ACCESS_READ  # noqa: E402
from capturar_animacao_slot import resumo  # noqa: E402

VM_WRITE = 0x0020
VM_OPERATION = 0x0008
VM_READ = 0x0010
QUERY_INFORMATION = 0x0400


def _am(coer=True, ok=True, pos=(0, 0, 0), yaw=0.0, ctrl=None,
        stick=(0.0, 0.0), frame=0, ptr="0x929E48E0"):
    return {"frame": frame, "coerente": coer, "identidade_ok": ok,
            "pos_auth": list(pos), "yaw_14": yaw, "stick": list(stick),
            "ator": {}, "ctrl148": ctrl or {}, "ptr": ptr,
            "vtable": "0x803500D0"}


def test_campos_variaveis_float_e_int():
    r = resumo([_am(ctrl={"0x14": 0, "0x40": 0}),
                _am(ctrl={"0x14": 0x3F800000, "0x40": 1})])
    v = r["variaveis_ctrl148"]
    # 0x3F800000 = 1.0f (float); 0x1 = inteiro pequeno (não float)
    assert "0x14" in v and v["0x14"]["float"] is True
    assert "0x40" in v and v["0x40"]["float"] is False


def test_incoerentes_sao_falhas():
    r = resumo([_am(coer=False), _am(coer=False)])
    assert r["n_coerentes"] == 0 and r["falhas"] == 2
    assert "stick_max" not in r


def test_vazio():
    assert resumo([])["n_amostras"] == 0


def test_identidade_mudou():
    assert resumo([_am(), _am(ptr="0x929E9999")])["identidade_mudou"] is True


def test_avancos_de_frame():
    r = resumo([_am(frame=0), _am(frame=0), _am(frame=1), _am(frame=2)])
    assert r["avancos_de_frame"] == 2


def test_acesso_somente_leitura():
    assert (PROCESS_ACCESS_READ & VM_WRITE) == 0
    assert (PROCESS_ACCESS_READ & VM_OPERATION) == 0
    assert PROCESS_ACCESS_READ & VM_READ
    assert PROCESS_ACCESS_READ & QUERY_INFORMATION


if __name__ == "__main__":
    import inspect
    modulo = sys.modules[__name__]
    falhas = 0
    for nome, fn in inspect.getmembers(modulo, inspect.isfunction):
        if nome.startswith("test_"):
            try:
                fn()
                print("PASS", nome)
            except AssertionError as e:
                print("FAIL", nome, e)
                falhas += 1
    raise SystemExit(1 if falhas else 0)
