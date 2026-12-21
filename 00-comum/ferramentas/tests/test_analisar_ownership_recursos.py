"""Testes regressivos do analisador de ownership (Tarefa 45) - SINTETICOS.

Cada teste cita o numero do caso da tarefa. Nao sao validacao dinamica do jogo.
"""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))

import analisar_ownership_recursos as A  # noqa: E402

VT_PLAYER = 0x803500D0   # vtable observada no slot 0 em runtime (sondas T22-T35)
BASELINE = [{"slot": 0, "classe": 0x04, "vtable": VT_PLAYER,
             "justificativa": "Player: classe 0x04 (FUN_8007DAE8 case 0) e vtable 0x803500D0 (runtime)"}]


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


def amostra(frame, rec=None, slots=None, pid=111, erro=None):
    return {"t": float(frame), "frame": frame, "pid": pid, "erro_global": erro,
            "recursos_pc00n": rec if rec is not None else recursos(),
            "slots": slots if slots is not None else [slot(0, 0x929E48E0, classe=0x04,
                                                          vtable=VT_PLAYER)]}


def jogador():
    return slot(0, 0x929E48E0, classe=0x04, vtable=VT_PLAYER)


def _aq(r, nome):
    return [x for x in r["aquisicoes"] if x["recurso"] == nome]


# ================================================= 1-6: aquisicao por ID
def test_01_novo_sem_id_l1_nao_recebe_aquisicao():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5, ids=(9, 0, 2))])]
    r = A.analisar(serie, BASELINE)
    reg = _aq(r, "L1")[0]
    assert reg["status"] == "nao_comprovada"
    assert "sem_candidato_relevante" in reg["motivos"]
    assert r["classificacao"]["L1"]["resultado"] == "AQUISICAO_NAO_COMPROVADA"


def test_02_novo_declara_so_l1_apenas_l1_e_candidato():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot(5, ids=(0, 5, 5))]),
             amostra(120, recursos(l1=2, l2=2, l3=2), [jogador(), slot(5, ids=(0, 5, 5))])]
    r = A.analisar(serie, BASELINE)
    assert _aq(r, "L1")[0]["status"] == "comprovada"
    assert _aq(r, "L2")[0]["status"] != "comprovada"
    assert _aq(r, "L3")[0]["status"] != "comprovada"


def test_03_novo_declara_tudo_e_os_tres_contadores_sobem():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=2, l2=2, l3=2), [jogador(), slot()])]
    r = A.analisar(serie, BASELINE)
    assert all(_aq(r, x)[0]["status"] == "comprovada" for x in A.RECURSOS)


def test_04_desaparece_antes_da_confirmacao():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot()]),
             amostra(120, recursos(l1=2), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    reg = _aq(r, "L1")[0]
    assert reg["status"] == "nao_comprovada"
    assert reg["estabilidade_posterior"]["motivo"] == "instancia_nao_viva"


def test_05_novo_com_id_diferente_e_incremento():
    serie = [amostra(100),
             amostra(110, recursos(l2=2), [jogador(), slot(5, ids=(0, 7, 2))])]
    r = A.analisar(serie, BASELINE)
    assert _aq(r, "L2")[0]["status"] == "nao_comprovada"


def test_06_dois_novos_um_declara_l1_ambiguo():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5, ids=(0, 0, 2)),
                                          slot(9, 0x92A01000, ids=(5, 5, 5))])]
    r = A.analisar(serie, BASELINE)
    reg = _aq(r, "L1")[0]
    assert reg["status"] == "ambigua"
    assert "multiplos_novos" in reg["motivos"]


# ================================================= 7-9: +0x260
def test_07_flag_1_para_2_e_desconhecida():
    serie = [amostra(100, slots=[jogador(), slot(5)]),
             amostra(110, slots=[jogador(), slot(5, vivo=2)])]
    r = A.analisar(serie)
    assert r["eventos"]["instancia_destruida"] == []
    assert r["eventos"]["transicao_desconhecida"]


def test_08_flag_1_para_0_com_leitura_completa_destroi():
    serie = [amostra(100, slots=[jogador(), slot(5)]),
             amostra(110, slots=[jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie)
    assert r["eventos"]["instancia_destruida"]


def test_09_flag_1_para_valor_inesperado_nao_destroi():
    serie = [amostra(100, slots=[jogador(), slot(5)]),
             amostra(110, slots=[jogador(), slot(5, vivo=3)])]
    r = A.analisar(serie)
    assert r["eventos"]["instancia_destruida"] == []
    assert r["eventos"]["transicao_desconhecida"]


# ============================================ 10-12: eventos concorrentes
def test_10_leitura_incompleta_de_outro_ator_bloqueia_causalidade():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0),
                                          slot(9, 0x92A01000, erro="OSError")])]
    r = A.analisar(serie, BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["status"] == "inconclusivo"
    assert "falha_de_leitura" in des["motivos"]


def test_11_reconstrucao_visual_de_sobrevivente_bloqueia_balanceamento():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [slot(0, 0x929E48E0, classe=0x04,
                                               vtable=VT_PLAYER, raiz=0x92C00000),
                                          slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["status"] == "inconclusivo"
    assert "raiz_alterada_em_vivo" in des["motivos"]


def test_12_raiz_do_destruido_nao_bloqueia_destruicao_normal():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(),
                                          slot(5, vivo=0, raiz=0)])]
    r = A.analisar(serie, BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["status"] == "balanceado"


# ============================================ 13-16: janela de perda
def _serie_perda(n_post: int, recupera_em: int | None = None):
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=0, h1=0), [jogador(), slot(5, vivo=0)])]
    for k in range(n_post):
        frame = 130 + 10 * k
        if recupera_em is not None and k == recupera_em:
            serie.append(amostra(frame, recursos(l1=1, h1=0x1111), [jogador()]))
        else:
            serie.append(amostra(frame, recursos(l1=0, h1=0), [jogador()]))
    return serie


def test_13_perda_com_uma_amostra_posterior_inconclusiva():
    r = A.analisar(_serie_perda(1), BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["status"] == "inconclusivo" and des["motivos"][-1] == "janela_posterior_insuficiente"


def test_14_perda_com_duas_amostras_posteriores_inconclusiva():
    r = A.analisar(_serie_perda(2), BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["status"] == "inconclusivo"


def test_15_perda_persistente_com_tres_amostras():
    r = A.analisar(_serie_perda(3), BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["perda"] == "persistente"
    assert des["status"] == "corrompido"


def test_16_recuperacao_do_handle_nao_e_forcada():
    r = A.analisar(_serie_perda(3, recupera_em=1), BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["perda"] == "transitoria"
    assert des["status"] == "inconclusivo" and "handle_recuperado" in des["motivos"]


def test_17_decremento_maior_que_1_nao_e_forcado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(115, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=0), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    des = [x for x in r["destruicoes"] if x["recurso"] == "L1"][0]
    assert des["status"] == "delta_inesperado"
    assert "DECREMENTO_REFCOUNT_INESPERADO" in des["motivos"]


# ============================================ 18-21: agregacao
def test_18_l1_balanceado_l2_forcado_l3_balanceado_geral_nao_e_balanceado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(115, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=1, l2=0, l3=1, h2=-1), [jogador(),
                                                              slot(5, vivo=0)]),
             amostra(130, recursos(l1=1, l2=0, l3=1, h2=-1), [jogador()]),
             amostra(140, recursos(l1=1, l2=0, l3=1, h2=-1), [jogador()])]
    r = A.analisar(serie, BASELINE)
    assert r["resultado_geral"] != "BALANCEADO"
    assert r["classificacao"]["L1"]["resultado"] == "BALANCEADO"
    assert r["classificacao"]["L2"]["resultado"] != "BALANCEADO"


def test_19_l2_inconclusivo_gera_misto():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(115, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=1, l2=1, l3=1, h2=0x9999), [jogador(),
                                                                  slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] == "BALANCEADO"
    assert r["classificacao"]["L2"]["resultado"] == "INCONCLUSIVO"
    assert r["resultado_geral"] != "BALANCEADO"


def test_20_ciclo_balanceado_seguido_de_inconclusivo_nao_e_balanceado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2), [jogador(), slot(5)]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)]),
             amostra(130, recursos(l1=2), [jogador(), slot(5)]),
             amostra(140, recursos(l1=1, h1=0x7777), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["classificacao"]["L1"]["resultado"] != "BALANCEADO"


def test_21_tres_recursos_balanceados_geral_balanceado():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(115, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["resultado_geral"] == "BALANCEADO"


# ============================================ 22-24: baseline
def test_22_baseline_com_classe_incorreta_rejeitado():
    serie = [amostra(100), amostra(110, recursos(l1=2), [jogador(), slot()]),
             amostra(115, recursos(l1=2), [jogador(), slot()]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, [{"slot": 0, "classe": 0x1B, "vtable": VT_PLAYER}])
    assert r["baseline"]["instancias"] == []
    assert r["baseline"]["avisos"]


def test_23_baseline_identificado_com_classe_vtable():
    serie = [amostra(100), amostra(110, recursos(l1=2), [jogador(), slot()]),
             amostra(115, recursos(l1=2), [jogador(), slot()]),
             amostra(120, recursos(l1=1), [jogador(), slot(5, vivo=0)])]
    r = A.analisar(serie, BASELINE)
    assert r["baseline"]["instancias"][0]["classe_0xAC"] == 0x04
    assert r["baseline"]["instancias"][0]["vtable"] == VT_PLAYER
    assert r["classificacao"]["L1"]["resultado"] == "BALANCEADO"


def test_24_slot_reutilizado_nao_herda_baseline():
    serie = [amostra(100),
             amostra(110, slots=[slot(0, 0x92A05000, classe=0x04, vtable=VT_PLAYER)])]
    r = A.analisar(serie, BASELINE)
    chave_baseline = r["baseline"]["instancias"][0]["chave"]
    assert "0x929E48E0" in chave_baseline          # instancia original
    assert all("0x92A05000" not in i["chave"] for i in r["baseline"]["instancias"])


# ============================================ 25-28: faixa unsigned e JSON
def test_25_handle_negativo_invalido_exceto_l2_legado():
    assert A.handle_valido("L1", -1) is False
    assert A.normalizar_handle("L1", -1) == (None, False)
    assert A.normalizar_handle("L3", -1) == (None, False)
    assert A.normalizar_handle("L2", -1) == (0xFFFFFFFF, True)


def test_26_handle_acima_de_u32_rejeitado():
    assert A.normalizar_handle("L1", 0x100000000) == (None, False)
    rec = recursos()
    rec["L1"]["handle"] = 0x100000000
    assert any("unsigned" in e for e in A.validar_amostra(amostra(100, rec)))


def test_27_bool_em_campo_numerico_rejeitado():
    rec = recursos()
    rec["L1"]["contador"] = True
    assert any("L1" in e for e in A.validar_amostra(amostra(100, rec)))
    assert A.declarante(slot(vivo=True)) is False
    assert A.normalizar_handle("L1", True) == (None, False)


def test_28_captura_malformada_nao_levanta_excecao():
    entradas = [None, [], {}, "x", [None], [{"slots": "x"}],
                [{"pid": 1, "frame": True, "slots": [1, 2]}]]
    for entrada in entradas:
        r = A.analisar(entrada if isinstance(entrada, list) else [entrada])
        assert r["serie"]["ok"] is False


# ============================================ 29-32: serie e mistura
def test_29_pid_divergente():
    r = A.analisar([amostra(100, pid=111), amostra(110, pid=222)])
    assert r["serie"]["ok"] is False


def test_30_frame_retrocedendo():
    r = A.analisar([amostra(200), amostra(100)])
    assert r["serie"]["ok"] is False


def test_31_erro_de_leitura_no_recurso():
    rec = recursos()
    rec["L3"] = {"status": "desconhecido", "handle": None, "contador": None}
    r = A.analisar([amostra(100, rec), amostra(110)])
    assert r["serie"]["ok"] is False
    assert r["resultado_geral"] == "DADOS_INSUFICIENTES"


def test_32_matriz_mista_preservada_no_json_e_markdown():
    serie = [amostra(100),
             amostra(110, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(115, recursos(l1=2, l2=2, l3=2), [jogador(), slot()]),
             amostra(120, recursos(l1=1, l2=0, l3=1, h2=-1), [jogador(),
                                                              slot(5, vivo=0)]),
             amostra(130, recursos(l1=1, l2=0, l3=1, h2=-1), [jogador()]),
             amostra(140, recursos(l1=1, l2=0, l3=1, h2=-1), [jogador()])]
    r = A.analisar(serie, BASELINE)
    assert set(r["classificacao"]) == set(A.RECURSOS)
    texto = A.relatorio_markdown(r)
    for nome in A.RECURSOS:
        assert f"| {nome} |" in texto
    assert r["resultado_geral"] in texto
