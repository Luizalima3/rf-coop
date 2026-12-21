"""Testes do parser estrutural HXTB0001 (parsear_hxtb.py).

Cobertura: caso positivo sintetico (2 entradas, blocos validos) e casos
negativos (magic errado, stride errado, tabela fora do arquivo, tamanho
autorreferente divergente, intervalo invertido, bloco fora do arquivo,
sobreposicao entre blocos, arquivo truncado).
"""
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))

from parsear_hxtb import CABECALHO, ErroHxtb, parsear_bytes  # noqa: E402


def construir(contagem=2, stride=0x20, tam_regiao=None, tam_total=None,
              entradas=None, magic=b"HXTB0001"):
    if entradas is None:
        base = CABECALHO + contagem * stride
        entradas = [
            (b"BLOCO_A".ljust(16, b"\0"), 0x1234ABCD, base, base + 0x10, 0),
            (b"BLOCO_B".ljust(16, b"\0"), 0xDEADBEEF, base + 0x10, base + 0x20, 0),
        ]
    fim_max = max((e[3] for e in entradas), default=0)
    tabela_len = contagem * stride
    corpo_len = max(fim_max - (CABECALHO + tabela_len), 0)
    corpo = b"\xAA" * corpo_len
    tabela = b"".join(e[0] + struct.pack(">4I", e[1], e[2], e[3], e[4])
                      for e in entradas) + b"\x00" * (tabela_len - len(entradas) * stride)
    total = CABECALHO + len(tabela) + len(corpo)
    h = magic + struct.pack(">6I", stride, contagem, 0, 0,
                            tam_regiao if tam_regiao is not None else total - CABECALHO,
                            tam_total if tam_total is not None else total)
    return h + tabela + corpo


def test_positivo_basico():
    dados = construir()
    r = parsear_bytes(dados)
    assert r["erros"] == []
    assert r["contagem"] == 2
    assert [e["nome"] for e in r["entradas"]] == ["BLOCO_A", "BLOCO_B"]
    assert r["entradas"][0]["hash"] == "0x1234ABCD"
    assert r["entradas"][0]["tamanho_bloco"] == 0x10
    assert r["entradas"][1]["tamanho_bloco"] == 0x10
    assert r["sobreposicoes"] == []


def test_magic_invalido():
    with pytest.raises(ErroHxtb, match="magic"):
        parsear_bytes(construir(magic=b"HXTB0002"))


def test_magic_truncado():
    with pytest.raises(ErroHxtb):
        parsear_bytes(b"HXTB")


def test_stride_errado_registra_erro():
    r = parsear_bytes(construir(stride=0x18))
    assert any("stride" in e for e in r["erros"])


def test_tabela_fora_do_arquivo():
    # contagem grande com corpo pequeno => tabela maior que o arquivo real
    dados = construir(contagem=100, entradas=[(b"X".ljust(16, b"\0"), 0, 0, 0, 0)] * 100)
    r = parsear_bytes(dados[:64])  # arquivo fisicamente truncado
    assert any("ultrapassa" in e for e in r["erros"])


def test_tamanho_autorreferente_divergente():
    r = parsear_bytes(construir(tam_total=0xFFFF))
    assert any("autorreferente" in e for e in r["erros"])


def test_regiao_tabela_divergente():
    r = parsear_bytes(construir(tam_regiao=0xFFFF))
    assert any("regiao da tabela" in e for e in r["erros"])


def test_intervalo_invertido():
    ent = [(b"INV".ljust(16, b"\0"), 1, 0x60, 0x30, 0)]
    dados = construir(contagem=1, entradas=ent)
    r = parsear_bytes(dados)
    assert any("invertido" in e for e in r["erros"])


def test_bloco_fora_do_arquivo():
    ent = [(b"FORA".ljust(16, b"\0"), 1, 0x50, 0xFFFF, 0)]
    dados = construir(contagem=1, entradas=ent)
    r = parsear_bytes(dados)
    # o construtor estende o corpo ate 0xFFFF para bater o tam_total; trunca
    # manualmente para simular bloco declarado maior que o arquivo:
    r = parsear_bytes(dados[:0x200])
    assert any("fora do arquivo" in e for e in r["erros"])


def test_sobreposicao_detectada():
    ent = [
        (b"A".ljust(16, b"\0"), 1, 0x40, 0x60, 0),
        (b"B".ljust(16, b"\0"), 2, 0x50, 0x70, 0),
    ]
    dados = construir(contagem=2, entradas=ent)
    r = parsear_bytes(dados)
    assert len(r["sobreposicoes"]) == 1
    assert "A" in r["sobreposicoes"][0] and "B" in r["sobreposicoes"][0]


def test_bloco_vazio_registrado_sem_erro():
    ent = [(b"VAZIO".ljust(16, b"\0"), 1, 0x40, 0x40, 0)]
    dados = construir(contagem=1, entradas=ent)
    r = parsear_bytes(dados)
    assert r["erros"] == []
    assert any("vazio" in o for o in r["entradas"][0]["observacoes"])


def test_campos_10_e_14_preservados_sem_interpretacao():
    r = parsear_bytes(construir())
    assert r["campo_0x10"] == "0x0" and r["campo_0x14"] == "0x0"


def test_arquivo_real_hvt():
    """Amostra real: valida contra o PC00N.Hvt local (se presente)."""
    from pathlib import Path
    caminho = (Path(__file__).resolve().parents[2] / "01-engenharia-reversa"
               / "assets" / "dat_extraido" / "Chara" / "PC00N.Hvt")
    if not caminho.exists():
        pytest.skip("PC00N.Hvt nao disponivel neste ambiente")
    r = parsear_bytes(caminho.read_bytes(), "PC00N.Hvt")
    assert r["magic"] == "HXTB0001"
    assert r["stride"] == "0x20"
    assert r["tamanho_total_cabecalho"] == f"0x{r['tamanho']:X}"
    assert len(r["entradas"]) == r["contagem"]


def test_cabecalho_constante():
    assert CABECALHO == 0x20
