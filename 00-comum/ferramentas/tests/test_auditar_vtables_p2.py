"""Testes da auditoria reproduzível das vtables do Player."""

from __future__ import annotations

import hashlib
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import auditar_vtables_p2 as av

DOL = av.DOL_PADRAO
SHA_VT0 = "162388979561eee22827fb32a840b72224d96f4814d581d55bd8ff68ec860c75"
SHA_VT1 = "db83cdd9bdf0e192a60566ca5ad6938d2771cf1869574bde51433cf94e5b7679"


@pytest.mark.skipif(not DOL.exists(), reason="main.dol local ausente")
def test_hashes_das_vtables_reproduzidos() -> None:
    dol = av.Dol(DOL)
    assert hashlib.sha256(dol.ler(av.VT0, av.TAMANHO)).hexdigest() == SHA_VT0
    assert hashlib.sha256(dol.ler(av.VT1, av.TAMANHO)).hexdigest() == SHA_VT1


@pytest.mark.skipif(not DOL.exists(), reason="main.dol local ausente")
def test_resolucao_do_slot_1f4() -> None:
    dol = av.Dol(DOL)
    assert av.resolver_retorno(dol, 0x8014FD18)["r3_estimado"] == "0x803664FC"
    assert av.resolver_retorno(dol, 0x800EB8F4)["r3_estimado"] == "0x8035BA70"


@pytest.mark.skipif(not DOL.exists(), reason="main.dol local ausente")
def test_estrutura_ms00_1_f() -> None:
    dol = av.Dol(DOL)
    bruto = dol.ler(0x8035BA70, av.TAMANHO_ESTRUTURA)
    assert bruto[:8] == b"MS00_1_F"
    palavras = __import__("struct").unpack(">10I", bruto)
    assert palavras[0] == 0x4D533030
    assert palavras[1] == 0x5F315F46
