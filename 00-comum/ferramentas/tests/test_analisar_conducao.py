import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debugger_dolphin"))
from analisar_conducao import analisar


def amostra(x):
    return dict(motivo="ok", identidade_ok=True, leitura_real_coerente=True,
                leitura_local_coerente=True, conducao_mailbox={"validade": 1},
                pos_local=[0, 0, 0], pos_remota=[x, 0, 0], real_84=[x+98, 0, 0])


def test_movimento_relativo_com_erro_absoluto():
    r = analisar([amostra(x) for x in range(6)])
    assert r["correlacao_remota"] == 1 and r["correlacao_local"] is None
    assert r["distancia_mediana_xyz"] == 100


def test_nao_cruza_pausa_ou_identidade_invalida():
    dados = [amostra(x) for x in range(9)]
    dados[2]["identidade_ok"] = False
    dados[5]["motivo"] = "em_pausa"
    r = analisar(dados)
    assert r["pares"] == 1 and r["falhas_identidade"] == 1
    assert r["correlacao_remota"] is None


def test_parado_nao_e_evidencia_de_movimento():
    assert analisar([amostra(5)] * 10)["correlacao_remota"] is None
