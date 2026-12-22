"""Testes do comparador de mapa da recomp (somente leitura).

Cobrem: DOL com hash esperado/incorreto, funcao encontrada/ausente,
tamanhos diferentes, endereco duplicado, symbols.txt invalido e arquivo vazio.
"""
from __future__ import annotations

import hashlib
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/analise_externa"))

import comparar_mapa_recomp as C  # noqa: E402


def _dol_falso(tmp_path: Path, conteudo: bytes = b"\x00" * 256) -> Path:
    dol = tmp_path / "main.dol"
    dol.write_bytes(conteudo)
    return dol


def _ajustar_hashes_esperados(monkeypatch, dol: Path) -> None:
    dados = dol.read_bytes()
    monkeypatch.setattr(C, "DOL_TAMANHO_ESPERADO", len(dados))
    monkeypatch.setattr(C, "DOL_SHA256_ESPERADO", hashlib.sha256(dados).hexdigest())
    monkeypatch.setattr(C, "DOL_SHA1_ESPERADO", hashlib.sha1(dados).hexdigest())


def _symbols(tmp_path: Path, linhas: list[str]) -> Path:
    caminho = tmp_path / "symbols.txt"
    caminho.write_text("\n".join(linhas) + "\n", encoding="utf-8")
    return caminho


def test_dol_com_hash_esperado(tmp_path, monkeypatch):
    dol = _dol_falso(tmp_path)
    _ajustar_hashes_esperados(monkeypatch, dol)
    assert C.calcular_sha256(dol) == C.DOL_SHA256_ESPERADO
    assert C.calcular_sha1(dol) == C.DOL_SHA1_ESPERADO
    assert dol.stat().st_size == C.DOL_TAMANHO_ESPERADO


def test_dol_com_hash_incorreto(tmp_path, monkeypatch):
    dol = _dol_falso(tmp_path)
    _ajustar_hashes_esperados(monkeypatch, dol)
    dol.write_bytes(b"\xFF" * 256)  # muda o conteudo depois do ajuste
    assert C.calcular_sha256(dol) != C.DOL_SHA256_ESPERADO


def test_funcao_encontrada_no_mapa(tmp_path):
    mapa = _symbols(tmp_path, ["0x800A4340 FUN_800A4340 0x100"])
    externo = C.ler_symbols_txt(mapa)
    projeto = [C.FuncaoProjeto(endereco=0x800A4340, nome="FUN_800A4340", tamanho=0x100)]
    rel = C.comparar_mapas(externo, projeto, ["FUN_800A4340"])
    comp = rel.comparacoes[0]
    assert comp.encontrado_externo and comp.encontrado_projeto
    assert comp.enderecos_iguais and comp.tamanhos_iguais


def test_funcao_ausente_no_projeto(tmp_path):
    mapa = _symbols(tmp_path, ["0x800A4340 FUN_800A4340 0x100"])
    externo = C.ler_symbols_txt(mapa)
    rel = C.comparar_mapas(externo, [], ["FUN_800A4340"])
    assert "FUN_800A4340" in rel.funcoes_relevantes_nao_nomeadas
    assert "FUN_800A4340" in rel.funcoes_apenas_externo


def test_tamanhos_diferentes(tmp_path):
    mapa = _symbols(tmp_path, ["0x800A4340 FUN_800A4340 0x100"])
    externo = C.ler_symbols_txt(mapa)
    projeto = [C.FuncaoProjeto(endereco=0x800A4340, nome="FUN_800A4340", tamanho=0x180)]
    rel = C.comparar_mapas(externo, projeto, [])
    assert rel.comparacoes[0].tamanhos_iguais is False
    assert "FUN_800A4340" in rel.funcoes_divergentes_tamanho


def test_endereco_duplicado(tmp_path):
    mapa = _symbols(tmp_path, [
        "0x800A4340 FUN_800A4340 0x100",
        "0x800A4340 FUN_ALIAS_800A4340 0x100",
    ])
    externo = C.ler_symbols_txt(mapa)
    # Duplicata e preservada na leitura (nao e descartada silenciosamente)
    assert len(externo) == 2
    assert len({f.endereco for f in externo}) == 1


def test_arquivo_de_simbolos_invalido(tmp_path):
    mapa = _symbols(tmp_path, ["isto nao e uma linha de simbolos", "@@@", "0xZZZ nome"])
    assert C.ler_symbols_txt(mapa) == []


def test_formato_dtk_externo_e_projeto(tmp_path):
    # symbols.txt do projeto: fn_... com secao, tipo e tamanho no comentario
    proj = tmp_path / "symbols_projeto.txt"
    proj.write_text(
        "fn_800A4340 = .text:0x800A4340; // type:function size:0x150 scope:global\n"
        "lbl_800A4490 = .text:0x800A4490; // type:label\n",
        encoding="utf-8",
    )
    funcoes = C.ler_funcoes_projeto(proj)
    assert len(funcoes) == 1  # label nao conta como funcao
    assert funcoes[0].endereco == 0x800A4340
    assert funcoes[0].tamanho == 0x150

    # externo no mesmo formato dtk
    ext = tmp_path / "symbols_externo.txt"
    ext.write_text(
        "FUN_800A4340 = .text:0x800A4340; // type:function size:0x150 scope:global\n",
        encoding="utf-8",
    )
    externas = C.ler_symbols_txt(ext)
    assert len(externas) == 1
    assert externas[0].nome == "FUN_800A4340"


def test_correspondencia_por_endereco_entre_nomes_diferentes(tmp_path):
    externo = [C.FuncaoExterna(endereco=0x800A4340, nome="FUN_800A4340", tamanho=0x150)]
    projeto = [C.FuncaoProjeto(endereco=0x800A4340, nome="fn_800A4340", tamanho=0x150)]
    rel = C.comparar_mapas(externo, projeto, ["FUN_800A4340"])
    assert len(rel.comparacoes) == 1
    assert rel.comparacoes[0].enderecos_iguais
    assert rel.comparacoes[0].tamanhos_iguais
    assert rel.comparacoes[0].divergencia_nota.startswith("nomes diferem")
    assert rel.funcoes_relevantes_nao_nomeadas == []


def test_arquivo_vazio(tmp_path):
    mapa = tmp_path / "vazio.txt"
    mapa.write_text("", encoding="utf-8")
    assert C.ler_symbols_txt(mapa) == []
    rel = C.comparar_mapas([], [], ["FUN_800A4340"])
    assert rel.total_funcoes_externas == 0
    assert rel.comparacoes == []
