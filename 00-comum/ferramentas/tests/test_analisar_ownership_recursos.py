"""Testes offline do analisador CAUSAL de ownership L1/L2/L3 (sequencias SINTETICAS).

Nao sao validacao dinamica do jogo: verificam que o analisador aceita apenas
evidencia completa e causalmente atribuivel a UMA instancia de ator.
Cada teste indica o caso numerado da Tarefa 43.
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
         ids=(0, 0, 2), na_lista=True):
    return {"slot": slot, "pool_ptr": ator, "estado_slot": 2, "flag_0x260": vivo,
            "raiz_0x70": raiz, "classe_0xAC": classe,
            "id_l1_0xA4": ids[0], "id_l2_0xA8": ids[1], "id_l3_0xFC": ids[2],
            "vtable": 0x80363E80, "ator_na_lista": na_lista}


def amostra(frame, rec=None, slots=None, pid=111, erro=None):
    return {"t": float(frame), "frame": frame, "pid": pid, "erro_global": erro,
            "recursos_pc00n": rec if rec is not None else recursos(),
            "slots": slots if slots is not None else [slot(0, 0x929E48E0)]}


def jogador():
    return slot(0, 0x929E48E0)


# ------------------------------------------------ 1-4: definicao de declarante
def test_01_260_zero_nao_e_declarante():
    assert A.declarante(slot(vivo=0)) is False


def test_02_260_dois_nao_e_declarante():
    assert A.declarante(slot(vivo=2)) is False


def test_03_260_um_com_campos_validos_e_declarante():
    assert A.declarante(slot(vivo=1)) is True


def test_04_ponteiro_invalido_com_ids_rejeitado():
    assert A.declarante(slot(ator=0x12345678, ids=(0, 0, 2))) is False
    assert A.declarante(slot(ator=0x92A00002)) is False  # desalinhado


# ------------------------------------------------ 5-6: correlacao por instancia
def test_05_mesmo_ator_adquire_e_e_destruido_balanceado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(), [jogador()])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] == "BALANCEADO"
    assert r["classificacao"]["L1"]["instancias_adquirentes"] == [
        i["chave"] for i in r["instancias"] if i["slot"] == 5]


def test_06_ator_a_adquire_ator_b_destruido_nunca_e_balanceado():
    # 5 adquire (unico novo); depois 9 (que nunca adquiriu) e destruido
    serie = [amostra(100, recursos(l1=1, l2=1, l3=1),
                     [jogador(), slot(9, 0x92A01000)]),
             amostra(110, recursos(l1=2, l2=2, l3=2),
                     [jogador(), slot(9, 0x92A01000), slot(5, 0x92A00000)]),
             amostra(120, recursos(l1=1, l2=1, l3=1),
                     [jogador(), slot(5, 0x92A00000)])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"
    assert r["classificacao"]["L1"]["resultado"] == "LIBERACAO_NAO_COMPROVADA"


# ------------------------------------------------ 7-8: eventos simultaneos
def test_07_dois_atores_aparecem_um_incremento_aquisicao_ambigua():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=1, l3=1),
                     [jogador(), slot(5), slot(9, 0x92A01000)])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] == "AQUISICAO_AMBIGUA"
    reg = [x for x in r["eventos"]["aquisicoes"] if x["recurso"] == "L1"][0]
    assert reg["status"] == "ambigua" and "multiplos_novos" in reg["motivos"]


def test_08_dois_atores_desaparecem_um_decremento_ambiguo():
    serie = [amostra(100, recursos(l1=3, l2=3, l3=3),
                     [jogador(), slot(5), slot(9, 0x92A01000)]),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador()])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"
    assert any(x["status"] == "ambiguo" for x in r["eventos"]["destruicoes"])


# ------------------------------------------------ 9-10: identidade de instancia
def test_09_slot_reutilizado_mesmo_endereco_gera_nova_geracao():
    serie = [amostra(100, slots=[jogador(), slot(5)]),
             amostra(110, slots=[jogador(), slot(5, vivo=0)]),
             amostra(120, slots=[jogador(), slot(5)])]
    chaves = [i["chave"] for i in A.preparar(serie)["instancias"].values()
              if i["slot"] == 5]
    assert len(chaves) == 2 and chaves[0] != chaves[1]


def test_10_ponteiro_diferente_no_mesmo_slot_gera_nova_geracao():
    serie = [amostra(100, slots=[jogador(), slot(5, 0x92A00000)]),
             amostra(110, slots=[jogador(), slot(5, 0x92A02000)])]
    chaves = [i["chave"] for i in A.preparar(serie)["instancias"].values()
              if i["slot"] == 5]
    assert len(chaves) == 2


# ------------------------------------------------ 11: recursos diferentes
def test_11_l1_comprovado_l2_nao_l3_ambiguo():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=1, l3=2, h3=0x9999),
                     [jogador(), slot()])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["incremento_comprovado"] is True
    assert r["classificacao"]["L2"]["resultado"] == "AQUISICAO_NAO_COMPROVADA"
    assert r["classificacao"]["L3"]["resultado"] == "AQUISICAO_AMBIGUA"
    reg_l3 = [x for x in r["eventos"]["aquisicoes"] if x["recurso"] == "L3"][0]
    assert "handle_mudou" in reg_l3["motivos"]


# ------------------------------------------------ 12: destruicao sem aquisicao
def test_12_destruicao_sem_aquisicao_nao_e_balanceada():
    serie = [amostra(100, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(110, recursos(l1=1, l2=1, l3=1), [jogador()])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] == "AQUISICAO_NAO_COMPROVADA"
    reg = [x for x in r["eventos"]["destruicoes"] if x["recurso"] == "L1"][0]
    assert reg["status"] == "sem_aquisicao"


# ------------------------------------------------ 13-15: transicoes de handle
def test_13_handle_valido_substituido_por_outro_valido_nao_e_forcado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=1, l2=1, l3=1, h1=0x7777, h2=0x8888, h3=0x9999),
                     [jogador()])]
    r = A.analisar(serie)
    reg = [x for x in r["eventos"]["destruicoes"] if x["recurso"] == "L1"][0]
    assert reg["tipo_handle"] == "valido_para_outro_valido"
    assert reg["status"] == "inconclusivo"


def test_14_handle_valido_para_nulo_persistente_e_perda_permanente():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=0, l2=0, l3=0, h1=0, h2=-1, h3=0), [jogador()]),
             amostra(130, recursos(l1=0, l2=0, l3=0, h1=0, h2=-1, h3=0), [jogador()]),
             amostra(140, recursos(l1=0, l2=0, l3=0, h1=0, h2=-1, h3=0), [jogador()])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] == "TITULAR_SOBREVIVENTE_CORROMPIDO"
    reg = [x for x in r["eventos"]["destruicoes"] if x["recurso"] == "L1"][0]
    assert reg["perda"] == "persistente"


def test_14b_handle_valido_para_nulo_transitorio_nao_e_corrupcao_permanente():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=0, l2=0, l3=0, h1=0, h2=-1, h3=0), [jogador()]),
             amostra(130, recursos(l1=1, l2=1, l3=1), [jogador()])]
    r = A.analisar(serie)
    reg = [x for x in r["eventos"]["destruicoes"] if x["recurso"] == "L1"][0]
    assert reg["perda"] == "transitoria"
    assert r["classificacao"]["L1"]["resultado"] == "LIBERACAO_FORCADA"


def test_15_handle_nulo_para_valido_e_carregamento():
    serie = [amostra(100, recursos(l1=1, l2=1, l3=1, h1=0x1111)),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=0, l2=0, l3=0, h1=0, h2=-1, h3=0),
                     [jogador(), slot()]),
             amostra(130, recursos(l1=1, l2=1, l3=1, h1=0x1111),
                     [jogador(), slot()])]
    r = A.analisar(serie)
    reg = [h for h in r["eventos"]["handles"]
           if h["recurso"] == "L1" and h["frame_depois"] == 130][0]
    assert reg["tipo"] == "nulo_para_valido"   # carregamento, nao liberacao


# ------------------------------------------------ 16: incremento sem titular
def test_16_incremento_global_sem_novo_declarante_nao_atribui_aquisicao():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador()])]
    r = A.analisar(serie)
    reg = [x for x in r["eventos"]["aquisicoes"] if x["recurso"] == "L1"][0]
    assert reg["status"] == "nao_comprovada"
    assert "sem_novo_declarante" in reg["motivos"]
    assert r["classificacao"]["L1"]["resultado"] == "AQUISICAO_NAO_COMPROVADA"


# ------------------------------------------------ 17-18: classe/reconstrucao
def test_17_troca_de_classe_durante_a_vida():
    serie = [amostra(100, slots=[jogador()]),
             amostra(110, slots=[slot(0, 0x929E48E0, classe=0x23)])]
    r = A.analisar(serie)
    mud = [m for m in r["eventos"]["mudancas"] if m["campo"] == "classe"]
    assert mud and mud[0]["antes"] == 0x1B and mud[0]["depois"] == 0x23


def test_18_reconstrucao_visual_detectada():
    serie = [amostra(100, slots=[jogador(), slot(raiz=0x92B00000)]),
             amostra(110, slots=[jogador(), slot(raiz=0x92C00000)])]
    r = A.analisar(serie)
    mud = [m for m in r["eventos"]["mudancas"] if m["campo"] == "raiz"]
    assert mud and mud[0]["antes"] == 0x92B00000 and mud[0]["depois"] == 0x92C00000


def test_18b_aquisicao_com_reconstrucao_visual_e_ambigua():
    # mesma instancia viva; os ids passam a 0/0/2 e a raiz muda no mesmo intervalo
    serie = [amostra(100, slots=[jogador(), slot(5, ids=(1, 1, 1), raiz=0x92B00000)]),
             amostra(110, recursos(l1=2, l2=2, l3=2),
                     [jogador(), slot(5, ids=(0, 0, 2), raiz=0x92C00000)])]
    r = A.analisar(serie)
    reg = [x for x in r["eventos"]["aquisicoes"] if x["recurso"] == "L1"][0]
    assert reg["status"] == "ambigua" and "reconstrucao_visual" in reg["motivos"]


# ------------------------------------------------ 19-23: validacao da serie
def test_19_frames_repetidos_nao_geram_evento():
    serie = [amostra(100),
             amostra(100, recursos(l1=2, l2=2, l3=2), [jogador(), slot()])]
    r = A.analisar(serie)
    assert r["eventos"]["aquisicoes"] == []


def test_20_frame_retrocedendo_rejeitado():
    serie = [amostra(200),
             amostra(100, recursos(l1=2, l2=2, l3=2), [jogador(), slot()])]
    r = A.analisar(serie)
    assert r["serie"]["ok"] is False
    assert any("retrocedeu" in m for m in r["serie"]["motivos"])
    assert r["eventos"]["aquisicoes"] == []


def test_21_pid_ausente_ou_divergente():
    r = A.analisar([amostra(100, pid=None), amostra(110, pid=None)])
    assert r["serie"]["ok"] is False
    r = A.analisar([amostra(100, pid=111), amostra(110, pid=222)])
    assert r["serie"]["ok"] is False
    assert any("PID" in m for m in r["serie"]["motivos"])


def test_22_recurso_nao_resolvido():
    rec = recursos()
    rec["L2"] = {"status": "desconhecido", "handle": None, "contador": None}
    r = A.analisar([amostra(100, rec), amostra(110, recursos(), [jogador()])])
    assert r["serie"]["ok"] is False
    assert r["resultado_geral"] == "DADOS_INSUFICIENTES"


def test_23_amostras_insuficientes_depois_do_evento():
    # aquisicao na ultima amostra: nao ha transicao depois para destruicao
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] == "LIBERACAO_NAO_COMPROVADA"


# ------------------------------------------------ 24: atores diferentes
def test_24_aquisicao_e_destruicao_de_atores_diferentes_no_mesmo_intervalo():
    serie = [amostra(100, recursos(l1=2, l2=2, l3=2),
                     [jogador(), slot(5, 0x92A00000)]),
             amostra(110, recursos(l1=3, l2=3, l3=3),
                     [jogador(), slot(9, 0x92A01000)])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"
    reg = [x for x in r["eventos"]["aquisicoes"] if x["recurso"] == "L1"][0]
    assert reg["status"] == "ambigua" and "saida_concorrente" in reg["motivos"]

