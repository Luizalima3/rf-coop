"""EV-105. Quadros artificiais sem arquivos do jogo."""
from pathlib import Path
import struct
import sys

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import fifo_item_s05 as fifo

BLOCOS = (b"abc", b"def", b"ghi", b"jkl", b"mno")


def quadro(payload):
    d = bytearray(192)
    struct.pack_into("<II", d, 0, 218231280, 6)
    struct.pack_into("<QI", d, 60, 128, 1)
    d[96:102] = b"RUFEMV"
    struct.pack_into("<QI", d, 128, 198, len(payload))
    struct.pack_into("<Q", d, 148, 198+len(payload))
    return d + b"abcdef" + payload + b"abcdef"


@pytest.mark.parametrize("payload,estado", [
    (b"ghi", "ausente"), (b"abc", "parcial"), (b"def", "parcial"),
    (b"defabc", "ordem_invalida"), (b"abcabcdef", "repetido"),
    (b"abcdefdef", "repetido"), (b"abcghiijkldef", "par_completo"),
])
def test_somente_fifo(payload, estado):
    r = fifo.analisar(quadro(payload), BLOCOS)
    assert r["item"] == estado
    if estado == "par_completo":
        assert r["corpo"] == [201, 205, -1]
        assert r["offsets"] == [198, 208]


@pytest.mark.parametrize("offset", [0, 4, 60, 68, 96, 128, 136, 148])
def test_recusa_limites_e_versao(offset):
    d = quadro(b"abcdef")
    d[offset] ^= 255
    with pytest.raises(ValueError):
        fifo.analisar(d, BLOCOS)


def test_truncado():
    with pytest.raises(ValueError):
        fifo.analisar(quadro(b"abcdef")[:-7], BLOCOS)


CORPO = b"ghijklmno"
MAO = CORPO + b"abcdef"


def test_contraste_fifo():
    r = fifo.comparar_mao(quadro(MAO), quadro(CORPO), BLOCOS, True)
    assert r["contraste_fifo"] and not r["motivos"]
    assert r["ocupada"]["sha256"] != r["livre"]["sha256"]


@pytest.mark.parametrize("a,b,motivo", [
    (CORPO, CORPO, "capturas_identicas"),
    (CORPO, MAO, "ocupada_item_ausente"),
    (MAO, MAO+b"x", "livre_item_par_completo"),
    (MAO, CORPO+b"abc", "livre_item_parcial"),
    (MAO+b"def", CORPO, "ocupada_item_repetido"),
    (CORPO+b"defabc", CORPO, "ocupada_item_ordem_invalida"),
    (MAO[3:], CORPO, "ocupada_corpo_ausente_ou_repetido"),
    (MAO, CORPO+b"ghi", "livre_corpo_ausente_ou_repetido"),
    (MAO, b"jklghimno", "livre_ordem_corpo"),
])
def test_contraste_recusado(a, b, motivo):
    r = fifo.comparar_mao(quadro(a), quadro(b), BLOCOS, True)
    assert not r["contraste_fifo"] and motivo in r["motivos"]


def test_recusa_catalogo_e_sobreposicao():
    assert fifo.comparar_mao(quadro(MAO), quadro(CORPO), BLOCOS, False)["motivos"] == [
        "catalogo_ambiguo"]
    blocos = (b"noa",) + BLOCOS[1:]
    r = fifo.comparar_mao(quadro(MAO), quadro(CORPO), blocos, True)
    assert r["motivos"] == ["ocupada_sobreposicao"]


def catalogo():
    base = fifo.desenho.recurso.ENTRADA - 127*16
    mem = {base+4: 1000, 1000: 0x48584742, 1008: 2, 1012: 1056,
           1016: 2, 1020: 1128, 1024: 0, 1084: 1128, 1120: 1280}
    for i, dados in enumerate((b"xabc", b"defx")):
        geo, tabela, ptr = 1128+152*i, 2000+16*i, 3000+4*i
        mem.update({geo+28: 1 << 16, geo+44: tabela, tabela+8: ptr,
                    tabela+12: 4, ptr: int.from_bytes(dados, "big")})
    return mem


def test_detecta_outro_codigo_em_duas_geometrias():
    r = fifo.comparar_catalogo(catalogo().__getitem__, BLOCOS, 1)
    assert r == dict(itens=1, geometrias=2, listas=2, candidatos=[[0], [0]], exclusivos=False)


@pytest.mark.parametrize("campo", [1000, 1120, 1308, 1324, 2024, 2028])
def test_catalogo_incompleto_nao_prova_exclusividade(campo):
    mem = catalogo()
    mem[campo] = 0
    with pytest.raises(ValueError):
        fifo.comparar_catalogo(mem.__getitem__, BLOCOS, 1)
