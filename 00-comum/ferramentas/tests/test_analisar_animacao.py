"""Testes offline do analisador de animação (sem Dolphin)."""
from __future__ import annotations

import json
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))
import analisar_animacao as aa  # noqa: E402


def _amostra(t, stick=(0.0, 0.0), ator=None, pos=(0.0, 0.0, 0.0), frame=100):
    return {"t": t, "integra": True, "stick": list(stick), "frame": frame,
            "pos_mundo": list(pos), "pos_auth": list(pos),
            "yaw_14": 1.5,
            "ator": dict(ator or {}), "ctrl148": {"0x0": 7}, "ctrl148_f": {}}


def _fases(amostras):
    perfis = {nome: aa.perfil(lista, aa._chaves(amostras[0]))
              for nome, lista in aa.segmentar(amostras).items()}
    return perfis, aa.comparar(perfis, amostras)


def test_estado_constante_que_muda_entre_parado_e_movimento():
    amostras = []
    for i in range(10):
        amostras.append(_amostra(float(i), stick=(0.0, 0.0), ator={"0x290": 0}))
    for i in range(10, 20):
        amostras.append(_amostra(float(i), stick=(1.0, 0.0), ator={"0x290": 1}))
    _, cruz = _fases(amostras)
    assert "ator.0x290" in cruz["categorias"]["constante_valor_diferente"]
    assert cruz["campos"]["ator.0x290"]["constantes"]["parado"] == 0
    # correlacionado ao deslocamento sintetico: NAO e promovido a estado de animacao
    assert "ator.0x290" not in cruz["candidatos_estado_animacao"]


def test_mesma_quantidade_de_distintos_sem_mudar_de_valor():
    # 1 valor distinto em cada fase, mas o MESMO valor: nao e candidato
    amostras = ([_amostra(float(i), ator={"0x294": 5}) for i in range(5)]
                + [_amostra(float(i), stick=(1.0, 0.0), ator={"0x294": 5})
                   for i in range(5, 10)])
    _, cruz = _fases(amostras)
    assert "ator.0x294" not in cruz["candidatos_estado_animacao"]


def test_campo_que_varia_dentro_da_fase_nao_e_estado():
    amostras = ([_amostra(float(i), ator={"0x290": i % 2}) for i in range(10)]
                + [_amostra(float(i), stick=(1.0, 0.0), ator={"0x290": 1})
                   for i in range(10, 20)])
    _, cruz = _fases(amostras)
    assert "ator.0x290" not in cruz["candidatos_estado_animacao"]
    assert "variavel_na_fase" in cruz["campos"]["ator.0x290"]["categorias"]


def test_fase_vazia_nao_quebra():
    amostras = [_amostra(float(i), stick=(1.0, 0.0)) for i in range(5)]
    perfis, cruz = _fases(amostras)
    assert all(info["n"] == 0 for info in perfis["parado"].values())
    assert cruz["candidatos_estado_animacao"] == []


def test_campo_ausente_em_algumas_amostras():
    amostras = [_amostra(float(i), ator={"0x290": 0 if i % 2 == 0 else None})
                for i in range(10)]
    perfil = aa.perfil(amostras, ["ator.0x290"])["ator.0x290"]
    assert perfil["n"] == 5 and perfil["ausentes"] == 5
    assert perfil["distintos"] == 1


def test_contador_de_quadro_monotonico():
    amostras = ([_amostra(float(i), ator={"0x300": 0}) for i in range(5)]
                + [_amostra(float(i), stick=(1.0, 0.0), ator={"0x300": i})
                   for i in range(5, 15)])
    _, cruz = _fases(amostras)
    assert "ator.0x300" in cruz["candidatos_contador_quadro"]


def test_captura_sem_amostras_validas(tmp_path: Path):
    vazia = tmp_path / "vazia.json"
    vazia.write_text(json.dumps({"amostras": []}), encoding="utf-8")
    assert aa.main([str(vazia)]) == 1

    sem_ator = tmp_path / "sem_ator.json"
    sem_ator.write_text(json.dumps({"amostras": [{"t": 0.0, "integra": False}]}),
                        encoding="utf-8")
    assert aa.main([str(sem_ator)]) == 1


def test_vetores_de_posicao_e_stick():
    amostras = [_amostra(float(i), stick=(0.0, 0.0), pos=(float(i), 0.0, 0.0))
                for i in range(5)]
    perfil = aa.perfil(amostras, ["pos_auth", "stick"])
    assert perfil["pos_auth"]["amplitude"][0] == 4.0
    assert perfil["stick"]["amplitude"] == [0.0, 0.0]


def test_candidato_estado_quando_nao_correlacionado():
    # duas fases com stick e deslocamento VARIADOS, mas sem relacao com o campo:
    # 0x350 = 0 na fase 1 e 1 na fase 2 -> candidato a estado (nao confirmado)
    def _fase(inicio, valor):
        amostras = []
        x = float(inicio)
        for i in range(20):
            stick = 0.5 if i % 2 == 0 else 1.0
            x += 0.3 if i % 3 == 0 else 0.1
            amostras.append(_amostra((inicio + i) * 0.1, stick=(stick, 0.0),
                                     ator={"0x350": valor}, pos=(x, 2.0, 3.0)))
        return amostras

    fase1, fase2 = _fase(0, 0), _fase(20, 1)
    amostras = fase1 + fase2
    perfis = {"fase1": aa.perfil(fase1, aa._chaves(amostras[0])),
              "fase2": aa.perfil(fase2, aa._chaves(amostras[0]))}
    cruz = aa.comparar(perfis, amostras)
    assert "ator.0x350" in cruz["candidatos_estado_animacao"]

    # correlacionado ao stick -> NAO e candidato
    for am in fase1:
        am["stick"] = [0.0, 0.0]
    for am in fase2:
        am["stick"] = [1.0, 0.0]
    cruz = aa.comparar(perfis, amostras)
    assert "ator.0x350" not in cruz["candidatos_estado_animacao"]
