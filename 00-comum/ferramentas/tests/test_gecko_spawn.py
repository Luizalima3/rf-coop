"""Testes offline do gerador Gecko do hook de spawn + dispatcher do puppet."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/A-gecko-powerpc/ferramentas"))
import gerar_gecko_spawn as g  # noqa: E402


def test_cave_ajustada_so_muda_dois_words():
    original = g.HOOK_BIN.read_bytes()
    nova = g.cave_ajustada()
    assert len(nova) == len(original)
    assert int.from_bytes(nova[0x24:0x28], "big") == g.WORD_CHECK
    assert int.from_bytes(nova[0x30:0x34], "big") == g.WORD_CALL
    for off in range(0, len(original), 4):
        if off in (0x24, 0x30):
            continue
        assert nova[off:off + 4] == original[off:off + 4]


def test_branch_do_dispatcher():
    assert g.WORD_CALL & 0x03FFFFFC == (g.DISPATCHER - 0x80408030) & 0x03FFFFFC


def test_linhas_incluem_dispatcher_mailbox2_e_hook():
    linhas = g.gerar_linhas()
    assert linhas[0] == g.NOME
    assert f"04{g.DISPATCHER & 0xFFFFFF:06X} 3D608040" in linhas
    # mailbox2 NAO pode ser tocada pelo Gecko (ele reaplica o code a cada frame)
    assert not any(l.startswith(f"04{g.MAILBOX2 & 0xFFFFFF:06X}") for l in linhas)
    assert f"04{g.HOOK & 0xFFFFFF:06X} 48314A18" in linhas


OLD = """[Gecko]
$RF-Coop spawn hook (auto)
04408024 818C0000
04408030 480010D1
040F35E8 48314A18
[Gecko_Enabled]
$RF-Coop spawn hook (auto)
$P2 controla
"""


def test_aplicar_troca_stanza_antiga_e_nao_duplica():
    novo = g.aplicar_em_texto(OLD)
    assert novo.count("$RF-Coop spawn hook (auto)") == 2   # 1 stanza + 1 enabled
    assert "04408024 818C0000" not in novo
    assert "04408024 39800001" in novo
    assert "$P2 controla" in novo.split("[Gecko_Enabled]")[1]


def test_aplicar_idempotente():
    um = g.aplicar_em_texto(OLD)
    assert g.aplicar_em_texto(um) == um
