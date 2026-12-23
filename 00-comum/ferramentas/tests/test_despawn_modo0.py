# -*- coding: utf-8 -*-
"""Testes offline da estrategia B (despawn em modo 0 so no slot 5) - T73."""
from __future__ import annotations

import importlib
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(RAIZ / "caves_hooks"))

g = importlib.import_module("gerar_despawn_modo0")


def _decodificar(palavras, base):
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_BIG_ENDIAN
    import struct
    md = Cs(CS_ARCH_PPC, CS_MODE_BIG_ENDIAN)
    bruto = b"".join(struct.pack(">I", p) for p in palavras)
    return [(i.mnemonic, i.op_str) for i in md.disasm(bruto, base)]


def test_cave_condiciona_modo_pelo_slot():
    palavras = g.cave(0x8040D080, g.ALVO1, g.VOLTA1)
    dec = _decodificar(palavras, 0x8040D080)
    assert dec[0] == ("cmpwi", "r28, 5")
    assert dec[1][0] == "bne"
    assert dec[2] == ("li", "r5, 0")     # slot 5 -> modo 0
    assert dec[4] == ("li", "r5, 1")     # outros -> modo 1
    assert dec[5] == ("bl", "0x80057c10")
    assert dec[6] == ("b", "0x80073444")


def test_cave2_chama_l3_e_volta():
    palavras = g.cave(0x8040D0C0, g.ALVO2, g.VOLTA2)
    dec = _decodificar(palavras, 0x8040D0C0)
    assert dec[5] == ("bl", "0x80058f78")
    assert dec[6] == ("b", "0x80073460")


def test_patch_substitui_somente_o_bl_do_call_site():
    assert g._bl(g.CALL1, g.CAVE1_PADRAO) == 0x48399C41
    assert g._bl(g.CALL2, g.CAVE2_PADRAO) == 0x48399C65


def test_offsets_alinhados():
    for origem, destino in ((g.CALL1, g.CAVE1_PADRAO), (g.CALL2, g.CAVE2_PADRAO),
                            (0x8040D080 + 0x14, g.ALVO1)):
        assert (destino - origem) % 4 == 0
