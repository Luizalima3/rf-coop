# -*- coding: utf-8 -*-
"""Testes offline do monitor de transicao/pausa do Dolphin (T77)."""
from __future__ import annotations

import json
import os
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debugger_dolphin"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import monitorar_transicao as M  # noqa: E402


# --------------------------------------------------------------- classificacao
@pytest.mark.parametrize("kw, esperado", [
    ({"dme_ok": False, "frame_antes": 1, "frame_agora": None,
      "janela_responde": True, "cpu_fracao": 0.0}, "SEM_CONEXAO"),
    ({"dme_ok": True, "frame_antes": None, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.0}, "INICIO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 6,
      "janela_responde": True, "cpu_fracao": 0.0}, "CARREGANDO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": False, "cpu_fracao": 0.0}, "TRAVADO_SO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.9,
      "pausa_conhecida": True}, "PAUSADO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.5}, "ATIVO_SEM_FRAME"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.0}, "NUCLEO_BLOQUEADO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": None,
      "janela_responde": True, "cpu_fracao": 0.0,
      "dme_ja_teve_frame": True}, "DME_PERDIDO"),
    ({"dme_ok": True, "frame_antes": 5, "frame_agora": 5,
      "janela_responde": True, "cpu_fracao": 0.0,
      "processo_vivo": False}, "PROCESSO_ENCERRADO"),
    ({"dme_ok": False, "frame_antes": None, "frame_agora": None,
      "janela_responde": True, "cpu_fracao": 0.0,
      "dme_desativado": True}, "SEM_DME"),
])
def test_classificar(kw, esperado):
    assert M.classificar(**kw) == esperado


def test_estado_desconhecido_nao_vira_pausa():
    assert M.classificar(dme_ok=True, frame_antes=5, frame_agora=5,
                         janela_responde=True, cpu_fracao=0.0,
                         pausa_conhecida=None) == "NUCLEO_BLOQUEADO"


def test_uia_desatualizada_nao_classifica_pausado():
    p = M.resolver_pausa(uia_ativo=True, uia_estado=True, pausa_cli=None,
                         uia_desatualizado=True)
    assert p is None
    assert M.classificar(dme_ok=True, frame_antes=5, frame_agora=5,
                         janela_responde=True, cpu_fracao=0.5,
                         pausa_conhecida=p) == "ATIVO_SEM_FRAME"
    assert M.classificar(dme_ok=True, frame_antes=5, frame_agora=5,
                         janela_responde=True, cpu_fracao=None,
                         pausa_conhecida=p) == "INDETERMINADO"


def test_cpu_desconhecida_nao_e_nucleo_bloqueado():
    assert M.classificar(dme_ok=True, frame_antes=5, frame_agora=5,
                         janela_responde=True, cpu_fracao=None) == "INDETERMINADO"


def test_cpu_zero_medida_e_nucleo_bloqueado():
    assert M.classificar(dme_ok=True, frame_antes=5, frame_agora=5,
                         janela_responde=True, cpu_fracao=0.0) == "NUCLEO_BLOQUEADO"


def test_cpu_alta_medida_e_ativo_sem_frame():
    assert M.classificar(dme_ok=True, frame_antes=5, frame_agora=5,
                         janela_responde=True, cpu_fracao=0.5) == "ATIVO_SEM_FRAME"


def test_processo_encerrado_tem_prioridade():
    assert M.classificar(dme_ok=True, frame_antes=5, frame_agora=6,
                         janela_responde=False, cpu_fracao=0.9,
                         processo_vivo=False) == "PROCESSO_ENCERRADO"


def test_pausa_detectada_e_depois_retomada():
    # o estado NAO e pegajoso: cada amostra resolve de novo
    seq = [M.resolver_pausa(uia_ativo=True, uia_estado=True, pausa_cli=None),
           M.resolver_pausa(uia_ativo=True, uia_estado=False, pausa_cli=None),
           M.resolver_pausa(uia_ativo=True, uia_estado=None, pausa_cli=None)]
    assert seq == [True, False, None]


@pytest.mark.parametrize("dados, esperado", [
    ({"pid": 1, "itens": [{"nome": "Pause", "toggle": "On"}]}, True),
    ({"pid": 1, "itens": [{"nome": "Pause", "toggle": "Off"}]}, False),
    ({"pid": 1, "itens": [{"nome": "Play", "toggle": "On"}]}, True),
    ({"pid": 1, "itens": [{"nome": "Pause", "toggle": None}]}, None),
    ({"pid": 1, "itens": []}, None),
    ({"pid": 1, "itens": [{"nome": "Outro", "toggle": "On"}]}, None),
    (None, None),
    ({}, None),
])
def test_pausa_do_json(dados, esperado):
    assert M.pausa_do_json(dados) is esperado


# ------------------------------------------------------------- threads
def test_threads_top_por_delta_nao_por_acumulado():
    r = M._deltas_threads(
        {"threads_acumuladas": {10: 500.0, 11: 1.0}},
        {10: 500.0, 11: 2.0, 12: 0.1})
    assert r["threads_top"][0] == {"tid": 11, "delta_s": 1.0}
    assert 10 not in [x["tid"] for x in r["threads_top"]]
    assert r["threads_novas"] == [12]


def test_threads_encerradas():
    r = M._deltas_threads({"threads_acumuladas": {11: 2.0, 12: 0.1}}, {11: 3.0})
    assert r["threads_encerradas"] == [12]
    assert r["threads_novas"] == []


# ------------------------------------------------------------------ logs
def _seguidor(tmp_path):
    return M.SeguidorLog([tmp_path])


def test_log_recebendo_novas_linhas(tmp_path):
    arq = tmp_path / "dolphin.log"
    arq.write_text("a\nb\n", encoding="utf-8")
    s = _seguidor(tmp_path)
    r1 = s.atualizar()
    assert r1["linhas_novas"] == ["a", "b"]
    with arq.open("a", encoding="utf-8") as f:
        f.write("c\n")
    r2 = s.atualizar()
    assert r2["linhas_novas"] == ["c"]


def test_log_truncado(tmp_path):
    arq = tmp_path / "dolphin.log"
    arq.write_text("linha longa 1\nlinha longa 2\n", encoding="utf-8")
    s = _seguidor(tmp_path)
    s.atualizar()
    arq.write_text("x\n", encoding="utf-8")
    r = s.atualizar()
    assert "truncado" in r["eventos"]
    assert r["linhas_novas"] == ["x"]


def test_log_rotacionado(tmp_path):
    a = tmp_path / "a.log"
    a.write_text("velho\n", encoding="utf-8")
    s = _seguidor(tmp_path)
    s.atualizar()
    b = tmp_path / "b.log"
    b.write_text("novo\n", encoding="utf-8")
    import os
    os.utime(b, (b.stat().st_atime + 10, b.stat().st_mtime + 10))
    r = s.atualizar()
    assert "rotacionado" in r["eventos"]
    assert r["linhas_novas"] == ["novo"]


def test_log_ausente(tmp_path):
    r = _seguidor(tmp_path).atualizar()
    assert r["status"] == "SEM_LOG"


# ---------------------------------------------------------------------- resumo
def _s(t, frame, cls):
    return {"t": t, "frame": frame, "classificacao": cls}


def test_resumo_carregando():
    r = M.resumir([_s(0, 1, "INICIO"), _s(1, 2, "CARREGANDO"),
                   _s(2, 3, "CARREGANDO")])
    assert r["veredito"] == "CARREGANDO"
    assert r["pausas"] == []


def test_resumo_transicao_lenta_retomou():
    r = M.resumir([_s(0, 1, "INICIO"), _s(30, 1, "ATIVO_SEM_FRAME"),
                   _s(61, 1, "ATIVO_SEM_FRAME"), _s(62, 2, "CARREGANDO")])
    assert r["retomadas"] == 1
    assert r["maior_pausa_s"] == pytest.approx(62.0)
    assert r["veredito"] == "TRANSICAO_LENTA"


def test_resumo_nucleo_bloqueado_em_curso():
    r = M.resumir([_s(0, 1, "INICIO"), _s(30, 1, "NUCLEO_BLOQUEADO"),
                   _s(60, 1, "NUCLEO_BLOQUEADO")])
    assert r["pausa_em_curso_s"] == pytest.approx(60.0)
    assert r["veredito"] == "NUCLEO_BLOQUEADO"


def test_resumo_travado_no_so():
    r = M.resumir([_s(0, 1, "INICIO"), _s(10, 1, "TRAVADO_SO")])
    assert r["veredito"] == "TRAVADO_SO"


def test_resumo_pausado():
    r = M.resumir([_s(0, 1, "INICIO"), _s(10, 1, "PAUSADO")])
    assert r["veredito"] == "PAUSADO"


def test_resumo_sem_conexao():
    r = M.resumir([_s(0, None, "SEM_CONEXAO"), _s(1, None, "SEM_CONEXAO")])
    assert r["veredito"] == "SEM_CONEXAO"


def test_resumo_em_andamento_longo():
    r = M.resumir([_s(0, 1, "INICIO"), _s(70, 1, "ATIVO_SEM_FRAME")])
    assert r["veredito"] == "EM_ANDAMENTO"


def test_resumo_longo_com_cpu_desconhecida_e_indeterminado():
    r = M.resumir([_s(0, 1, "INICIO"), _s(70, 1, "INDETERMINADO")])
    assert r["veredito"] == "INDETERMINADO"


def test_resumo_processo_encerrado_tem_prioridade():
    r = M.resumir([_s(0, 1, "INICIO"), _s(1, 1, "TRAVADO_SO"),
                   _s(2, 1, "PROCESSO_ENCERRADO")])
    assert r["veredito"] == "PROCESSO_ENCERRADO"


class MetricasFalsa:
    pid = 1

    def vivo(self):
        return True

    def cpu_processo(self):
        return 1.0

    def cpu_threads_detalhe(self):
        return {}

    def janela_responde(self):
        return True

    def executavel(self):
        return "Dolphin.exe"


def test_uia_bruta_preservada_mesmo_desatualizada():
    a = M.amostra(MetricasFalsa(), None, None, sem_dme=True,
                  uia={"estado": None, "bruto": True, "idade_s": 99.0,
                       "desatualizado": True})
    assert a["uia_estado"] is None
    assert a["uia_estado_bruto"] is True
    assert a["uia_desatualizado"] is True

def test_snapshot_uia_mantem_json_bruto_e_estado_vencido_desconhecido(monkeypatch):
    leitor = M.LeitorUIA(123, 0.1, funcao=lambda _pid: {
        "pid": 123, "itens": [{"nome": "Pause", "ToggleState": "On",
                                  "enabled": True}]})
    leitor._dados = {"pid": 123, "itens": [{"nome": "Pause",
                                              "ToggleState": "On", "enabled": True}]}
    leitor._quando = 10.0
    monkeypatch.setattr(M.time, "monotonic", lambda: 20.0)
    snap = leitor.snapshot()
    assert snap["bruto"]["itens"][0]["ToggleState"] == "On"
    assert snap["estado"] is None and snap["desatualizado"]


def test_monitorar_grava_json_uia_bruto_real_no_jsonl(tmp_path, monkeypatch):
    bruto = {"pid": 123, "itens": [{"nome": "Pause", "ToggleState": "On",
                                      "enabled": True}]}
    leitor = M.LeitorUIA(123, 0.1, funcao=lambda _pid: bruto)
    leitor._dados = bruto
    leitor._quando = M.time.monotonic()
    class MetricasIntegradas(MetricasFalsa):
        def __init__(self, pid): self.pid = pid
        def fechar(self): pass
    monkeypatch.setattr(M, "MetricasProcesso", MetricasIntegradas)
    out = tmp_path / "uia.jsonl"
    M.monitorar(123, 0.05, 100, out, sem_dme=True, leitor_uia=leitor,
                seguidor_log=M.SeguidorLog([]))
    linhas = [json.loads(x) for x in out.read_text(encoding="utf-8").splitlines()]
    assert linhas[1]["uia_estado_bruto"] == bruto


def test_resumo_transicao_curta():
    r = M.resumir([_s(0, 1, "INICIO"), _s(3, 1, "ATIVO_SEM_FRAME"),
                   _s(4, 2, "CARREGANDO")])
    assert r["veredito"] == "TRANSICAO_CURTA"


def test_resumo_vazio():
    assert M.resumir([])["veredito"] == "SEM_DADOS"


# ------------------------------------------------------- coleta real (Windows)
@pytest.mark.skipif(sys.platform != "win32", reason="metricas Win32")
def test_monitorar_sem_dme_no_proprio_processo(tmp_path):
    saida = tmp_path / "captura.jsonl"
    r = M.monitorar(os.getpid(), 0.7, 4, saida, sem_dme=True)
    assert r["amostras"] >= 2
    linhas = [json.loads(x) for x in saida.read_text(encoding="utf-8").splitlines()]
    assert "cabecalho" in linhas[0]
    assert all("classificacao" in x for x in linhas[1:])
