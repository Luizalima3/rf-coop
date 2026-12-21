"""Testes offline do analisador de ownership L1/L2/L3 (sequencias SINTETICAS).

Nao sao validacao dinamica do jogo: verificam apenas que o analisador aceita
evidencia completa e rejeita evidencia incompleta.
"""
from __future__ import annotations

import sys
from pathlib import Path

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


# ---------------------------------------------------------------- 1-3: aquisicao
def test_player_com_uma_ref_e_puppet_adquirindo_a_segunda():
    serie = [amostra(100), amostra(110, recursos(l1=2, l2=2, l3=2), [slot(0, 0x929E48E0), slot()])]
    r = A.analisar(serie)
    assert len(r["eventos"]["aquisicoes"]) == 1
    assert r["eventos"]["aquisicoes"][0]["slot"] == 5
    assert all(r["classificacao"][x]["incremento_comprovado"] for x in A.RECURSOS)


def test_aquisicao_correta_dos_tres_recursos():
    serie = [amostra(100), amostra(110, recursos(l1=2, l2=2, l3=2), [slot(0, 0x929E48E0), slot()]),
             amostra(120, recursos(l1=1, l2=1, l3=1), [slot(0, 0x929E48E0)])]
    r = A.analisar(serie)
    for x in A.RECURSOS:
        c = r["classificacao"][x]
        assert c["incremento_comprovado"] and c["decremento_comprovado"]
        assert c["resultado"] == "BALANCEADO"


def test_aquisicao_parcial():
    # L1 sobe, L2/L3 nao - presenca do ator nao pode significar aquisicao completa
    serie = [amostra(100), amostra(110, recursos(l1=2, l2=1, l3=1),
                                   [slot(0, 0x929E48E0), slot()])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["incremento_comprovado"]
    assert not r["classificacao"]["L2"]["incremento_comprovado"]
    assert r["classificacao"]["L2"]["resultado"] == "AQUISICAO_NAO_COMPROVADA"


# --------------------------------------------------------------- 4-7: destruicao
def test_destruicao_com_decremento_balanceado():
    serie = [amostra(100), amostra(110, recursos(l1=2, l2=2, l3=2),
                                   [slot(0, 0x929E48E0), slot()]),
             amostra(120, recursos(l1=1, l2=1, l3=1), [slot(0, 0x929E48E0)])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["decremento_comprovado"]
    assert r["classificacao"]["L1"]["handle_preservado"]
    assert r["resultado_geral"] == "BALANCEADO"


def test_destruicao_com_liberacao_forcada_e_sobrevivente():
    serie = [amostra(100), amostra(110, recursos(l1=2, l2=2, l3=2),
                                   [slot(0, 0x929E48E0), slot()]),
             amostra(120, recursos(l1=0, l2=0, l3=0, h1=-1, h2=-1, h3=0),
                     [slot(0, 0x929E48E0)])]
    r = A.analisar(serie)
    assert r["eventos"]["destruicoes"][0]["sobreviventes"] == [0]
    assert r["resultado_geral"] == "TITULAR_SOBREVIVENTE_CORROMPIDO"


def test_handle_zerado_com_contador_aparentemente_valido():
    serie = [amostra(100), amostra(110, recursos(l1=2, l2=2, l3=2),
                                   [slot(0, 0x929E48E0), slot()]),
             amostra(120, recursos(l1=1, l2=1, l3=1, h1=-1, h2=-1, h3=0),
                     [slot(0, 0x929E48E0)])]
    r = A.analisar(serie)
    assert r["classificacao"]["L1"]["titular_sobrevivente_corrompido"]
    assert r["resultado_geral"] == "TITULAR_SOBREVIVENTE_CORROMPIDO"


def test_contador_alterado_sem_evidencia_de_titular():
    # contador sobe mas nenhum titular novo aparece
    serie = [amostra(100), amostra(110, recursos(l1=2, l2=2, l3=2), [slot(0, 0x929E48E0)])]
    r = A.analisar(serie)
    assert r["eventos"]["aquisicoes"] == []
    assert r["classificacao"]["L1"]["resultado"] == "AQUISICAO_NAO_COMPROVADA"


# ---------------------------------------------------- 8-9: classe / reconstrucao
def test_troca_de_classe_durante_a_vida():
    serie = [amostra(100, slots=[slot(0, 0x929E48E0)]),
             amostra(110, slots=[slot(0, 0x929E48E0, classe=0x23)])]
    r = A.analisar(serie)
    mud = [m for m in r["eventos"]["mudancas"] if m["campo"] == "classe"]
    assert mud and mud[0]["antes"] == 0x1B and mud[0]["depois"] == 0x23


def test_reconstrucao_visual_detectada():
    serie = [amostra(100, slots=[slot(0, 0x929E48E0), slot(raiz=0x92B00000)]),
             amostra(110, slots=[slot(0, 0x929E48E0), slot(raiz=0x92C00000)])]
    r = A.analisar(serie)
    mud = [m for m in r["eventos"]["mudancas"] if m["campo"] == "raiz"]
    assert mud and mud[0]["antes"] == 0x92B00000 and mud[0]["depois"] == 0x92C00000


# ------------------------------------------------ 10: leituras / frames / ponteiros
def test_leitura_incompleta_invalida_a_serie():
    rec = recursos()
    rec["L2"] = {"status": "desconhecido", "handle": None, "contador": None}
    serie = [amostra(100, rec), amostra(110, recursos(l1=2, l2=2, l3=2),
                                        [slot(0, 0x929E48E0), slot()])]
    r = A.analisar(serie)
    assert r["serie"]["ok"] is False
    assert any("recurso" in m for m in r["serie"]["motivos"])
    assert r["resultado_geral"] == "DADOS_INSUFICIENTES"


def test_frames_repetidos_nao_geram_evento():
    serie = [amostra(100), amostra(100, recursos(l1=2, l2=2, l3=2),
                                   [slot(0, 0x929E48E0), slot()])]
    r = A.analisar(serie)
    assert r["eventos"]["aquisicoes"] == []


def test_ponteiro_invalido_nao_e_titular():
    ruim = slot(5, ator=0x12345678, ids=(None, None, None))
    serie = [amostra(100), amostra(110, slots=[slot(0, 0x929E48E0), ruim])]
    r = A.analisar(serie)
    assert r["eventos"]["aquisicoes"] == []


# ------------------------------------------------------- 11-12: ordem e PID
def test_eventos_fora_de_ordem_rejeitados():
    serie = [amostra(200), amostra(100, recursos(l1=2, l2=2, l3=2),
                                   [slot(0, 0x929E48E0), slot()])]
    r = A.analisar(serie)
    assert r["serie"]["ok"] is False
    assert any("retrocedeu" in m for m in r["serie"]["motivos"])
    assert r["eventos"]["aquisicoes"] == []


def test_mudanca_de_pid_rejeitada():
    serie = [amostra(100, pid=111), amostra(110, pid=222)]
    r = A.analisar(serie)
    assert r["serie"]["ok"] is False
    assert any("PID" in m for m in r["serie"]["motivos"])
