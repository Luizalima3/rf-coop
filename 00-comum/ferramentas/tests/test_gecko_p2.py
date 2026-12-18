"""Testes offline do gerador Gecko da cave P2 (sem Dolphin/INI real)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/A-gecko-powerpc/ferramentas"))
import gerar_gecko_p2 as g  # noqa: E402


def test_patches_apontam_para_as_caves():
    assert g.PATCH_A_WORD == 0x48000000 | (g.ADDR_A - g.PATCH_A_ADDR)
    assert g.PATCH_B_WORD == 0x48000000 | (g.ADDR_B - g.PATCH_B_ADDR)
    assert g.PATCH_A_WORD == 0x48363910 and g.PATCH_B_WORD == 0x4828ACF4


def test_caves_retornam_a_hook_mais_4():
    for binario, ret in ((g.CAVE_A, g.RET_A), (g.CAVE_B, g.RET_B)):
        dados = binario.read_bytes()
        assert dados[0xB8:0xBC] == bytes.fromhex("4e800420")
        hi = int.from_bytes(dados[0xAC:0xB0], "big")
        lo = int.from_bytes(dados[0xB0:0xB4], "big")
        assert ((hi & 0xFFFF) << 16 | (lo & 0xFFFF)) == ret


def test_linhas_gecko_endereco_24_bits():
    linhas = g.gerar_linhas()
    assert linhas[0] == g.NOME_CODE
    assert f"04{g.PATCH_A_ADDR & 0xFFFFFF:06X} {g.PATCH_A_WORD:08X}" in linhas
    assert f"04{g.PATCH_B_ADDR & 0xFFFFFF:06X} {g.PATCH_B_WORD:08X}" in linhas


ANTIGO = """[Gecko]
$P2 controla
040432C8 3B600001
$RF-Coop P2 input cave (auto)
0440C000 11111111
040A86F0 48363910
[Gecko_Enabled]
$P2 controla
"""


def test_aplicar_substitui_antiga_e_habilita_uma_vez():
    novo = g.aplicar_em_texto(ANTIGO, ["$X", "04123456 00000000"])
    assert "0440C000 11111111" not in novo
    assert "040A86F0 48363910" not in novo
    assert novo.count("$RF-Coop P2 input cave (auto)") == 1
    assert "$X\n04123456 00000000" in novo
    assert novo.count("$X") == 1 and novo.index("04123456") < novo.index("[Gecko_Enabled]")
    en = novo[novo.index("[Gecko_Enabled]"):]
    assert "$RF-Coop P2 input cave (auto)" in en and "$P2 controla" in en


def test_aplicar_e_idempotente():
    um = g.aplicar_em_texto(ANTIGO, g.gerar_linhas())
    dois = g.aplicar_em_texto(um, g.gerar_linhas())
    assert um == dois
    assert um.count("$RF-Coop P2 input cave (auto)") == 2
    assert um.count("0440C0") == 48


def test_sem_secao_enabled_cria():
    novo = g.aplicar_em_texto("[Gecko]\n$Outro\n04000000 00000000\n", g.gerar_linhas())
    assert "[Gecko_Enabled]\n$RF-Coop P2 input cave (auto)" in novo
    assert novo.index("0440C000") < novo.index("[Gecko_Enabled]")
