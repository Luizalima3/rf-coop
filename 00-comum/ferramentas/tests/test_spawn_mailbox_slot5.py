"""Testes offline do script de escrita controlada do slot 5 (sem Dolphin)."""

from __future__ import annotations

import json
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "experimentos"))

import spawn_mailbox_slot5 as spawn


class MemoriaEsparsa:
    """RAM simulada por dicionario, com contador de escritas."""

    def __init__(self) -> None:
        self.dados: dict[int, int] = {}
        self.escritas: list[tuple[int, bytes]] = []

    def read_bytes(self, endereco: int, tamanho: int) -> bytes:
        return bytes(self.dados.get(endereco + i, 0) for i in range(tamanho))

    def write_bytes(self, endereco: int, dados: bytes) -> None:
        self.escritas.append((endereco, bytes(dados)))
        for i, byte in enumerate(dados):
            self.dados[endereco + i] = byte

    def preencher(self, endereco: int, dados: bytes) -> None:
        for i, byte in enumerate(dados):
            self.dados[endereco + i] = byte


def test_endereco_da_classe_slot5() -> None:
    assert spawn.endereco_classe(5) == 0x8049B14D
    assert spawn.endereco_classe(0) == 0x8049B035
    with pytest.raises(ValueError):
        spawn.endereco_classe(spawn.TABELA_CLASSE_SLOTS)


def test_plano_nao_escreve() -> None:
    itens = spawn.plano(5)
    assert [i["regiao"] for i in itens] == ["tabela_classe", "mailbox_spawn"]
    assert itens[0]["endereco"] == "0x8049B14D"
    assert itens[1]["endereco"] == "0x80408220"


def test_aplicar_sem_confirmacao_nao_escreve(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    with pytest.raises(ValueError, match="confirmacao"):
        spawn.aplicar(memoria, tmp_path / "b.json", None)
    assert memoria.escritas == []


def test_aplicar_grava_backup_e_verifica(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    backup = spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert (tmp_path / "b.json").exists()
    assert backup["sha256"]
    assert len(memoria.escritas) == 2
    assert memoria.read_bytes(spawn.endereco_classe(5), 2) == spawn.VALOR_CLASSE
    assert memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO) == spawn.VALOR_MAILBOX


def test_aplicar_recusa_estado_ja_aplicado(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.endereco_classe(5), spawn.VALOR_CLASSE)
    memoria.preencher(spawn.MAILBOX, spawn.VALOR_MAILBOX)
    with pytest.raises(RuntimeError, match="ja aplicado"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.escritas == []


def test_rollback_restaura_tabela_e_mailbox(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.TABELA_CLASSE_BASE, bytes(range(0x38 * 3)))
    memoria.preencher(spawn.MAILBOX, b"\x11" * spawn.MAILBOX_TAMANHO)
    original_tabela = memoria.read_bytes(
        spawn.TABELA_CLASSE_BASE, spawn.TABELA_CLASSE_SLOTS * spawn.TABELA_CLASSE_SLOT
    )
    original_mailbox = memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO)

    spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    spawn.rollback(memoria, tmp_path / "b.json")

    assert memoria.read_bytes(spawn.TABELA_CLASSE_BASE, len(original_tabela)) == original_tabela
    assert memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO) == original_mailbox


def test_rollback_recusa_backup_corrompido(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    dados = json.loads((tmp_path / "b.json").read_text(encoding="utf-8"))
    dados["sha256"] = "0" * 64
    (tmp_path / "b.json").write_text(json.dumps(dados), encoding="utf-8")
    escritas_antes = len(memoria.escritas)
    with pytest.raises(RuntimeError, match="corrompido"):
        spawn.rollback(memoria, tmp_path / "b.json")
    assert len(memoria.escritas) == escritas_antes


def test_main_sem_args_mostra_plano(capsys: pytest.CaptureFixture) -> None:
    assert spawn.main([]) == 0
    saida = capsys.readouterr().out
    assert "nada foi gravado" in saida
    assert "--apply --confirm WRITE" in saida


def test_main_recusa_apply_sem_confirmacao_antes_de_conectar() -> None:
    with pytest.raises(SystemExit):
        spawn.main(["--apply"])
    with pytest.raises(SystemExit):
        spawn.main(["--apply", "--confirm", "ERRADO"])
