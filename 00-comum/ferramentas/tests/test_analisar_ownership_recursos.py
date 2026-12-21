"""Testes regressivos do ledger causal de ownership (Tarefa 46) - SINTETICOS.

Cada teste cita o numero do caso da tarefa. Nao sao validacao dinamica do jogo.
Por padrao as amostras sao COMPLETAS (33 slots), condicao do modo de prova.
"""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))

import analisar_ownership_recursos as A  # noqa: E402

VT_PLAYER = 0x803500D0
BASELINE = [{"slot": 0, "classe": 0x04, "vtable": VT_PLAYER,
             "justificativa": "Player: classe 0x04 (FUN_8007DAE8 case 0) e vtable 0x803500D0 (runtime)",
             "evidencia": "sondas de runtime T22-T35"}]


# --------------------------------------------------------------- construtores
def recursos(l1=1, l2=1, l3=1, h1=0x1111, h2=0x2222, h3=0x3333):
    return {"L1": {"status": "ok", "handle": h1, "contador": l1},
            "L2": {"status": "ok", "handle": h2, "contador": l2},
            "L3": {"status": "ok", "handle": h3, "contador": l3}}


def slot(slot=5, ator=0x92A00000, vivo=1, raiz=0x92B00000, classe=0x1B,
         ids=(0, 0, 2), na_lista=True, erro=None, vtable=0x80363E80):
    return {"slot": slot, "pool_ptr": ator, "estado_slot": 2, "flag_0x260": vivo,
            "raiz_0x70": raiz, "classe_0xAC": classe,
            "id_l1_0xA4": ids[0], "id_l2_0xA8": ids[1], "id_l3_0xFC": ids[2],
            "vtable": vtable, "ator_na_lista": na_lista, "erro": erro}


def slot_livre(i):
    return slot(i, 0x92C00000 + i * 0x100, vivo=0, raiz=0, ids=(0, 0, 0))


def jogador(raiz=0x92B00000):
    return slot(0, 0x929E48E0, classe=0x04, vtable=VT_PLAYER, raiz=raiz)


def amostra(frame, rec=None, slots=None, pid=111, erro=None, parcial=False):
    slots = slots if slots is not None else [jogador()]
    if not parcial:
        por_slot = {s["slot"]: s for s in slots}
        slots = [por_slot.get(i) or slot_livre(i) for i in range(33)]
    return {"t": float(frame), "frame": frame, "pid": pid, "erro_global": erro,
            "recursos_pc00n": rec if rec is not None else recursos(), "slots": slots}


def aquisicao_destruicao(rec_meio=None, rec_trans=None, rec_fim=None, slots_trans=None):
    """100 base, 110 aquisicao, 115 estabilidade, 120 transicao."""
    return [amostra(100),
            amostra(110, rec_meio or recursos(l1=2, l2=2, l3=2), [jogador(), slot(5)]),
            amostra(115, rec_meio or recursos(l1=2, l2=2, l3=2), [jogador(), slot(5)]),
            amostra(120, rec_trans or recursos(l1=1, l2=1, l3=1),
                    slots_trans if slots_trans is not None
                    else [jogador(), slot(5, vivo=0)])]


# ============================================ 1-3: reconstrucao concorrente
def test_01_reconstrucao_de_ator_antigo_bloqueia_atribuicao():
    serie = [amostra(100, slots=[jogador(), slot(9, 0x92A01000)]),
             amostra(110, recursos(l1=2), [jogador(raiz=0x92C00000),
                                          slot(9, 0x92A01000), slot(5)]),
             amostra(120, recursos(l1=2), [jogador(raiz=0x92C00000),
                                          slot(9, 0x92A01000), slot(5)])]
    r = A.analisar(serie, BASELINE)
    reg = [x for x in r["ledger"]["L1"]["aquisicoes"]][0]
    assert reg["status"] == "ambigua"
    assert "reconstrucao_concorrente" in reg["motivos"]


def test_02_reconstrucao_visual_de_ator_antigo_impede_atribuicao():
    serie = [amostra(100, slots=[jogador(), slot(9, 0x92A01000)]),
             amostra(110, recursos(l1=2), [jogador(), slot(9, 0x92A01000,
                                                            raiz=0x92D00000), slot(5)]),
             amostra(120, recursos(l1=2), [jogador(), slot(9, 0x92A01000,
                                                            raiz=0x92D00000), slot(5)])]
    r = A.analisar(serie, BASELINE)
    reg = [x for x in r["ledger"]["L1"]["aquisicoes"]][0]
    assert reg["status"] == "ambigua"
    assert "reconstrucao_concorrente" in reg["motivos"]


def test_03_raiz_inicial_do_ator_novo_nao_e_reconstrucao_concorrente():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5, raiz=0x92B00000)]),
             amostra(120, recursos(l1=2), [jogador(), slot(5, raiz=0x92B00000)])]
    r = A.analisar(serie, BASELINE)
    reg = [x for x in r["ledger"]["L1"]["aquisicoes"]][0]
    assert reg["status"] == "comprovada"


# ============================================ 4-8: captura parcial x completa
def test_04_captura_parcial_produz_diagnostico():
    serie = [amostra(100, parcial=True, slots=[jogador()]),
             amostra(110, parcial=True, slots=[jogador(), slot(5)])]
    r = A.analisar(serie, BASELINE)
    assert r["modo"] == "diagnostico"
    assert r["eventos"]["instancia_criada"]          # diagnostico preservado


def test_05_captura_parcial_nao_prova_aquisicao():
    serie = [amostra(100, parcial=True, slots=[jogador()]),
             amostra(110, parcial=True, slots=[jogador(), slot(5)], rec=recursos(l1=2)),
             amostra(120, parcial=True, slots=[jogador(), slot(5)], rec=recursos(l1=2))]
    r = A.analisar(serie, BASELINE)
    reg = r["ledger"]["L1"]["aquisicoes"][0]
    assert reg["prova"] is False and "captura_parcial" in reg["motivos"]
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


def test_06_07_captura_parcial_nao_prova_destruicao_nem_sobrevivente():
    serie = [amostra(100, parcial=True, slots=[jogador()]),
             amostra(110, parcial=True, slots=[jogador(), slot(5)], rec=recursos(l1=2)),
             amostra(115, parcial=True, slots=[jogador(), slot(5)], rec=recursos(l1=2)),
             amostra(120, parcial=True, slots=[jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["modo"] == "diagnostico"
    assert r["resultado_geral"] != "BALANCEADO"


def test_08_captura_completa_de_33_slots_participa_da_prova():
    r = A.analisar(aquisicao_destruicao(), BASELINE)
    assert r["modo"] == "prova"
    assert r["serie"]["captura_completa"] is True


# ============================================ 9-11: ciclos abertos e ambiguos
def test_09_aquisicao_a_balanceada_e_b_aberta_nao_e_balanceado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)]),
             amostra(130, recursos(l1=2), [jogador(), slot(9, 0x92A01000)]),
             amostra(140, recursos(l1=2), [jogador(), slot(9, 0x92A01000)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"
    assert r["classificacao"]["L1"]["ciclos_abertos"] == 1


def test_10_aquisicao_a_balanceada_e_b_ambigua_nao_e_balanceado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)]),
             amostra(130, recursos(l1=2), [jogador(), slot(9, 0x92A01000),
                                          slot(14, 0x92A02000)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


def test_11_aquisicao_balanceada_e_incremento_nao_atribuido():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)]),
             amostra(130, recursos(l1=2), [jogador()])]   # incremento sem novo ator
    r = A.analisar(serie, BASELINE)
    assert r["ledger"]["L1"]["nao_atribuidos"]
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


# ============================================ 12-13: casamento 1:1
def test_12_duas_aquisicoes_nao_compartilham_a_mesma_destruicao():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=3), [jogador(), slot(5), slot(9, 0x92A01000)]),
             amostra(125, recursos(l1=3), [jogador(), slot(5), slot(9, 0x92A01000)]),
             amostra(130, recursos(l1=2), [jogador(), slot(5, vivo=0),
                                          slot(9, 0x92A01000)])]
    r = A.analisar(serie, BASELINE)
    cas = r["ledger"]["L1"]["casamentos"]
    assert len(cas) == 1                                   # so uma casou
    assert r["classificacao"]["L1"]["ciclos_abertos"] >= 1


def test_13_aquisicao_unica_justifica_uma_destruicao_so():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    cas = r["ledger"]["L1"]["casamentos"]
    assert len(cas) == 1
    assert len({id(c["destruicao"]) for c in cas}) == len(cas)


# ============================================ 14-17: abertos e deltas
def test_14_aquisicao_comprovada_sem_destruicao_no_fim():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=2), [jogador(), slot(5)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] == "LIBERACAO_NAO_COMPROVADA"


def test_15_decremento_sem_ator_destruido():
    serie = [amostra(100, slots=[jogador(), slot(5)]),
             amostra(110, recursos(l1=0), [jogador(), slot(5)])]  # contador cai, ator vivo
    r = A.analisar(serie, BASELINE)
    assert r["ledger"]["L1"]["nao_atribuidos"]
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


def test_16_incremento_maior_que_1_nao_e_ignorado():
    serie = [amostra(100),
             amostra(110, recursos(l1=3), [jogador(), slot(5)]),
             amostra(120, recursos(l1=3), [jogador(), slot(5)])]
    r = A.analisar(serie, BASELINE)
    assert r["ledger"]["L1"]["nao_atribuidos"]
    assert any(x.get("delta") == 2 for x in r["ledger"]["L1"]["nao_atribuidos"])


def test_17_decremento_maior_que_1_permanece_anomalia():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=0), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] == "DECREMENTO_REFCOUNT_INESPERADO"


# ============================================ 18: ciclos independentes
def test_18_ciclos_l1_l2_l3_independentes():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=1, l3=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2, l2=1, l3=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1, l2=1, l3=1), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] == "BALANCEADO"
    assert r["classificacao"]["L3"]["resultado"] == "BALANCEADO"
    # L2 nunca incrementou: nao ha aquisicao a comprovar
    assert r["classificacao"]["L2"]["resultado"] == "AQUISICAO_NAO_COMPROVADA"


# ============================================ 19-24: baseline obrigatorio
def _serie_balanceada():
    return [amostra(100),
            amostra(110, recursos(l1=2), [jogador(), slot(5)]),
            amostra(115, recursos(l1=2), [jogador(), slot(5)]),
            amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)])]


def test_19_20_21_baseline_sem_classe_vtable_justificativa_rejeitado():
    base = {"slot": 0, "classe": 0x04, "vtable": VT_PLAYER,
            "justificativa": "j", "evidencia": "e"}
    for campo in ("classe", "vtable", "justificativa"):
        spec = dict(base)
        spec.pop(campo)
        r = A.analisar(_serie_balanceada(), [spec])
        assert r["baseline"]["instancias"] == [], campo
        assert r["baseline"]["avisos"], campo


def test_22_baseline_com_classe_incorreta_rejeitado():
    spec = dict(BASELINE[0], classe=0x1B)
    r = A.analisar(_serie_balanceada(), [spec])
    assert r["baseline"]["instancias"] == []
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


def test_23_baseline_com_vtable_incorreta_rejeitado():
    spec = dict(BASELINE[0], vtable=0x80363E80)
    r = A.analisar(_serie_balanceada(), [spec])
    assert r["baseline"]["instancias"] == []


def test_24_baseline_nao_migra_para_nova_geracao():
    serie = [amostra(100),
             amostra(110, slots=[slot(0, 0x92A05000, classe=0x04,
                                      vtable=VT_PLAYER)])]
    r = A.analisar(serie, BASELINE)
    assert r["baseline"]["instancias"][0]["chave"].startswith("0:0x929E48E0:")
    assert all("0x92A05000" not in b["chave"] for b in r["baseline"]["instancias"])


# ============================================ 25-31: janela por frames distintos
def _perda(frames_pos, handles=None):
    handles = handles or []
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=0, h1=0), [jogador(), slot(5, vivo=0)])]
    for k, frame in enumerate(frames_pos):
        h = handles[k] if k < len(handles) else 0
        serie.append(amostra(frame, recursos(l1=0, h1=h), [jogador()]))
    return serie


def test_25_frames_repetidos_nao_contam_para_perda_persistente():
    serie = _perda([130, 130, 130, 130])
    r = A.analisar(serie, BASELINE)
    assert r["eventos"]["handles"][0]["perda"] == "inconclusiva"


def test_26_tres_frames_distintos_contam():
    serie = _perda([130, 140, 150])
    r = A.analisar(serie, BASELINE)
    assert r["eventos"]["handles"][0]["perda"] == "persistente"


def test_27_duas_validas_mais_repetida_nao_e_persistencia():
    serie = _perda([130, 140, 140])
    r = A.analisar(serie, BASELINE)
    assert r["eventos"]["handles"][0]["perda"] == "inconclusiva"


def test_28_handle_recuperado_cancela_perda_persistente():
    serie = _perda([130, 140, 150], handles=[0, 0, 0x1111])
    r = A.analisar(serie, BASELINE)
    assert r["eventos"]["handles"][0]["perda"] == "transitoria"


def test_29_pid_divergente_interrompe_janela():
    serie = _perda([130, 140, 150])
    serie[-1]["pid"] = 222
    assert A._perda_persistente(serie, 4, "L1") == "inconclusiva"


def test_30_erro_de_leitura_interrompe_janela():
    serie = _perda([130, 140, 150])
    serie[5]["erro_global"] = "OSError"
    assert A._perda_persistente(serie, 4, "L1") == "inconclusiva"


def test_31_status_diferente_de_ok_interrompe_janela():
    serie = _perda([130, 140, 150])
    serie[5]["recursos_pc00n"]["L1"]["status"] = "desconhecido"
    assert A._perda_persistente(serie, 4, "L1") == "inconclusiva"


# ============================================ 32: parcial interrompe prova
def test_32_captura_parcial_entre_aquisicao_e_destruicao():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, parcial=True, slots=[jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["modo"] == "diagnostico"
    assert r["resultado_geral"] != "BALANCEADO"


# ============================================ 33-36: agregacao
def test_33_tres_recursos_balanceados_e_geral_balanceado():
    r = A.analisar(aquisicao_destruicao(), BASELINE)
    assert r["resultado_geral"] == "BALANCEADO"


def test_34_um_balanceado_outro_inconclusivo_misto():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2, l2=2, l3=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1, l2=1, l3=2, h2=0x9999),
                     [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] == "BALANCEADO"
    assert r["classificacao"]["L2"]["resultado"] == "INCONCLUSIVO"
    assert r["resultado_geral"] != "BALANCEADO"


def test_35_recurso_corrompido_nao_pode_ser_escondido():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2, l2=2, l3=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1, l2=0, l3=1, h2=0), [jogador(), slot(5)]),
             amostra(130, recursos(l1=1, l2=0, l3=1, h2=0), [jogador()]),
             amostra(140, recursos(l1=1, l2=0, l3=1, h2=0), [jogador()]),
             amostra(150, recursos(l1=1, l2=0, l3=1, h2=0), [jogador()])]
    r = A.analisar(serie, BASELINE)
    assert r["resultado_geral"] != "BALANCEADO"


def test_36_evento_nao_atribuido_nao_pode_ser_ignorado_no_global():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)]),
             amostra(130, recursos(l1=3), [jogador()])]   # +2 nao atribuido
    r = A.analisar(serie, BASELINE)
    assert r["ledger"]["L1"]["nao_atribuidos"]
    assert r["resultado_geral"] != "BALANCEADO"
