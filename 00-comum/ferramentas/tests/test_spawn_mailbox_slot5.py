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
    """RAM simulada por dicionario, com contador e injecao de falhas."""

    def __init__(self) -> None:
        self.dados: dict[int, int] = {}
        self.escritas: list[tuple[int, bytes]] = []
        self.escritas_ok = 0
        self.escritas_tentadas = 0
        self.falhar_na_escrita: int | None = None
        self.falha_parcial_na_escrita: int | None = None
        self.falhar_na_verificacao: int | None = None
        self._verificacao_corrompida = False

    def read_bytes(self, endereco: int, tamanho: int) -> bytes:
        dados = bytes(self.dados.get(endereco + i, 0) for i in range(tamanho))
        if (
            self.falhar_na_verificacao is not None
            and self.escritas_ok >= self.falhar_na_verificacao
            and not self._verificacao_corrompida
        ):
            self._verificacao_corrompida = True
            return bytes(tamanho)  # forca divergencia na primeira verificacao
        return dados

    def write_bytes(self, endereco: int, dados: bytes) -> None:
        self.escritas_tentadas += 1
        if self.falhar_na_escrita == self.escritas_tentadas:
            raise RuntimeError("falha simulada de escrita")
        if self.falha_parcial_na_escrita == self.escritas_tentadas:
            # altera parte da memoria e so depois levanta a excecao
            parcial = dados[: max(1, len(dados) // 2)]
            for i, byte in enumerate(parcial):
                self.dados[endereco + i] = byte
            raise RuntimeError("falha simulada apos escrita parcial")
        self.escritas.append((endereco, bytes(dados)))
        self.escritas_ok += 1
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


@pytest.mark.parametrize("slots", [0, 34, -1])
def test_validar_limites_recusa_slots_fora_da_tabela(slots: int) -> None:
    with pytest.raises(ValueError):
        spawn.validar_limites(5, slots)


def test_validar_limites_exige_cobertura_do_slot() -> None:
    with pytest.raises(ValueError, match="nao cobre"):
        spawn.validar_limites(5, 5)
    spawn.validar_limites(5, 6)
    spawn.validar_limites(0, 1)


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


def test_falha_na_primeira_escrita_nao_altera_nada(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.falhar_na_escrita = 1
    original = memoria.read_bytes(spawn.TABELA_CLASSE_BASE, spawn.TABELA_CLASSE_SLOTS * spawn.TABELA_CLASSE_SLOT)
    mailbox_original = memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO)
    with pytest.raises(RuntimeError, match="rollback automatico"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.read_bytes(spawn.TABELA_CLASSE_BASE, len(original)) == original
    assert memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO) == mailbox_original


def test_escrita_parcial_com_erro_na_primeira_regiao_restaura_tudo(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.endereco_classe(5), b"\x08\x00")
    original = memoria.read_bytes(spawn.endereco_classe(5), 2)
    memoria.falha_parcial_na_escrita = 1  # grava 1 byte e levanta
    with pytest.raises(RuntimeError, match="rollback automatico"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.read_bytes(spawn.endereco_classe(5), 2) == original


def test_escrita_parcial_com_erro_na_segunda_regiao_restaura_tudo(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.endereco_classe(5), b"\x08\x00")
    memoria.preencher(spawn.MAILBOX, b"\x22" * spawn.MAILBOX_TAMANHO)
    classe_original = memoria.read_bytes(spawn.endereco_classe(5), 2)
    mailbox_original = memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO)
    memoria.falha_parcial_na_escrita = 2  # 1a escrita ok; 2a grava metade e levanta
    with pytest.raises(RuntimeError, match="rollback automatico"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.read_bytes(spawn.endereco_classe(5), 2) == classe_original
    assert memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO) == mailbox_original


def test_falha_na_segunda_escrita_desfaz_a_primeira(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.TABELA_CLASSE_BASE, bytes(range(0x38 * 3)))
    original = memoria.read_bytes(spawn.TABELA_CLASSE_BASE, 0x38 * 3)
    memoria.falhar_na_escrita = 2
    with pytest.raises(RuntimeError, match="rollback automatico"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    # 1a escrita aplicada, 2a falhou, rollback restaurou a 1a
    assert memoria.read_bytes(spawn.TABELA_CLASSE_BASE, len(original)) == original


def test_falha_na_verificacao_desfaz_a_escrita(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.endereco_classe(5), b"\x08\x00")
    original = memoria.read_bytes(spawn.endereco_classe(5), 2)
    memoria.falhar_na_verificacao = 1
    with pytest.raises(RuntimeError, match="rollback automatico"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.read_bytes(spawn.endereco_classe(5), 2) == original


def test_rollback_exige_confirmacao(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    with pytest.raises(ValueError, match="confirmacao"):
        spawn.rollback(memoria, tmp_path / "b.json", None)


def test_rollback_restaura_tabela_e_mailbox(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.TABELA_CLASSE_BASE, bytes(range(0x38 * 3)))
    memoria.preencher(spawn.MAILBOX, b"\x11" * spawn.MAILBOX_TAMANHO)
    original_tabela = memoria.read_bytes(
        spawn.TABELA_CLASSE_BASE, spawn.TABELA_CLASSE_SLOTS * spawn.TABELA_CLASSE_SLOT
    )
    original_mailbox = memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO)

    spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")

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
        spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")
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


def test_main_recusa_rollback_sem_confirmacao_antes_de_conectar(tmp_path: Path) -> None:
    with pytest.raises(SystemExit):
        spawn.main(["--rollback", str(tmp_path / "b.json")])
    with pytest.raises(SystemExit):
        spawn.main(["--rollback", str(tmp_path / "b.json"), "--confirm", "WRITE"])
