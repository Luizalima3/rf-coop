"""Testes offline do analisador de captura de ciclo de vida (sem Dolphin)."""
from __future__ import annotations

import json
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))

import analisar_captura_ciclo_vida as A  # noqa: E402


def _escrever(tmp_path, eventos_por_slot, estados_slot5=()):
    """Cria um JSONL sintetico (dados de teste, fora da pasta de evidencias)."""
    linhas = [json.dumps({"cabecalho": {"inicio": "teste", "hz_pedido": 20}})]
    for indice, eventos in enumerate(eventos_por_slot):
        slots = [{"slot": 5, "estado_slot": estados_slot5[indice]
                  if indice < len(estados_slot5) else None,
                  "pool_ptr": 0x929E8CE0, "interno_0x254": 0, "flag_0x260": 0}]
        linhas.append(json.dumps({"amostra": {"frame": 100 + indice, "slots": slots},
                                  "eventos": eventos}))
    caminho = tmp_path / "captura.jsonl"
    caminho.write_text("\n".join(linhas), encoding="utf-8")
    return caminho


def _ciclo(slot=5):
    return [{"tipo": "carga_iniciada", "slot": slot, "de": 0, "para": 1},
            {"tipo": "ativacao", "slot": slot, "de": 1, "para": 2},
            {"tipo": "despawn", "slot": slot, "de": 2, "para": 0},
            {"tipo": "carga_iniciada", "slot": slot, "de": 0, "para": 1},
            {"tipo": "ativacao", "slot": slot, "de": 1, "para": 2}]


def test_slot5_ciclo_completo_conclusao_a(tmp_path):
    caminho = _escrever(tmp_path, [_ciclo(5)], estados_slot5=[0, 1, 2, 0, 1])
    r = A.analisar(A.carregar(caminho))
    assert r["conclusao_slot5"] == "A"
    assert r["por_slot"][5]["reutilizacoes"] == 1
    assert r["por_slot"][5]["cargas"] == 2


def test_outro_slot_nao_comprova_slot5(tmp_path):
    caminho = _escrever(tmp_path, [_ciclo(3)], estados_slot5=[None, None, None, None, None])
    r = A.analisar(A.carregar(caminho))
    assert r["conclusao_slot5"] == "D"      # slot 5 nao foi observado
    assert r["conclusao_mecanismo"] == "B"  # outro slot secundario demonstrou
    assert 3 in r["mecanismo_em_outro_slot"]


def test_parcial_conclusao_c(tmp_path):
    caminho = _escrever(tmp_path, [[{"tipo": "carga_iniciada", "slot": 5, "de": 0, "para": 1}]],
                        estados_slot5=[1])
    r = A.analisar(A.carregar(caminho))
    assert r["conclusao_slot5"] == "C"


def test_vazio_conclusao_d(tmp_path):
    caminho = _escrever(tmp_path, [])
    r = A.analisar(A.carregar(caminho))
    assert r["conclusao_slot5"] == "D"
    assert r["conclusao_mecanismo"] == "D"


def test_campos_254_e_260_agregados_sem_confundir_com_estado(tmp_path):
    caminho = _escrever(tmp_path, [[]], estados_slot5=[2])
    r = A.analisar(A.carregar(caminho))
    c = r["por_slot"][5]
    assert c["estado_final"] == 2
    assert c["valores_254"] == [0]          # campo interno, separado do estado
    assert c["valores_260"] == [0]


def test_markdown_contem_tabela(tmp_path):
    caminho = _escrever(tmp_path, [_ciclo(5)], estados_slot5=[0, 1, 2, 0, 1])
    texto = A.relatorio_markdown(A.analisar(A.carregar(caminho)))
    assert "Conclusao slot 5: **A**" in texto
    assert "| 5 |" in texto
