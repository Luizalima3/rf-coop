# -*- coding: utf-8 -*-
"""Testes offline das ferramentas do gate do TALK (T60), fases 1 e 2.

Nenhum teste abre Dolphin ou conecta a stub: apenas funcoes puras e
classificacao de dados.
"""
from __future__ import annotations

import importlib
import json
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(RAIZ / "experimentos"))

loc = importlib.import_module("localizar_buffer_nome_talk")
cap = importlib.import_module("capturar_escritor_talk")


# ------------------------------------------------------------- localizar (fase 1)
def test_padrao_utf16be():
    assert loc.utf16be_padrao("Bianca") == (
        "Bianca".encode("utf-16-be"))
    assert loc.utf16be_padrao("A") == b"\x00A"


def test_varrer_acha_ocorrencia_com_contexto():
    class S:
        def ler(self, a, n):
            dados = bytearray(n)
            texto = b"\x00\x00\x00\x00" + "Bianca".encode("utf-16-be")
            dados[0x10:0x10 + len(texto)] = texto
            return bytes(dados)
    achados = loc.varrer_texto(S(), loc.utf16be_padrao("Bianca"),
                               inicio=0x80000000, fim=0x80400000, chunk=0x400000)
    assert len(achados) == 1
    endereco = next(iter(achados))
    assert 0x80000000 + 0x10 + 4 == endereco
    # contexto tem 8 bytes antes e 16 depois do padrao
    assert len(achados[endereco]) == 8 + len("Bianca".encode("utf-16-be")) + 16


def test_varrer_sem_ocorrencia():
    class S:
        def ler(self, a, n):
            return bytes(n)
    assert loc.varrer_texto(S(), loc.utf16be_padrao("Bianca"),
                            inicio=0x80000000, fim=0x80400000) == {}


def test_varrer_leitura_falha_nao_quebra():
    class S:
        def ler(self, a, n):
            return None
    assert loc.varrer_texto(S(), b"xx", inicio=0x80000000, fim=0x80400000) == {}


def test_diff_so_novos():
    base = {0x80100000: b"a"}
    novo = {0x80100000: b"a", 0x80200000: b"b"}
    d = loc.diff(novo, base)
    assert list(d) == [0x80200000]


def test_classificar_amostra():
    r = loc.classificar_amostrar = loc.classificar_amostra
    saida = r({0x80100000}, {0x80100000, 0x80200000})
    assert saida["estaveis"] == [0x80200000]
    assert saida["permanentes"] == [0x80100000]


def test_classificar_amostra_vazia():
    saida = loc.classificar_amostra(set(), set())
    assert saida["estaveis"] == [] and saida["permanentes"] == []


# ------------------------------------------------------------- capturar (fase 2)
def test_watchpoint_alinhado_8():
    assert cap.escolher_watchpoints([0x80D02020]) == [(0x80D02020, 8)]


def test_watchpoint_alinhado_4():
    assert cap.escolher_watchpoints([0x80D02024]) == [(0x80D02024, 4)]


def test_watchpoint_nao_alinhado_vira_base_4():
    assert cap.escolher_watchpoints([0x80D02026]) == [(0x80D02024, 4)]


def test_watchpoint_nao_alinhado_8_vira_4():
    # endereco multiplo de 4 mas nao de 8 -> 4 bytes na base alinhada
    assert cap.escolher_watchpoints([0x80D0202C]) == [(0x80D0202C, 4)]


def test_watchpoint_limite_4_e_dedup():
    enderecos = [0x80D02020, 0x80D02020, 0x80D02024, 0x80D02028,
                 0x80D02030, 0x80D02040]
    escolhas = cap.escolher_watchpoints(enderecos)
    assert len(escolhas) == 4
    bases = [b for b, _ in escolhas]
    assert len(set(bases)) == 4
    assert (0x80D02020, 8) in escolhas


def test_resumir_pc_sem_simbolo():
    class S:
        pass
    assert cap.resumir_pc(0x80000000, S()) == "0x80000000"
    assert cap.resumir_pc(None, S()) == "desconhecido"


def test_resumir_pc_com_simbolo():
    class S:
        def resolve_nearest(self, pc):
            return "FUN_800625B8"
    assert cap.resumir_pc(0x800625B8, S()) == "FUN_800625B8"


def test_resumir_pc_simbolo_vazio():
    class S:
        def resolve_nearest(self, pc):
            return None
    assert cap.resumir_pc(0x80000000, S()) == "0x80000000"


def test_scripts_somente_leitura():
    """As ferramentas nao podem conter APIs de escrita de processo."""
    for modulo in (loc, cap):
        fonte = Path(modulo.__file__).read_text(encoding="utf-8")
        for proibido in ("WriteProcessMemory", "write_bytes", "d.write_",
                         "write_memory", "Z0,"):
            if modulo is cap and proibido in ("write_memory",):
                continue  # watch_memory usa read_memory p/ stack; write_memory e do MCP e nao e chamado
            assert proibido not in fonte, (modulo.__name__, proibido)


# ------------------------------------------------------------- modo assistido (T60)
def test_scripts_assistido_confirma_com_operador():
    """O modo padrao (assistido) espera confirmacao explicita: o contador do
    dispatcher NAO e confiavel (o dialogo nao o pausa, provado em 22/12)."""
    fonte = Path(loc.__file__).read_text(encoding="utf-8")
    assert "input(" in fonte
    assert "esperar_dialogo" not in fonte  # heuristica do dispatcher removida
    assert "DISPATCHER_TOTAL" not in fonte


def test_botao_y_resolvido_do_ini(tmp_path):
    """A tecla de interacao vem do GCPadNew.ini, nao de suposicao."""
    ini = tmp_path / "GCPadNew.ini"
    ini.write_text("[GCPad1]\nButtons/A = `X`\nButtons/Y = `S`\nButtons/B = `Z`\n",
                   encoding="utf-8")
    assert loc.ler_botao(ini, "Y") == "S"
    assert loc.ler_botao(ini, "A") == "X"
    assert loc.ler_botao(ini, "Z") is None
    assert loc.ler_botao(tmp_path / "nao_existe.ini", "Y") is None
