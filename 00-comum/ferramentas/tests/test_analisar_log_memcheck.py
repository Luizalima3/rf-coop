"""Testes do analisador de log de Memory Breakpoint (Dolphin 2609b)."""

from __future__ import annotations

import json
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))

import analisar_log_memcheck as mbp


LINHA_WRITE = (
    "12:34:56 Core/PowerPC/MMU.cpp:620 N[MEMMAP]: "
    "MBP 80056088 (FUN_80055E28+0x260) Write32 3f800000 at 803d1ab8 (DAT_803d18c8+0x1f0)"
)
LINHA_READ = "MBP 80012340 (FUN_80012300+0x40) Read8 0000007f at 8120ac68 (heap+0x0)"


def test_parse_linha_write() -> None:
    r = mbp.parse_linha(LINHA_WRITE)
    assert r is not None
    assert r["pc"] == 0x80056088
    assert r["pc_desc"] == "FUN_80055E28+0x260"
    assert r["operacao"] == "Write"
    assert r["tamanho_bytes"] == 4
    assert r["valor"] == 0x3F800000
    assert r["endereco"] == 0x803D1AB8
    assert r["endereco_desc"] == "DAT_803d18c8+0x1f0"


def test_parse_linha_read() -> None:
    r = mbp.parse_linha(LINHA_READ)
    assert r is not None
    assert r["operacao"] == "Read"
    assert r["tamanho_bytes"] == 1
    assert r["valor"] == 0x7F
    assert r["endereco"] == 0x8120AC68


def test_parse_linha_hex_leading_zeros_e_valor_longo() -> None:
    r = mbp.parse_linha("MBP 0000abcd (x) Write64 00000000deadbeef at 00001234 (y)")
    assert r is not None
    assert r["pc"] == 0xABCD
    assert r["tamanho_bytes"] == 8
    assert r["valor"] == 0xDEADBEEF
    assert r["endereco"] == 0x1234


def test_linhas_incompletas_ou_nao_relacionadas() -> None:
    assert mbp.parse_linha("MBP 80056088 (FUN) Write32") is None
    assert mbp.parse_linha("MBP 80056088 (FUN) Write32 3f800000") is None
    assert mbp.parse_linha("MBP") is None
    assert mbp.parse_linha("isto nao e um log de memcheck") is None
    assert mbp.parse_linha("") is None
    assert mbp.parse_linha(None) is None


def test_tamanho_em_bits_invalido() -> None:
    assert mbp.parse_linha("MBP 80056088 (f) Write7 1 at 803d1ab8 (g)") is None
    assert mbp.parse_linha("MBP 80056088 (f) Write0 1 at 803d1ab8 (g)") is None


def test_parse_intervalo() -> None:
    assert mbp.parse_intervalo("0x8120AC68-0x8120AC7F") == (0x8120AC68, 0x8120AC7F)
    assert mbp.parse_intervalo("0x80000000") == (0x80000000, 0x80000000)
    try:
        mbp.parse_intervalo("0x20-0x10")
        raise AssertionError("deveria falhar")
    except ValueError:
        pass


def test_dentro_do_intervalo() -> None:
    registro = {"endereco": 0x8120AC6C}
    assert mbp.dentro(registro, []) is True
    assert mbp.dentro(registro, [(0x8120AC68, 0x8120AC7F)]) is True
    assert mbp.dentro(registro, [(0x80000000, 0x80001000)]) is False


def test_resolver_simbolos(tmp_path: Path) -> None:
    symbols = tmp_path / "symbols.txt"
    symbols.write_text(
        "fn_80055E28 = .text:0x80055E28; // type:function size:0x2D0\n"
        "fn_80056000 = .text:0x80056000; // type:function size:0x100\n",
        encoding="utf-8",
    )
    inicio, simbolos = mbp.carregar_simbolos(symbols)
    assert mbp.resolver(inicio, simbolos, 0x80055E28) == "fn_80055E28"
    assert mbp.resolver(inicio, simbolos, 0x80056088) == "fn_80056000+0x88"
    assert mbp.resolver(inicio, simbolos, 0x70000000) == "0x70000000"


def test_main_gera_json_e_md(tmp_path: Path) -> None:
    log = tmp_path / "dolphin.log"
    log.write_text(
        "\n".join([
            LINHA_WRITE,
            LINHA_READ,
            LINHA_WRITE,
            "linha qualquer sem MBP",
            "MBP 80056088 (FUN) Write32 sem o resto",
        ]) + "\n",
        encoding="utf-8",
    )
    symbols = tmp_path / "symbols.txt"
    symbols.write_text(
        "fn_80055E28 = .text:0x80055E28; // type:function size:0x2D0\n"
        "fn_80012300 = .text:0x80012300; // type:function size:0x100\n",
        encoding="utf-8",
    )
    saida_json = tmp_path / "saida.json"
    saida_md = tmp_path / "saida.md"
    assert mbp.main([
        "--log", str(log), "--symbols", str(symbols),
        "--saida-json", str(saida_json), "--saida-md", str(saida_md),
    ]) == 0
    dados = json.loads(saida_json.read_text(encoding="utf-8"))
    assert dados["registros_mbp"] == 3
    assert dados["linhas_mbp_invalidas"] == 1
    assert dados["registros_no_intervalo"] == 3
    assert dados["pcs_distintos"] == 2
    grupos = {g["pc"]: g for g in dados["grupos"]}
    assert grupos["0x80056088"]["ocorrencias"] == 2
    assert grupos["0x80056088"]["simbolo"] == "fn_80055E28+0x260"
    assert "Memory Breakpoint" in saida_md.read_text(encoding="utf-8")


def test_main_filtra_por_intervalo(tmp_path: Path) -> None:
    log = tmp_path / "dolphin.log"
    log.write_text(LINHA_WRITE + "\n" + LINHA_READ + "\n", encoding="utf-8")
    saida = tmp_path / "saida.json"
    assert mbp.main([
        "--log", str(log), "--intervalo", "0x8120AC00-0x8120ACFF",
        "--saida-json", str(saida),
    ]) == 0
    dados = json.loads(saida.read_text(encoding="utf-8"))
    assert dados["registros_mbp"] == 2
    assert dados["registros_no_intervalo"] == 1
    assert dados["grupos"][0]["pc"] == "0x80012340"
