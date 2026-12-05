"""Testes do scanner com memória simulada."""

from __future__ import annotations

import json
import struct
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

import numpy as np
import pytest

01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parents[1]))

from core import scanner as modulo_scanner
from core.coop import PrototipoMovimento, validar_endereco_float
from core.posicao import buscar_grupos
from core.scanner import Scanner


class MemoriaFalsa:
    """RAM pequena com interface compatível com os módulos do toolkit."""

    def __init__(self, base: int, tamanho: int) -> None:
        self.base = base
        self.dados = bytearray(tamanho)

    def read_bytes(self, endereco: int, tamanho: int) -> bytes:
        inicio = endereco - self.base
        return bytes(self.dados[inicio:inicio + tamanho])

    def write_bytes(self, endereco: int, dados: bytes) -> None:
        inicio = endereco - self.base
        self.dados[inicio:inicio + len(dados)] = dados


@pytest.fixture
def memoria_pequena(monkeypatch: pytest.MonkeyPatch) -> MemoriaFalsa:
    base = 0x80000000
    monkeypatch.setattr(modulo_scanner, "REGIOES", {"MEM1": (base, 32)})
    monkeypatch.setattr(modulo_scanner, "TAMANHO_BLOCO", 16)
    return MemoriaFalsa(base, 32)


def test_busca_exata_big_endian(memoria_pequena: MemoriaFalsa) -> None:
    memoria_pequena.write_bytes(0x80000004, struct.pack(">I", 1234))
    scanner = Scanner(memoria_pequena)

    assert scanner.primeira_busca("u32", ["MEM1"], 1234) == 1
    assert scanner.resultados() == [(0x80000004, 1234)]


def test_filtrar_mudou_desfazer_e_valor_atual(memoria_pequena: MemoriaFalsa) -> None:
    memoria_pequena.write_bytes(0x80000000, struct.pack(">I", 10))
    memoria_pequena.write_bytes(0x80000004, struct.pack(">I", 20))
    scanner = Scanner(memoria_pequena)
    scanner.primeira_busca("u32", ["MEM1"], "desconhecido")

    memoria_pequena.write_bytes(0x80000000, struct.pack(">I", 11))
    assert scanner.filtrar("mudou") == 1
    assert scanner.resultados() == [(0x80000000, 11)]

    assert scanner.desfazer() == 8
    assert scanner.resultados()[0] == (0x80000000, 10)


def test_filtro_de_aumento_minimo(memoria_pequena: MemoriaFalsa) -> None:
    memoria_pequena.write_bytes(0x80000000, struct.pack(">I", 10))
    scanner = Scanner(memoria_pequena)
    scanner.primeira_busca("u32", ["MEM1"], "desconhecido")
    memoria_pequena.write_bytes(0x80000000, struct.pack(">I", 14))

    assert scanner.filtrar("aumentou_min", 4) == 1
    assert scanner.resultados() == [(0x80000000, 14)]


def test_salvar_carregar_sessao_atualiza_valores(
    memoria_pequena: MemoriaFalsa, tmp_path: Path
) -> None:
    memoria_pequena.write_bytes(0x80000008, struct.pack(">I", 42))
    scanner = Scanner(memoria_pequena)
    scanner.primeira_busca("u32", ["MEM1"], 42)
    arquivo = tmp_path / "sessao.json"
    scanner.salvar(arquivo)

    memoria_pequena.write_bytes(0x80000008, struct.pack(">I", 43))
    carregado = Scanner(memoria_pequena)
    assert carregado.carregar(arquivo) == 1
    assert carregado.resultados() == [(0x80000008, 43)]


def test_sessao_float_salva_nan_como_json_valido(
    memoria_pequena: MemoriaFalsa, tmp_path: Path
) -> None:
    memoria_pequena.write_bytes(0x80000000, struct.pack(">f", float("nan")))
    scanner = Scanner(memoria_pequena)
    scanner.primeira_busca("float32", ["MEM1"], "desconhecido")
    arquivo = tmp_path / "sessao_float.json"

    scanner.salvar(arquivo)
    resultados = json.loads(arquivo.read_text(encoding="utf-8"))["resultados"]
    assert resultados[0][1] == "NaN"


def test_grupo_posicao_aceita_y_inalterado(
    memoria_pequena: MemoriaFalsa,
) -> None:
    base = 0x80000000
    memoria_pequena.write_bytes(base, struct.pack(">f", 10.0))
    memoria_pequena.write_bytes(base + 4, struct.pack(">f", 2.0))
    memoria_pequena.write_bytes(base + 8, struct.pack(">f", 20.0))
    scanner = Scanner(memoria_pequena)
    scanner.tipo = "float32"
    scanner.regioes = ["MEM1"]
    scanner.enderecos = np.array([base, base + 8], dtype=np.uint32)
    scanner.valores = np.array([10.0, 20.0], dtype=">f4")
    frente = {base: 1.0, base + 8: 2.0}
    tras = {base: -1.0, base + 8: -2.0}

    grupos = buscar_grupos(scanner, frente, tras)

    assert len(grupos) == 1
    assert (grupos[0]["x"], grupos[0]["y"], grupos[0]["z"]) == (
        base, base + 4, base + 8
    )


def test_prototipo_move_apenas_eixos_informados(
    memoria_pequena: MemoriaFalsa,
) -> None:
    base = 0x80000000
    memoria_pequena.write_bytes(base, struct.pack(">f", 10.0))
    memoria_pequena.write_bytes(base + 8, struct.pack(">f", 20.0))
    controlador = PrototipoMovimento(memoria_pequena, base, base + 8)

    assert controlador.mover(2.0, -3.0) == (12.0, 17.0)
    assert struct.unpack(">f", memoria_pequena.read_bytes(base, 4))[0] == 12.0
    assert struct.unpack(">f", memoria_pequena.read_bytes(base + 8, 4))[0] == 17.0


@pytest.mark.parametrize(
    ("endereco", "mensagem"),
    [(0x80000001, "alinhado"), (0x81800000, "MEM1 ou MEM2")],
)
def test_endereco_de_coordenada_precisa_ser_valido(
    endereco: int, mensagem: str
) -> None:
    with pytest.raises(ValueError, match=mensagem):
        validar_endereco_float(endereco)


def test_prototipo_recusa_float_nao_finito(memoria_pequena: MemoriaFalsa) -> None:
    base = 0x80000000
    memoria_pequena.write_bytes(base, struct.pack(">f", float("nan")))
    memoria_pequena.write_bytes(base + 8, struct.pack(">f", 20.0))

    with pytest.raises(ValueError, match="Float inválido"):
        PrototipoMovimento(memoria_pequena, base, base + 8)
