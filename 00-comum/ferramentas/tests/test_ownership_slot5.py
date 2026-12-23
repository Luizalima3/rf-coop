# -*- coding: utf-8 -*-
"""Testes offline das leituras/guardas de ownership do slot 5 (T74)."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import ownership_slot5 as O  # noqa: E402


class SessaoFalsa:
    """DME stub `u32`: dicionario endereco -> palavra."""

    def __init__(self, mapa=None):
        self.mapa = dict(mapa or {})

    def u32(self, endereco):
        if endereco not in self.mapa:
            raise OSError("leitura falhou em 0x%08X" % endereco)
        return self.mapa[endereco]


def _lista(entradas, head=0x80489790):
    """entradas: [(id, handle, contador, flag)]; nos encadeados a partir de head."""
    mapa = {O.BASE_LISTA: head}
    no = head
    for i, (rid, handle, contador, flag) in enumerate(entradas):
        objeto = 0x91934700 + i * 0x40
        proximo = no + 0x0C if i + 1 < len(entradas) else 0
        mapa[no] = proximo
        mapa[no + O.OFF_NO_OBJETO] = objeto
        mapa[objeto + O.OFF_OBJ_HANDLE] = handle
        mapa[objeto + O.OFF_OBJ_ID] = rid
        mapa[objeto + O.OFF_OBJ_CONTADOR] = contador
        mapa[objeto + O.OFF_OBJ_FLAG] = flag
        no = proximo
    return mapa


def _base_l2(handle=1007, contador=2, flag=1, rid=0):
    entrada = O.BASE_LISTA + rid * O.STRIDE_L2
    return {entrada + O.OFF_L2_HANDLE: handle,
            entrada + O.OFF_L2_CONTADOR: contador,
            entrada + O.OFF_L2_FLAG: flag}


# --------------------------------------------------------------- leituras
def test_l1_percorre_lista_e_le_offsets_do_objeto():
    s = SessaoFalsa(_lista([(7, 0x91910000, 1, 1), (0, 0x91920000, 2, 1)]))
    r = O.ler_l1(s, 0)
    assert r["encontrado"] is True
    assert r["handle"] == 0x91920000
    assert r["contador"] == 2
    assert r["flag"] == 1
    assert r["objeto"] == "0x%08X" % (0x91934700 + 0x40)


def test_l1_id_ausente_nao_inventa():
    s = SessaoFalsa(_lista([(7, 0x91910000, 1, 1)]))
    r = O.ler_l1(s, 0)
    assert r["encontrado"] is False
    assert r["contador"] is None and r["handle"] is None


def test_l1_ponteiro_invalido_nao_estoura():
    s = SessaoFalsa({O.BASE_LISTA: 0x12345678})
    r = O.ler_l1(s, 0)
    assert r["encontrado"] is False
    assert "invalido" in r["motivo"]


def test_l1_ciclo_e_limitado():
    s = SessaoFalsa({O.BASE_LISTA: 0x80489790, 0x80489790: 0x80489790,
                     0x80489798: 0x91934700, 0x91934710: 7})
    r = O.ler_l1(s, 0)
    assert r["encontrado"] is False
    assert "ciclo" in r["motivo"]


def test_l2_id0_em_80469978():
    s = SessaoFalsa(_base_l2())
    r = O.ler_l2(s, 0)
    assert r["entrada"] == "0x80469958"
    assert r["handle"] == 1007
    assert r["contador"] == 2
    # 0x80469998 NAO e o contador do id 0 (erro antigo).
    assert O.BASE_LISTA + 0x20 == 0x80469978


def test_l2_usa_stride_0xc_nao_0x20():
    s = SessaoFalsa(_base_l2(handle=55, contador=4, rid=5))
    r = O.ler_l2(s, 5)
    assert r["entrada"] == "0x%08X" % (0x80469958 + 5 * 0x0C)
    assert r["handle"] == 55 and r["contador"] == 4


def test_l3_id2_em_8046a234():
    base = 0x8046A200 + 2 * 0x14
    s = SessaoFalsa({base: 0, base + 4: 0, base + 0x0C: 1})
    r = O.ler_l3(s, 2)
    assert r["contador"] == 1
    assert r["entrada"] == "0x8046A228"


def test_preflight_junta_tres_recursos():
    mapa = _lista([(0, 0x91920000, 2, 1)])
    mapa.update(_base_l2())
    base_l3 = 0x8046A200 + 2 * 0x14
    mapa.update({base_l3: 0, base_l3 + 4: 0, base_l3 + 0x0C: 1})
    snap = O.preflight(SessaoFalsa(mapa), ids=(0, 0, 2))
    assert snap["contadores"] == {"L1": 2, "L2": 2, "L3": 1}
    assert snap["handles"] == {"L1": 0x91920000, "L2": 1007}
    assert snap["motivos_leitura"] == []


# ---------------------------------------------------------------- guardas
def _guardas(**troca):
    dados = dict(handles={"L1": 0x91920000, "L2": 1007},
                 contadores_antes={"L1": 2, "L2": 2, "L3": 1},
                 contadores_depois={"L1": 2, "L2": 2, "L3": 1},
                 identidade_ok=True, aquisicao_comprovada=True,
                 evento_concorrente=False)
    dados.update(troca)
    return O.avaliar_guardas(**dados)


def test_guardas_aprovam_estado_esperado():
    assert _guardas() == []


@pytest.mark.parametrize("handles", [
    {"L1": 0, "L2": 1007},
    {"L1": 0x91920000, "L2": 0xFFFFFFFF},
    {"L1": None, "L2": 1007},
])
def test_guarda_handle_invalido(handles):
    assert any("handle invalido" in m for m in _guardas(handles=handles))


def test_guarda_identidade_divergente():
    assert any("identidade" in m for m in _guardas(identidade_ok=False))


def test_guarda_aquisicao_nao_comprovada():
    assert any("aquisicao" in m for m in _guardas(aquisicao_comprovada=False))


def test_guarda_evento_concorrente():
    assert any("concorrente" in m for m in _guardas(evento_concorrente=True))


def test_guarda_contador_zerado():
    motivos = _guardas(contadores_depois={"L1": 2, "L2": 2, "L3": 0})
    assert any("L3" in m and "zerado" in m for m in motivos)


def test_guarda_contador_aumentou_e_aquisicao_concorrente():
    motivos = _guardas(contadores_depois={"L1": 3, "L2": 2, "L3": 1})
    assert any("L1" in m and "aumentou" in m for m in motivos)


def test_guarda_contador_ilegivel():
    motivos = _guardas(contadores_depois={"L1": None, "L2": 2, "L3": 1})
    assert any("ilegivel" in m and "L1" in m for m in motivos)


def test_exigir_guardas_levanta_abortado():
    with pytest.raises(O.Abortado, match="handle invalido"):
        O.exigir_guardas(handles={"L1": 0, "L2": 1007},
                         contadores_antes={"L1": 1, "L2": 1, "L3": 0},
                         contadores_depois={"L1": 2, "L2": 2, "L3": 1},
                         identidade_ok=True, aquisicao_comprovada=True,
                         evento_concorrente=False)
