"""Testes de regressão do analisador de animação (complementam os existentes)."""
from __future__ import annotations

import json
import math
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))
import analisar_animacao as aa  # noqa: E402


def _am(t, stick=(0.0, 0.0), ator=None, pos=(0.0, 0.0, 0.0), integra=True):
    return {"t": t, "integra": integra, "stick": list(stick),
            "frame": int(t * 60) if math.isfinite(t) else 0,
            "pos_mundo": list(pos), "pos_auth": list(pos), "yaw_14": 0.0,
            "ator": dict(ator or {}), "ctrl148": {}, "ctrl148_f": {}}


def _captura(amostras):
    return {"amostras": amostras}


# 1 e 2 - main executa em JSON valido, retorna 0, cria saida com campos esperados
def test_main_executa_e_salva_json(tmp_path: Path):
    amostras = [_am(float(i), ator={"0x290": i % 2}) for i in range(10)]
    entrada = tmp_path / "cap.json"
    entrada.write_text(json.dumps(_captura(amostras)), encoding="utf-8")
    saida = tmp_path / "sub" / "analise.json"
    assert aa.main([str(entrada), "--saida", str(saida)]) == 0
    dados = json.loads(saida.read_text(encoding="utf-8"))
    for chave in ("captura", "amostras", "fases", "perfis", "cruzamento", "segmentacao"):
        assert chave in dados
    assert "categorias" in dados["cruzamento"]


def _perfis_e_cruz(amostras):
    perfis = {n: aa.perfil(l, aa._chaves(amostras[0]))
              for n, l in aa.segmentar(amostras).items()}
    return aa.comparar(perfis, amostras)


# 3 - correlacao real com stick
def test_correlacao_real_com_stick():
    amostras = []
    for i in range(20):
        stick = 1.0 if i % 2 == 0 else 0.0
        amostras.append(_am(float(i) * 0.1, stick=(stick, 0.0), ator={"0x400": int(stick)}))
    cruz = _perfis_e_cruz(amostras)
    assert "ator.0x400" in cruz["categorias"]["correlacionado_stick"]


# 4 - correlacao com deslocamento (velocidade) e tempo
def test_correlacao_com_deslocamento():
    amostras = []
    x = 0.0
    for i in range(30):
        passo = 1.0 if i % 3 == 0 else 0.1
        x += passo
        amostras.append(_am(i * 0.1, ator={"0x404": int(passo * 10)}, pos=(x, 0.0, 0.0)))
    cruz = _perfis_e_cruz(amostras)
    assert "ator.0x404" in cruz["categorias"]["correlacionado_deslocamento"]


# 5 - lacuna entre amostras
def test_lacuna_entre_amostras():
    amostras = [_am(0.0, pos=(0.0, 0.0, 0.0)), _am(0.1, pos=(1.0, 0.0, 0.0)),
                _am(10.0, pos=(2.0, 0.0, 0.0))]
    fases = aa.segmentar_por_velocidade(amostras, max_intervalo=0.5)
    assert len(fases["indeterminado"]) == 2  # primeira amostra e a apos a lacuna
    assert fases["indeterminado"][1]["motivo_classe"] == "lacuna_de_amostras"


# 6 - amostra invalida interrompe a continuidade
def test_amostra_invalida_interrompe():
    amostras = [_am(0.0, pos=(0.0, 0.0, 0.0)), _am(0.1, pos=(1.0, 0.0, 0.0)),
                _am(0.2, integra=False), _am(0.3, pos=(2.0, 0.0, 0.0))]
    fases = aa.segmentar_por_velocidade(amostras)
    assert fases["indeterminado"][-1]["motivo_classe"] == "primeira_amostra"


# 7 - timestamp NaN/infinito
def test_timestamp_nao_finito():
    for t in (math.nan, math.inf, -math.inf):
        amostras = [_am(0.0, pos=(0.0, 0.0, 0.0)), _am(t, pos=(1.0, 0.0, 0.0))]
        fases = aa.segmentar_por_velocidade(amostras)
        assert fases["indeterminado"][-1]["motivo_classe"] == "timestamp_invalido"


# 8 - intervalo zero ou negativo
def test_intervalo_zero_ou_negativo():
    for t in (0.0, -0.5):
        amostras = [_am(0.0, pos=(0.0, 0.0, 0.0)), _am(t, pos=(1.0, 0.0, 0.0))]
        fases = aa.segmentar_por_velocidade(amostras)
        assert fases["indeterminado"][-1]["motivo_classe"] == "intervalo_invalido"


# 9 - vetor zerado e valor valido
def test_vetor_zerado_conta_como_valor():
    amostras = [_am(float(i), pos=(0.0, 0.0, 0.0)) for i in range(5)]
    perfil = aa.perfil(amostras, ["pos_auth"])["pos_auth"]
    assert perfil["n"] == 5 and perfil["ausentes"] == 0 and perfil["distintos"] == 1


# 10 - vetor ausente
def test_vetor_ausente():
    amostras = [{"t": 0.0, "integra": True, "pos_auth": None},
                {"t": 0.1, "integra": True, "pos_auth": [1.0, 2.0, 3.0]}]
    perfil = aa.perfil(amostras, ["pos_auth"])["pos_auth"]
    assert perfil["n"] == 1 and perfil["ausentes"] == 1


# 11 - vetor nao finito ou incompleto
def test_vetor_nao_finito_ou_incompleto():
    amostras = [{"t": 0.0, "integra": True, "pos_auth": [math.nan, 0.0, 0.0]},
                {"t": 0.1, "integra": True, "pos_auth": [math.inf, 0.0, 0.0]},
                {"t": 0.2, "integra": True, "pos_auth": [1.0, 2.0]}]
    perfil = aa.perfil(amostras, ["pos_auth"])["pos_auth"]
    assert perfil["n"] == 0 and perfil["ausentes"] == 3


# 12 - limite de velocidade configuravel
def test_limite_de_velocidade_configuravel():
    amostras = [_am(i * 0.1, pos=(i * 0.2, 0.0, 0.0)) for i in range(5)]  # 2 u/s
    lento = aa.segmentar_por_velocidade(amostras, limiar=0.1)
    rapido = aa.segmentar_por_velocidade(amostras, limiar=1000.0)
    assert len(lento["parado_real"]) == 0
    assert len(rapido["parado_real"]) == 4  # todas menos a primeira (sem par)


# 13 - retrace nunca e quadro de animacao
def test_retrace_nao_e_quadro_de_animacao():
    amostras = []
    for i in range(20):
        m = _am(float(i), ator={"0x300": i})
        m["frame"] = 1000 + i  # retrace monotonico
        amostras.append(m)
    perfis = {"parado": aa.perfil(amostras, aa._chaves(amostras[0])),
              "mov": aa.perfil(amostras, aa._chaves(amostras[0]))}
    cruz = aa.comparar(perfis, amostras)
    assert "frame" not in cruz["candidatos_contador_quadro"]
    assert "ator.0x300" in cruz["candidatos_contador_quadro"]


# 14 - campo correlacionado ao input nao promovido a animacao
def test_input_nao_promovido_a_animacao():
    amostras = []
    for i in range(20):
        stick = 1.0 if i >= 10 else 0.0
        amostras.append(_am(float(i) * 0.1, stick=(stick, 0.0),
                            ator={"0x290": int(stick)}, pos=(10.0, 0.0, 10.0)))
    cruz = _perfis_e_cruz(amostras)
    assert "ator.0x290" in cruz["categorias"]["correlacionado_stick"]
    assert "ator.0x290" not in cruz["candidatos_estado_animacao"]


# 15 - constante que muda entre fases, sem correlacao, preservado como candidato
def test_constante_sem_correlacao_e_candidato():
    def _fase(inicio, valor):
        amostras = []
        x = float(inicio)
        for i in range(20):
            stick = 0.5 if i % 2 == 0 else 1.0
            x += 0.3 if i % 3 == 0 else 0.1
            amostras.append(_am((inicio + i) * 0.1, stick=(stick, 0.0),
                                ator={"0x350": valor}, pos=(x, 2.0, 3.0)))
        return amostras

    fase1, fase2 = _fase(0, 0), _fase(20, 1)
    amostras = fase1 + fase2
    perfis = {"fase1": aa.perfil(fase1, aa._chaves(amostras[0])),
              "fase2": aa.perfil(fase2, aa._chaves(amostras[0]))}
    cruz = aa.comparar(perfis, amostras)
    assert "ator.0x350" in cruz["candidatos_estado_animacao"]


def test_series_auxiliares_lacuna_longa_nao_conecta():
    amostras = [_am(0.0, pos=(0.0, 0.0, 0.0)), _am(0.1, pos=(1.0, 0.0, 0.0)),
                _am(10.0, pos=(9.0, 0.0, 0.0)), _am(10.1, pos=(10.0, 0.0, 0.0))]
    serie = aa._series_auxiliares(amostras, max_intervalo=0.5)
    assert serie[1]["desloc"] is not None      # par contiguo
    assert serie[2]["desloc"] is None          # lacuna de ~10 s
    assert serie[3]["desloc"] is not None      # volta a ser contiguo


def test_dados_invalidos_nao_levantam_excecao():
    assert aa._velocidade("xx", [0, 0, 0], 1.0, 0.0, 0.5) == (None, "posicao_ausente")
    assert aa._velocidade([1, 2], [0, 0, 0], 1.0, 0.0, 0.5) == (None, "posicao_ausente")
    assert aa._velocidade([1, math.nan, 3], [0, 0, 0], 1.0, 0.0, 0.5) == (None, "posicao_ausente")
    assert aa._velocidade([1, 2, 3], [0, 0, 0], "t", 0.0, 0.5) == (None, "timestamp_invalido")
    assert aa._velocidade([1, 2, 3], [0, 0, 0], None, 0.0, 0.5) == (None, "timestamp_invalido")
    # JSON malformado não derruba o segmentador
    amostras = [{"t": "x", "integra": True, "pos_auth": "lixo", "stick": [0, 0]},
                {"t": 1.0, "integra": True, "pos_auth": [1, 2, 3], "stick": [0, 0]}]
    aa.segmentar_por_velocidade(amostras)


def test_fase_totalmente_ausente_reprova_candidato():
    fase1 = [_am(float(i), stick=(0.0, 0.0), ator={"0x390": 0}) for i in range(10)]
    fase2 = [_am(float(10 + i), stick=(0.0, 0.0), ator={"0x390": 1}) for i in range(10)]
    fase3 = [_am(float(20 + i), stick=(0.0, 0.0)) for i in range(10)]  # sem o campo
    amostras = fase1 + fase2 + fase3
    perfis = {"fase1": aa.perfil(fase1, aa._chaves(amostras[0])),
              "fase2": aa.perfil(fase2, aa._chaves(amostras[0])),
              "fase3": aa.perfil(fase3, aa._chaves(amostras[0]))}
    cruz = aa.comparar(perfis, amostras)
    assert "ator.0x390" not in cruz["categorias"]["constante_valor_diferente"]
