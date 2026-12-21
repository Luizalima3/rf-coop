"""Testes offline dos validadores de vinculo runtime -> HXHB (sem Dolphin)."""
from __future__ import annotations

import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))

import sondar_trs_entrada as sonda  # noqa: E402
import validar_vinculo_runtime_hxhb as val  # noqa: E402

BASE = 0x90000000
PASSO = 0x78
CONTAGEM = 4
NO = 0x80000000
HXHB = {"eh_hxhb": True, "base": BASE, "passo": PASSO, "ossos": CONTAGEM}


def registro(nome: str, ident: int) -> bytes:
    return nome.encode().ljust(16, b"\x00") + struct.pack(">I", ident) + b"\x00" * 4


REGISTROS = {BASE + PASSO * i: registro(f"OSSO_{i}", 0x1000 + i)
             for i in range(CONTAGEM)}


def leitor(endereco, n):
    for inicio, dados in REGISTROS.items():
        if inicio <= endereco and endereco + n <= inicio + len(dados):
            return dados[endereco - inicio:endereco - inicio + n]
    return None


# --- validar_ponteiro_pai -----------------------------------------------------
def test_pai_raiz():
    r = val.validar_ponteiro_pai(NO, BASE, PASSO, CONTAGEM, NO)
    assert r["tipo"] == "raiz" and not r["dentro_tabela"]


def test_pai_correto():
    r = val.validar_ponteiro_pai(BASE + PASSO * 3, BASE, PASSO, CONTAGEM, NO)
    assert r["tipo"] == "entrada" and r["dentro_tabela"] and r["alinhado"]
    assert r["indice"] == 3


def test_pai_fora_da_tabela():
    for p in (BASE - PASSO, BASE + PASSO * CONTAGEM, 0x80000004, 0x12345678):
        r = val.validar_ponteiro_pai(p, BASE, PASSO, CONTAGEM, NO)
        assert r["tipo"] == "fora_da_tabela", hex(p)
        assert r["indice"] is None


def test_pai_desalinhado_nunca_gera_indice():
    for desloc in (4, PASSO - 4, PASSO + 4, 0x34):
        r = val.validar_ponteiro_pai(BASE + desloc, BASE, PASSO, CONTAGEM, NO)
        assert r["tipo"] == "desalinhado", hex(desloc)
        assert r["alinhado"] is False and r["indice"] is None


# --- classificar_vinculo_hxhb -------------------------------------------------
def test_3c_correto():
    r = sonda.classificar_vinculo_hxhb(BASE + PASSO * 2, 2, HXHB, leitor,
                                       "OSSO_2", 0x1002)
    assert r["categoria"] == "vinculado" and r["indice"] == 2 and r["mesmo_indice"]


def test_3c_fora_da_tabela():
    for p in (BASE - 8, BASE + PASSO * CONTAGEM, 0x80001234):
        r = sonda.classificar_vinculo_hxhb(p, 0, HXHB, leitor)
        assert r["categoria"] == "fora_da_tabela", hex(p)


def test_3c_desalinhado():
    r = sonda.classificar_vinculo_hxhb(BASE + 4, 0, HXHB, leitor)
    assert r["categoria"] == "desalinhado" and r["indice"] is None


def test_3c_alinhado_indice_errado_nao_e_correspondencia():
    # aponta para o registro 3 mas o indice runtime e 1
    r = sonda.classificar_vinculo_hxhb(BASE + PASSO * 3, 1, HXHB, leitor)
    assert r["categoria"] == "indice_errado"
    assert r["dentro_da_tabela"] and r["alinhado"] and r["indice"] == 3
    assert r["mesmo_indice"] is False


def test_3c_nome_divergente():
    r = sonda.classificar_vinculo_hxhb(BASE + PASSO * 1, 1, HXHB, leitor,
                                       "OUTRO_NOME", 0x1001)
    assert r["categoria"] == "nome_divergente"


def test_3c_id_divergente():
    r = sonda.classificar_vinculo_hxhb(BASE + PASSO * 1, 1, HXHB, leitor,
                                       "OSSO_1", 0xDEAD)
    assert r["categoria"] == "id_divergente"


def test_3c_leitura_incompleta():
    def leitor_curto(endereco, n):
        return b"\x00\x01"

    r = sonda.classificar_vinculo_hxhb(BASE + PASSO * 1, 1, HXHB, leitor_curto)
    assert r["categoria"] == "leitura_incompleta"


def test_3c_modelo_invalido():
    r = sonda.classificar_vinculo_hxhb(BASE, 0, {"eh_hxhb": False}, leitor)
    assert r["categoria"] == "modelo_invalido"


# --- validar() integrado ------------------------------------------------------
def sonda_sintetica(pais):
    entradas = []
    for i, pai in enumerate(pais):
        p30 = NO if pai is None else BASE + PASSO * pai
        entradas.append({"i": i, "ponteiros": {"0x30": f"0x{p30:08X}"},
                         "auto_ponteiros_ok": True, "peca_0x38": None})
    return {"atores": [{"slot": 0, "vtable": "0x803500D0", "raiz_0x70": f"0x{NO:08X}",
                        "no_base_0x38": f"0x{BASE:08X}", "no_passo_0x3C": PASSO,
                        "estado_slot_0x18": 2, "vivo_0x260": 1, "entradas": entradas}]}


def hxhb_sintetico(pais):
    return {"arquivo": "sintetico", "sha256": "0" * 64,
            "ossos": [{"indice": i, "nome": f"OSSO_{i}", "parent_0x68": p}
                      for i, p in enumerate(pais)]}


def test_validar_hierarquia_consistente():
    pais = [None, 0, 0, 2]
    r = val.validar(sonda_sintetica(pais), hxhb_sintetico(pais))
    assert r["correspondencia_estrutural"] is True
    assert r["pai_corresponde"] == "4/4"
    assert r["resumo_ponteiro_pai"] == {"raiz": 1, "fora_da_tabela": 0,
                                        "desalinhado": 0, "entrada": 3}
    assert r["identidade_individual_3c"] is False


def test_validar_hierarquia_divergente():
    runtime = [None, 0, 0, 1]
    hxhb = [None, 0, 0, 2]
    r = val.validar(sonda_sintetica(runtime), hxhb_sintetico(hxhb))
    assert r["correspondencia_estrutural"] is False
    assert r["pai_corresponde"] == "3/4"


def test_validar_rejeita_ponteiro_desalinhado():
    s = sonda_sintetica([None, 0])
    s["atores"][0]["entradas"][1]["ponteiros"]["0x30"] = f"0x{BASE + 4:08X}"
    r = val.validar(s, hxhb_sintetico([None, 0]))
    assert r["resumo_ponteiro_pai"]["desalinhado"] == 1
    assert r["correspondencia_estrutural"] is False
