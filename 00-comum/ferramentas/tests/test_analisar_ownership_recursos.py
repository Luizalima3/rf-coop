"""Testes regressivos do analisador de ownership (Tarefa 44) - SINTETICOS.

Nao sao validacao dinamica do jogo. Cada teste cita o numero do caso da tarefa.
"""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))

import analisar_ownership_recursos as A  # noqa: E402


# --------------------------------------------------------------- construtores
def recursos(l1=1, l2=1, l3=1, h1=0x1111, h2=0x2222, h3=0x3333):
    return {"L1": {"status": "ok", "handle": h1, "contador": l1},
            "L2": {"status": "ok", "handle": h2, "contador": l2},
            "L3": {"status": "ok", "handle": h3, "contador": l3}}


def slot(slot=5, ator=0x92A00000, vivo=1, raiz=0x92B00000, classe=0x1B,
         ids=(0, 0, 2), na_lista=True, erro=None):
    return {"slot": slot, "pool_ptr": ator, "estado_slot": 2, "flag_0x260": vivo,
            "raiz_0x70": raiz, "classe_0xAC": classe,
            "id_l1_0xA4": ids[0], "id_l2_0xA8": ids[1], "id_l3_0xFC": ids[2],
            "vtable": 0x80363E80, "ator_na_lista": na_lista, "erro": erro}


def amostra(frame, rec=None, slots=None, pid=111, erro=None):
    return {"t": float(frame), "frame": frame, "pid": pid, "erro_global": erro,
            "recursos_pc00n": rec if rec is not None else recursos(),
            "slots": slots if slots is not None else [slot(0, 0x929E48E0)]}


def jogador():
    return slot(0, 0x929E48E0)


def _ev(r, campo, recurso="L1"):
    return [x for x in r[campo] if x.get("recurso", recurso) == recurso]


# ------------------------------------------------------------- 1-6: L2 e IDs
def test_01_l2_bruto_ffffffff_e_vazio():
    assert A.handle_valido("L2", 0xFFFFFFFF) is False
    assert A.handle_valido("L2", 0x2222) is True
    assert A.normalizar_handle("L2", 0xFFFFFFFF) == (0xFFFFFFFF, False)
    # L1/L3 inalterados
    assert A.handle_valido("L1", 0) is False and A.handle_valido("L3", 0) is False


def test_01b_l2_legado_menos_um_tratado_explicitamente():
    assert A.normalizar_handle("L2", -1) == (0xFFFFFFFF, True)
    assert A.handle_valido("L2", -1) is False


def test_02_l2_vazio_nao_comprova_aquisicao():
    rec_a = recursos()
    rec_a["L2"]["handle"] = 0xFFFFFFFF
    rec_b = recursos(l2=2)
    rec_b["L2"]["handle"] = 0xFFFFFFFF
    r = A.analisar([amostra(100, rec_a), amostra(110, rec_b, [jogador(), slot()])])
    reg = _ev(r, "aquisicoes", "L2")[0]
    assert reg["status"] != "comprovada"
    assert "handle_antes_invalido" in reg["motivos"]


def test_03_l2_vazio_nao_comprova_balanceamento():
    rec_meio = recursos(l2=2)
    rec_depois = recursos(l2=1)
    rec_depois["L2"]["handle"] = 0xFFFFFFFF
    serie = [amostra(100), amostra(110, rec_meio, [jogador(), slot()]),
             amostra(120, rec_depois, [jogador(), slot()]),
             amostra(130, recursos(l2=0), [jogador()])]
    serie[2]["slots"] = [jogador(), slot()]
    r = A.analisar(serie)
    assert all(x["status"] != "balanceado" for x in r["destruicoes"] if x["recurso"] == "L2")


def test_04_05_06_mesmo_ator_vivo_muda_ids_nao_e_destruicao():
    serie = [amostra(100, slots=[jogador(), slot(5, ids=(0, 0, 2))]),
             amostra(110, slots=[jogador(), slot(5, ids=(1, 2, 3))])]
    r = A.analisar(serie)
    assert r["eventos"]["ids_mudaram"]
    assert r["eventos"]["instancia_destruida"] == []
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


def test_07_08_entrada_na_categoria_declarante_nao_cria_instancia():
    serie = [amostra(100, slots=[jogador(), slot(5, ids=(1, 2, 3))]),
             amostra(110, slots=[jogador(), slot(5, ids=(0, 0, 2))])]
    r = A.analisar(serie)
    assert r["eventos"]["declarante_entrou"]
    assert len(r["instancias"]) == 2      # slot 0 e slot 5, sem nova instancia


# ------------------------------------------------- 9-13: sobreviventes reais
def test_09_10_11_morre_a_enquanto_b_nasce():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=2), [jogador(), slot(5, vivo=0),
                                          slot(9, 0x92A01000)])]
    r = A.analisar(serie)
    assert r["eventos"]["instancia_destruida"] and r["eventos"]["instancia_criada"]
    des = _ev(r, "destruicoes")[0]
    assert des["concorrente"] is True
    assert des["status"] == "inconclusivo"
    assert all(not x.startswith("9:") for x in des["sobreviventes_estaveis"])
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


def test_12_sobrevivente_preexistente_e_estavel_reconhecido():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=2), [jogador(), slot(5), slot(9, 0x92A01000)]),
             amostra(130, recursos(l1=1), [jogador(), slot(5),
                                           slot(9, 0x92A01000, vivo=0)])]
    r = A.analisar(serie)
    des = [x for x in r["destruicoes"] if x["frame_depois"] == 130][0]
    chaves5 = [k for k in des["sobreviventes_estaveis"] if k.startswith("5:")]
    assert chaves5 and des["titularidade_sobrevivente"][chaves5[0]] == "aquisicao_comprovada"


def test_13_sobrevivente_sem_aquisicao_nao_e_titular_automatico():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie)                      # sem baseline
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"
    r2 = A.analisar(serie, baseline_slots=(0,))  # Player documentado como baseline
    assert r2["classificacao"]["L1"]["resultado"] == "BALANCEADO"


# ----------------------------------------------------------- 14-15: handles
def test_14_handle_sentinela_antes_e_depois_nao_e_balanceado():
    serie = [amostra(100), amostra(110, recursos(l1=2), [jogador(), slot()]),
             amostra(120, recursos(l1=1, h1=0), [jogador()])]
    r = A.analisar(serie)
    assert all(x["status"] != "balanceado" for x in r["destruicoes"] if x["recurso"] == "L1")


def test_15_handle_ilegivel_nao_e_balanceado():
    rec = recursos()
    rec["L1"] = {"status": "ok", "handle": None, "contador": 1}
    r = A.analisar([amostra(100, rec), amostra(110)])
    assert r["serie"]["ok"] is False
    assert r["classificacao"]["L1"]["resultado"] == "DADOS_INSUFICIENTES"


# ------------------------------------------------------ 16-18: tipos do JSON
def test_16_flag_booleana_nao_passa():
    assert A.declarante(slot(vivo=True)) is False
    assert A.declarante(slot(vivo=1)) is True


def test_17_contador_ausente_com_status_ok_rejeitado():
    rec = recursos()
    rec["L1"]["contador"] = None
    erros = A.validar_amostra(amostra(100, rec))
    assert any("L1" in e and "contador/handle" in e for e in erros)


def test_18_handle_ausente_com_status_ok_rejeitado():
    rec = recursos()
    rec["L3"]["handle"] = None
    rec["L3"]["recurso"] = None
    erros = A.validar_amostra(amostra(100, rec))
    assert any("L3" in e and "contador/handle" in e for e in erros)


# --------------------------------------------- 19-20: erro de leitura x morte
def test_19_erro_de_leitura_nao_e_morte():
    serie = [amostra(100, slots=[jogador(), slot(5)]),
             amostra(110, slots=[jogador(), slot(5, erro="OSError: leitura falhou")])]
    r = A.analisar(serie)
    assert r["eventos"]["instancia_destruida"] == []
    assert r["eventos"]["transicao_desconhecida"]


def test_20_slot_ausente_em_amostra_parcial_nao_e_morte():
    serie = [amostra(100, slots=[jogador(), slot(5)]),
             amostra(110, slots=[jogador()])]      # amostra parcial (2 slots)
    r = A.analisar(serie)
    assert r["eventos"]["instancia_destruida"] == []
    assert r["eventos"]["transicao_desconhecida"]


# ------------------------------------------------------ 21-24: estrutura/estado
def test_21_slot_duplicado_rejeitado():
    erros = A.validar_amostra(amostra(100, slots=[jogador(), slot(5), slot(5)]))
    assert any("duplicado" in e for e in erros)


def test_22_troca_de_ponteiro_e_substituicao_nao_destruicao():
    serie = [amostra(100, slots=[jogador(), slot(5, 0x92A00000)]),
             amostra(110, slots=[jogador(), slot(5, 0x92A02000)])]
    r = A.analisar(serie)
    assert r["eventos"]["instancia_substituida"]
    assert r["eventos"]["instancia_destruida"] == []


def test_23_reconstrucao_visual_com_ator_vivo():
    serie = [amostra(100, slots=[jogador(), slot(raiz=0x92B00000)]),
             amostra(110, slots=[jogador(), slot(raiz=0x92C00000)])]
    r = A.analisar(serie)
    assert r["eventos"]["raiz_mudou"] and r["eventos"]["reconstrucao_possivel"]


def test_24_mudanca_de_classe_com_mudanca_de_ids():
    serie = [amostra(100, slots=[slot(0, 0x929E48E0, classe=0x1B, ids=(0, 0, 2))]),
             amostra(110, slots=[slot(0, 0x929E48E0, classe=0x23, ids=(1, 2, 3))])]
    r = A.analisar(serie)
    assert r["eventos"]["classe_mudou"] and r["eventos"]["ids_mudaram"]


# ------------------------------------------- 25-28: balanceamento verdadeiro
def test_25_26_destruicao_real_com_handle_preservado_e_sobrevivente():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, baseline_slots=(0,))
    assert r["classificacao"]["L1"]["resultado"] == "BALANCEADO"
    des = _ev(r, "destruicoes")[0]
    assert des["status"] == "balanceado" and des["contador_depois"] == des["contador_antes"] - 1


def test_27_decremento_maior_que_1_nao_e_balanceado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=0, l2=0, l3=0, h1=0x1111, h2=0x2222, h3=0x3333),
                     [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, baseline_slots=(0,))
    assert all(x["status"] != "balanceado" for x in r["destruicoes"])
    assert any("decremento_maior_que_1" in x["motivos"] for x in r["destruicoes"])


def test_28_recursos_com_resultados_diferentes_no_mesmo_ciclo():
    rec_b = recursos(l1=2, l2=1, l3=2)
    rec_b["L3"]["handle"] = 0x9999          # L3 troca de handle
    serie = [amostra(100),
             amostra(110, rec_b, [jogador(), slot()]),
             amostra(120, recursos(), [jogador()])]
    r = A.analisar(serie, baseline_slots=(0,))
    resultados = {x: r["classificacao"][x]["resultado"] for x in A.RECURSOS}
    assert len(set(resultados.values())) > 1, resultados


# ---------------------------------------------------- 29-32: serie invalida
def test_29_frame_repetido_nao_gera_evento():
    serie = [amostra(100), amostra(100, recursos(l1=2), [jogador(), slot()])]
    assert A.analisar(serie)["eventos"]["instancia_criada"] == []


def test_30_frame_retrocedendo_rejeitado():
    r = A.analisar([amostra(200), amostra(100)])
    assert r["serie"]["ok"] is False
    assert any("retrocedeu" in m for m in r["serie"]["motivos"])


def test_31_pid_divergente_rejeitado():
    r = A.analisar([amostra(100, pid=111), amostra(110, pid=222)])
    assert r["serie"]["ok"] is False
    assert any("PID" in m for m in r["serie"]["motivos"])


def test_32_recurso_nao_resolvido():
    rec = recursos()
    rec["L2"] = {"status": "desconhecido", "handle": None, "contador": None}
    r = A.analisar([amostra(100, rec), amostra(110)])
    assert r["serie"]["ok"] is False
    assert r["resultado_geral"] == "DADOS_INSUFICIENTES"
