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


# ------------------------------------------- reutilizacao exige ORDEM temporal
def _ev(tipo, slot=5):
    return {"tipo": tipo, "slot": slot}


def test_despawn_antigo_com_carga_sem_ativacao_nao_e_reutilizacao():
    r = A.ciclos_sequenciais([_ev("despawn"), _ev("carga_iniciada")])
    assert r["reutilizacoes"] == 0
    assert r["cargas_apos_despawn"] == 1
    assert r["ativacoes_apos_despawn"] == 0


def test_carga_ativacao_antes_do_despawn_nao_e_reutilizacao():
    r = A.ciclos_sequenciais([_ev("carga_iniciada"), _ev("ativacao"),
                              _ev("despawn")])
    assert r["reutilizacoes"] == 0


def test_ativacao_sem_carga_apos_despawn_nao_conta():
    r = A.ciclos_sequenciais([_ev("despawn"), _ev("ativacao")])
    assert r["reutilizacoes"] == 0


def test_ciclos_sequenciais_multiplos():
    r = A.ciclos_sequenciais([_ev("despawn"), _ev("carga_iniciada"), _ev("ativacao"),
                              _ev("despawn"), _ev("carga_iniciada"), _ev("ativacao")])
    assert r["reutilizacoes"] == 2


def test_ativacao_direta_apos_despawn_conta_como_reutilizacao():
    # 0->2 direto: o recurso ja existia (FUN_80072D2C grava 2)
    r = A.ciclos_sequenciais([_ev("despawn"), _ev("ativacao_direta")])
    assert r["reutilizacoes"] == 1


def test_sequencia_real_do_slot9():
    # captura de 21/12: ativacao_direta -> despawn -> ativacao_direta -> despawn
    eventos = [_ev("ativacao_direta"), _ev("despawn"),
               _ev("ativacao_direta"), _ev("despawn")]
    assert A.ciclos_sequenciais(eventos)["reutilizacoes"] == 1


def test_analisador_nao_converte_ordem_invalida_em_a(tmp_path):
    caminho = _escrever(tmp_path, [[_ev("despawn"), _ev("carga_iniciada")]],
                        estados_slot5=[0, 1])
    r = A.analisar(A.carregar(caminho))
    assert r["conclusao_slot5"] == "C"   # houve transicoes, mas nao reutilizacao
    assert r["por_slot"][5]["reutilizacoes"] == 0


def test_transicao_preserva_contexto_do_slot(tmp_path):
    """A transicao guarda raiz/pool/254/260/lista do instante do evento."""
    linha = {"amostra": {"t": 10.5, "frame": 500, "slots": [
        {"slot": 9, "estado_slot": 2, "pool_ptr": 0x929EBA60, "raiz_0x70": 0x92A01F80,
         "interno_0x254": 1, "flag_0x260": 1, "ator_na_lista": True,
         "recursos": {"status": "PARCIAL", "ids": {"L1": 44, "L2": 44, "L3": 23}}}]},
        "eventos": [{"tipo": "ativacao_direta", "slot": 9, "de": 0, "para": 2}]}
    caminho = tmp_path / "captura.jsonl"
    caminho.write_text(json.dumps({"cabecalho": {}}) + "\n" + json.dumps(linha) + "\n",
                       encoding="utf-8")
    r = A.analisar(A.carregar(caminho))
    t = r["por_slot"][9]["transicoes"][0]
    assert t["t"] == 10.5 and t["frame"] == 500
    ctx = t["contexto"]
    assert ctx["pool_ptr"] == 0x929EBA60
    assert ctx["raiz_0x70"] == 0x92A01F80
    assert ctx["interno_0x254"] == 1 and ctx["flag_0x260"] == 1
    assert ctx["ator_na_lista"] is True
    assert ctx["recursos"]["ids"]["L1"] == 44


def test_raiz_estavel_e_raiz_que_muda(tmp_path):
    linhas = []
    for i, raiz in enumerate((0x92A01F80, 0x92A01F80, 0x0, 0x92A01F80)):
        linhas.append(json.dumps({"amostra": {"frame": 100 + i, "slots": [
            {"slot": 9, "estado_slot": 0, "pool_ptr": 0x929EBA60, "raiz_0x70": raiz,
             "interno_0x254": 0, "flag_0x260": 0, "ator_na_lista": False}]},
            "eventos": [{"tipo": "raiz_mudou", "slot": 9}] if raiz == 0 else []}))
    caminho = tmp_path / "captura.jsonl"
    caminho.write_text(json.dumps({"cabecalho": {}}) + "\n" + "\n".join(linhas),
                       encoding="utf-8")
    r = A.analisar(A.carregar(caminho))
    assert r["por_slot"][9]["sequencia_estado"] == [0]
