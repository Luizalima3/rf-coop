"""Testes do validador NLCM (esquema Wii-Kaitai real, header 0x38).

Cobrem: cabecalho valido/invalido, quantidade de entradas invalida,
offset fora do DAT, alinhamento incorreto, entrada truncada e arquivo truncado.

Arquivos sinteticos apenas; nenhum arquivo do jogo e usado.
"""
from __future__ import annotations

import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/analise_externa"))

import validar_nlcm as V  # noqa: E402


def _montar(tmp_path: Path, count: int, entradas: list[bytes],
            magic: bytes = b"NLCM", header_size: int = 0x38,
            len_name: int = 0x14,
            nome_dat: bytes = b"RUNEFACTORY.dat" + b"\x00" * 5) -> Path:
    buf = bytearray()
    buf += magic
    buf += struct.pack(">I", header_size)
    buf += struct.pack(">I", len_name)
    buf += struct.pack(">I", count)
    buf += struct.pack(">I", 1)
    buf += nome_dat
    buf += b"\x00" * 0x0C
    buf += b"\x00" * (header_size - (0x14 + len_name + 0x0C))  # padding ate header_size
    for e in entradas:
        buf += e
    caminho = tmp_path / "RUNEFACTORY.bin"
    caminho.write_bytes(bytes(buf))
    return caminho


def _entrada(len_data: int = 0x800, offset: int = 0, zero0: int = 0, zero1: int = 0) -> bytes:
    return struct.pack(">IIII", len_data, zero0, offset, zero1)


def _dat(tmp_path: Path, tamanho: int = 0x4000) -> Path:
    caminho = tmp_path / "RUNEFACTORY.dat"
    caminho.write_bytes(b"\x00" * tamanho)
    return caminho


def test_cabecalho_valido(tmp_path):
    caminho = _montar(tmp_path, 2, [_entrada(offset=0), _entrada(offset=0x800)])
    r = V.validar_nlcm(caminho, _dat(tmp_path))
    assert r.magic_valido and r.cabecalho_valido
    assert r.header_size == 0x38 and r.len_name == 0x14
    assert r.count == 2 and r.num_data_files == 1
    assert r.data_file_name == "RUNEFACTORY.dat"
    assert all(e.valida for e in r.entradas)
    assert r.nota_geral.startswith("NLCM válido")


def test_cabecalho_invalido_magic(tmp_path):
    caminho = _montar(tmp_path, 1, [_entrada()], magic=b"XXXX")
    r = V.validar_nlcm(caminho)
    assert r.magic_valido is False
    assert r.cabecalho_valido is False


def test_cabecalho_invalido_header_size(tmp_path):
    caminho = _montar(tmp_path, 1, [_entrada()], header_size=0x20)
    r = V.validar_nlcm(caminho)
    assert r.magic_valido is True
    assert r.cabecalho_valido is False


def test_quantidade_de_entradas_invalida(tmp_path):
    # Declara 1000 entradas mas o arquivo só tem 1
    caminho = _montar(tmp_path, 1000, [_entrada()])
    r = V.validar_nlcm(caminho)
    assert r.arquivo_truncado is True
    assert r.count == 1000


def test_offset_fora_do_dat(tmp_path):
    caminho = _montar(tmp_path, 1, [_entrada(offset=0x9000)])
    r = V.validar_nlcm(caminho, _dat(tmp_path, 0x4000))
    assert 0 in r.offset_fora_do_dat
    assert r.entradas[0].valida is False


def test_alinhamento_incorreto(tmp_path):
    caminho = _montar(tmp_path, 1, [_entrada(offset=0x800)])
    # Com o alinhamento real (0x800) a entrada é válida
    assert V.validar_nlcm(caminho).alinhamento_incorreto == []
    # Exigindo 0x1000, o offset 0x800 fica desalinhado
    r = V.validar_nlcm(caminho, alinhamento_offset=0x1000)
    assert 0 in r.alinhamento_incorreto


def test_entrada_truncada(tmp_path):
    caminho = _montar(tmp_path, 1, [_entrada(len_data=0x800, offset=0x3F00)])
    r = V.validar_nlcm(caminho, _dat(tmp_path, 0x4000))
    assert 0 in r.entrada_truncada
    assert r.entradas[0].valida is False


def test_zeros_inesperados(tmp_path):
    caminho = _montar(tmp_path, 1, [_entrada(zero0=0xDEAD)])
    r = V.validar_nlcm(caminho)
    assert 0 in r.zeros_inesperados


def test_arquivo_truncado(tmp_path):
    buf = bytearray()
    buf += b"NLCM" + struct.pack(">III", 0x38, 0x14, 3) + struct.pack(">I", 1)
    buf += b"RUNEFACTORY.dat" + b"\x00" * 5 + b"\x00" * 0x0C
    buf += _entrada()  # só 1 das 3 entradas
    caminho = tmp_path / "truncado.bin"
    caminho.write_bytes(bytes(buf))
    r = V.validar_nlcm(caminho)
    assert r.arquivo_truncado is True
