"""Testes do inventariador HXTB Chara (inventariar_hxtb_chara.py).

O inventariador delega ao parser principal com a politica
fim_implicito_por_proxima_entrada; estes testes cobrem o contrato proprio
(h137 verificado, sem tamanhos negativos, indices reais, magic/stride
validados antes de ler entradas).
"""
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))

import inventariar_hxtb_chara as I  # noqa: E402
import parsear_hxtb as P  # noqa: E402


def _hvt(tabela, tam_regiao):
    """Monta um HVT Chara sintetico a partir dos bytes de tabela.
    tam_regiao cobre tabela+dados a partir de 0x20 (total = 0x20 + tam_regiao)."""
    dados = (b"HXTB0001" + struct.pack(">6I", 0x20, 2, 0, 0,
                                       tam_regiao, 0x20 + tam_regiao) + tabela)
    # completa o corpo ate o fim declarado (0x20 + tam_regiao)
    dados += b"\x00" * max(0x20 + tam_regiao - len(dados), 0)
    return dados


def test_inventario_sintetico():
    # tabela de 2 entradas: 0x20..0x60; blocos em 0x60 e 0x70; total 0xA0
    tabela = (b"PC00_00B".ljust(16, b"\0") + struct.pack(">4I", P.h137(b"PC00_00B"), 0x60, 0, 0) +
              b"PC00_00S".ljust(16, b"\0") + struct.pack(">4I", P.h137(b"PC00_00S"), 0x70, 0, 0))
    dados = _hvt(tabela, 0x80)
    r = I.inventariar_bytes(dados)
    assert r["erros"] == [], r["erros"]
    assert [e["nome"] for e in r["entradas"]] == ["PC00_00B", "PC00_00S"]
    assert all(e["hash_verificado_h137"] for e in r["entradas"])
    assert all(e["tamanho_bloco"] >= 0 for e in r["entradas"])
    assert int(r["entradas"][0]["fim_bloco"], 16) == 0x70
    assert int(r["entradas"][1]["fim_bloco"], 16) == 0xA0  # 0x20 + 0x80


def test_offsets_repetidos_nao_geram_tamanho_negativo():
    tabela = (b"A".ljust(16, b"\0") + struct.pack(">4I", P.h137(b"A"), 0x40, 0, 0) +
              b"B".ljust(16, b"\0") + struct.pack(">4I", P.h137(b"B"), 0x40, 0, 0))
    dados = _hvt(tabela, 0x100)
    r = I.inventariar_bytes(dados)
    assert any("repetidos" in e for e in r["erros"])
    assert all(e["tamanho_bloco"] is None or e["tamanho_bloco"] >= 0
               for e in r["entradas"])


def test_magic_invalido_levantado():
    with pytest.raises(P.ErroHxtb):
        I.inventariar_bytes(b"HXTB0002" + b"\x00" * 0x38)


def test_h137_invalido_marcado():
    tabela = b"A".ljust(16, b"\0") + struct.pack(">4I", 0xDEAD0000, 0x40, 0, 0)
    dados = _hvt(tabela, 0x60)
    r = I.inventariar_bytes(dados)
    assert r["entradas"][0]["hash_verificado_h137"] is False
