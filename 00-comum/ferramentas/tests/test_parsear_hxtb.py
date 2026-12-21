"""Testes do parser estrutural HXTB0001 (parsear_hxtb.py, versao 2.0).

Cobertura: positivo sintetico, modos fim_explicito/fim_implicito, offsets
fora de ordem/repetidos, bloco fora do arquivo, arquivo truncado, bloco
vazio, hash h137.
"""
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))

from parsear_hxtb import (CABECALHO, ErroHxtb, VERSAO_PARSER, h137,
                          parsear_bytes)  # noqa: E402

IMPL = "fim_implicito_por_proxima_entrada"
EXPL = "fim_explicito"


def _ent(nome, hash_v, beg, end, resv=0):
    return nome.ljust(16, b"\0") + struct.pack(">4I", hash_v, beg, end, resv)


def _cabecalho(stride, contagem, tam_regiao, tam_total):
    return b"HXTB0001" + struct.pack(">6I", stride, contagem, 0, 0,
                                     tam_regiao, tam_total)


def test_positivo_basico():
    # Chara real (fim implicito): 2 entradas, primeiro beg = fim da tabela
    tabela = (b"PC00_00B".ljust(16, b"\0") + struct.pack(">4I", 0x870192EC, 0x60, 0, 0) +
              b"PC00_00S".ljust(16, b"\0") + struct.pack(">4I", 0x870192FD, 0x70, 0, 0))
    dados = _cabecalho(0x20, 2, 0x40060, 0x40080) + tabela + b"\xAA" * 0x40020
    r = parsear_bytes(dados, politica=IMPL)
    assert r["erros"] == []
    assert r["politica"] == IMPL
    e0, e1 = r["entradas"]
    assert int(e0["inicio_bloco"], 16) == 0x60
    assert int(e0["fim_bloco"], 16) == 0x70     # beg da entrada seguinte
    assert int(e1["fim_bloco"], 16) == 0x40080  # ultima ate fim do arquivo (0x20+regiao)
    assert e0["tamanho_bloco"] == 0x10
    assert all(e["hash_verificado_h137"] for e in (e0, e1))


def test_politica_indefinida_registra_erro():
    tabela = (b"A".ljust(16, b"\0") + struct.pack(">4I", 1, 0x60, 0, 0))
    dados = _cabecalho(0x20, 1, 0x80, 0xA0) + tabela
    r = parsear_bytes(dados)  # sem politica
    assert r["politica"] == "indefinida"
    assert any("politica" in e.lower() for e in r["erros"])
    assert r["entradas"][0]["fim_bloco"] is None


def test_politica_fim_explicito():
    # variante com fim declarado: 1 entrada [0x40, 0x50), resto do arquivo
    ent = _ent(b"FACE00_N_0", 0xA438D733, 0x40, 0x50, 0)
    dados = _cabecalho(0x20, 1, 0x25A60, 0x25A80) + ent + b"\x00" * 0x25A40
    r = parsear_bytes(dados, politica=EXPL)
    assert r["erros"] == []
    assert int(r["entradas"][0]["fim_bloco"], 16) == 0x50


def test_fim_explicito_contraditorio_com_zeros():
    # politica explicita exigida mas entradas com fim 0 => erro registrado
    tabela = (b"A".ljust(16, b"\0") + struct.pack(">4I", 1, 0x60, 0, 0))
    dados = _cabecalho(0x20, 1, 0x80, 0xA0) + tabela
    r = parsear_bytes(dados, politica=EXPL)
    assert any("politica" in e.lower() for e in r["erros"])


def test_politica_contraditoria_nao_e_publicada_como_efetiva():
    # solicitada explicita, mas dados com fim 0: o JSON deve dizer a VERDADE
    tabela = (b"A".ljust(16, b"\0") + struct.pack(">4I", 1, 0x60, 0, 0))
    dados = _cabecalho(0x20, 1, 0x80, 0xA0) + tabela
    r = parsear_bytes(dados, politica=EXPL)
    assert r["politica_solicitada"] == EXPL
    assert r["politica_efetiva"] == "indefinida"
    assert r["politica"] == "indefinida"
    assert r["motivo_rejeicao_politica"]
    e = r["entradas"][0]
    assert e["inicio_bloco"] is None and e["fim_bloco"] is None and e["tamanho_bloco"] is None
    assert e["inicio_bloco_bruto"] == "0x60"      # bruto preservado
    assert e["fim_bloco_bruto"] == "0x0"


def test_politica_implicita_contraditoria_nao_e_publicada_como_efetiva():
    ent = _ent(b"B", 2, 0x60, 0x90, 0)
    dados = _cabecalho(0x20, 1, 0x100, 0x120) + ent
    r = parsear_bytes(dados, politica=IMPL)
    assert r["politica_solicitada"] == IMPL
    assert r["politica_efetiva"] == "indefinida"
    assert "contraditorios" in (r["motivo_rejeicao_politica"] or "")
    assert r["entradas"][0]["fim_bloco"] is None


def test_stride_invalido_rejeita_interpretacao():
    tabela = (b"A".ljust(16, b"\0") + struct.pack(">4I", 1, 0x60, 0, 0))
    dados = _cabecalho(0x10, 1, 0x80, 0xA0) + tabela
    r = parsear_bytes(dados, politica=IMPL)
    assert r["politica_efetiva"] == "indefinida"
    assert any("stride" in e for e in r["erros"])
    assert r["entradas"][0]["fim_bloco"] is None


def test_inicio_de_bloco_antes_do_fim_da_tabela():
    # beg 0x30 < fim da tabela 0x40 (cabecalho 0x20 + 1 entrada 0x20)
    ent = _ent(b"A", 1, 0x30, 0, 0)
    dados = _cabecalho(0x20, 1, 0x100, 0x120) + ent + b"\x00" * 0xE0
    r = parsear_bytes(dados, politica=IMPL)
    assert any("antes do fim da tabela" in e for e in r["erros"])


def test_regiao_menor_que_a_tabela():
    dados = _cabecalho(0x20, 2, 0x20, 0x60)
    r = parsear_bytes(dados)
    assert any("menor que a tabela" in e for e in r["erros"])


def test_interpretar_blocos_retorno_tipado():
    from parsear_hxtb import _interpretar_blocos
    entradas = [{"offset_entrada": "0x20", "nome": "A", "indice": 0,
                 "inicio_bloco_bruto": "0x40", "fim_bloco_bruto": "0x50",
                 "inicio_bloco": None, "fim_bloco": None,
                 "tamanho_bloco": None, "observacoes": []}]
    erros = []
    r = _interpretar_blocos(entradas, erros, EXPL, 0x30, 0x50)
    assert isinstance(r, dict)
    assert set(r) == {"politica_efetiva", "motivo_rejeicao", "sobreposicoes"}
    assert r["politica_efetiva"] == EXPL and r["motivo_rejeicao"] is None


def test_politica_implicito_com_fim_nao_zero():
    # fim != 0 numa entrada => contradicao com o modo implicito
    ent = _ent(b"B", 2, 0x60, 0x90, 0)
    dados = _cabecalho(0x20, 1, 0x100, 0x120) + ent
    r = parsear_bytes(dados, politica=IMPL)
    assert any("contraditorios" in e for e in r["erros"])


def test_offsets_repetidos():
    ent = [
        (b"A".ljust(16, b"\0") + struct.pack(">4I", 1, 0x40, 0, 0)),
        (b"B".ljust(16, b"\0") + struct.pack(">4I", 2, 0x40, 0, 0)),
    ]
    dados = _cabecalho(0x20, 2, 0x100, 0x140) + b"".join(ent)
    r = parsear_bytes(dados, politica=IMPL)
    assert any("repetidos" in e for e in r["erros"])


def test_bloco_fora_do_arquivo():
    # variante Chara: 2 entradas; corpo truncado menor que o fim da regiao
    ent = [
        (b"A".ljust(16, b"\0") + struct.pack(">4I", 1, 0x40, 0, 0)),
        (b"B".ljust(16, b"\0") + struct.pack(">4I", 2, 0x80, 0, 0)),
    ]
    dados = _cabecalho(0x20, 2, 0x100, 0x100) + b"".join(ent)
    r = parsear_bytes(dados, politica=IMPL)
    assert any("fora do arquivo" in e for e in r["erros"])


def test_arquivo_truncado():
    with pytest.raises(ErroHxtb):
        parsear_bytes(b"HXTB")


def test_arquivo_real_hvt():
    """Amostra real: PC00N.Hvt e PC07N_L.Hvt (skip se ausentes)."""
    from pathlib import Path
    base = Path(__file__).resolve().parents[3] / "01-engenharia-reversa" / \
        "assets" / "dat_extraido" / "Chara"
    for nome in ("PC00N", "PC07N_L"):
        caminho = base / (nome + ".Hvt")
        if not caminho.exists():
            pytest.skip(f"{nome}.Hvt nao disponivel")
        r = parsear_bytes(caminho.read_bytes(), nome,
                          politica=IMPL)
        assert r["erros"] == []
        assert r["magic"] == "HXTB0001"
        for e in r["entradas"]:
            assert e["hash_verificado_h137"]


def test_h137_conhecido():
    # fato registrado na Tarefa 26: hash multiplicativo por byte
    assert h137(b"NPC_GOODS_01") == 0x787FF04C
    assert h137(b"PC00_00B") == 0x870192EC
    assert h137(b"PC00_00S") == 0x870192FD


def test_versao_parser_registrada():
    dados = _cabecalho(0x20, 0, 0, 0)
    r = parsear_bytes(dados)
    assert r["versao_parser"] == VERSAO_PARSER
    assert VERSAO_PARSER == "2.0"
