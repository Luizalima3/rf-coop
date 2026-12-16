"""Testes da validação LSP compartilhada e do auditor em lote (offline)."""

from __future__ import annotations

import subprocess
import sys
from pathlib import Path

import pytest

BASE = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(BASE / "lincitation_rfcoop"))

import auditar_rfcoop  # noqa: E402
from lsp_validacao import validar_diagnosticos  # noqa: E402


def diag(**mudancas):
    item = {
        "message": "problema",
        "severity": 2,
        "range": {
            "start": {"line": 1, "character": 0},
            "end": {"line": 1, "character": 10},
        },
    }
    item.update(mudancas)
    return item


def test_diagnostico_valido_passa() -> None:
    assert validar_diagnosticos([diag()], max_linha=10) == ("OK", None)


def test_lista_vazia_e_valida() -> None:
    assert validar_diagnosticos([]) == ("OK", None)


@pytest.mark.parametrize(
    "item",
    [
        diag(message=None),
        diag(message="   "),
        diag(severity=0),
        diag(severity=5),
        diag(severity=True),
        diag(severity="2"),
        diag(range=None),
        diag(range={"start": {"line": 1, "character": 0}}),
        diag(range={"start": {"line": -1, "character": 0},
                    "end": {"line": 1, "character": 0}}),
        diag(range={"start": {"line": 1, "character": 0},
                    "end": {"line": 1, "character": 0.5}}),
        diag(range={"start": {"line": 1, "character": 0},
                    "end": {"line": 1, "character": True}}),
        diag(range={"start": {"line": 2, "character": 0},
                    "end": {"line": 1, "character": 0}}),
        diag(range={"start": {"line": 1, "character": 5},
                    "end": {"line": 1, "character": 2}}),
    ],
)
def test_diagnostico_malformado_e_rejeitado(item) -> None:
    status, erro = validar_diagnosticos([item], max_linha=10)
    assert status == "ERRO" and erro


def test_linha_fora_do_documento_e_rejeitada() -> None:
    status, _ = validar_diagnosticos([diag()], max_linha=1)
    assert status == "ERRO"


def test_itens_que_nao_sao_lista() -> None:
    assert validar_diagnosticos(None)[0] == "ERRO"
    assert validar_diagnosticos({"items": []})[0] == "ERRO"


def test_validar_resposta_distingue_erro_de_zero() -> None:
    assert auditar_rfcoop.validar_resposta(
        {"jsonrpc": "2.0", "error": {"code": -32603, "message": "falhou"}}
    )[0] == "ERRO"
    assert auditar_rfcoop.validar_resposta({"jsonrpc": "2.0", "result": {}})[0] == "OK"
    assert auditar_rfcoop.validar_resposta({"jsonrpc": "2.0"})[0] == "ERRO"
    assert auditar_rfcoop.validar_resposta(
        {"result": {"items": [{"message": "x"}]}}
    )[0] == "ERRO"


def test_planejar_fatias_cobre_arquivo_com_sobreposicao() -> None:
    linhas = [str(i) for i in range(150)]
    fatias = auditar_rfcoop.planejar_fatias(linhas, 60, 10)
    assert fatias[0] == (0, 60)
    assert fatias[1][0] == 50  # sobreposicao de 10
    assert fatias[-1][1] == len(linhas)
    coberto = set()
    for inicio, fim in fatias:
        coberto.update(range(inicio, fim))
    assert coberto == set(range(len(linhas)))


def test_planejar_fatias_arquivo_curto() -> None:
    assert auditar_rfcoop.planejar_fatias(["a", "b"], 60, 10) == [(0, 2)]
    with pytest.raises(ValueError):
        auditar_rfcoop.planejar_fatias(["a"], 0, 0)
    with pytest.raises(ValueError):
        auditar_rfcoop.planejar_fatias(["a"], 10, 10)


def test_comando_sem_alvos_usa_diretorio_padrao(capsys: pytest.CaptureFixture) -> None:
    assert auditar_rfcoop.main(["--dry-run"]) == 0
    saida = capsys.readouterr().out
    assert "debugger_dolphin" in saida
