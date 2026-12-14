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
        self.falhar_sempre_em: set[int] = set()
        self.falhar_uma_vez_em: set[int] = set()
        self.falhar_verificacao_em: dict[int, int] = {}
        self.corromper_leitura_apos_escrita_em: dict[int, int] = {}
        self.escritas_por_endereco: dict[int, int] = {}
        self.leituras = 0
        self.mutacoes_por_leitura: dict[int, tuple[int, bytes]] = {}
        self._verificacao_corrompida = False

    def read_bytes(self, endereco: int, tamanho: int) -> bytes:
        self.leituras += 1
        if self.leituras in self.mutacoes_por_leitura:
            alvo, dados = self.mutacoes_por_leitura.pop(self.leituras)
            for i, byte in enumerate(dados):
                self.dados[alvo + i] = byte
        dados = bytes(self.dados.get(endereco + i, 0) for i in range(tamanho))
        restantes = self.falhar_verificacao_em.get(endereco, 0)
        if restantes > 0:
            self.falhar_verificacao_em[endereco] = restantes - 1
            return bytes(tamanho)  # forca divergencia na verificacao
        restantes = self.corromper_leitura_apos_escrita_em.get(endereco, 0)
        if restantes > 0 and self.escritas_por_endereco.get(endereco, 0) > 0:
            self.corromper_leitura_apos_escrita_em[endereco] = restantes - 1
            return bytes(tamanho)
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
        if endereco in self.falhar_sempre_em:
            raise RuntimeError(f"falha permanente simulada em 0x{endereco:08X}")
        if endereco in self.falhar_uma_vez_em:
            self.falhar_uma_vez_em.discard(endereco)
            raise RuntimeError(f"falha transitoria simulada em 0x{endereco:08X}")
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
        self.escritas_por_endereco[endereco] = self.escritas_por_endereco.get(endereco, 0) + 1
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


def test_escrita_parcial_com_erro_na_segunda_regiao_nao_sobrescreve(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.endereco_classe(5), b"\x08\x00")
    memoria.preencher(spawn.MAILBOX, b"\x22" * spawn.MAILBOX_TAMANHO)
    classe_original = memoria.read_bytes(spawn.endereco_classe(5), 2)
    memoria.falha_parcial_na_escrita = 2  # 1a escrita ok; 2a grava metade e levanta
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    # a classe (estado inequivoco) foi restaurada; a mailbox parcial virou conflito
    assert memoria.read_bytes(spawn.endereco_classe(5), 2) == classe_original
    recuperacao = json.loads((tmp_path / "b_recuperacao.json").read_text(encoding="utf-8"))
    conflitos = [e for e in recuperacao["regioes"] if e["status"] == "conflito"]
    assert [e["regiao"] for e in conflitos] == ["mailbox_spawn"]
    assert conflitos[0]["atual_hex"] != conflitos[0]["original_hex"]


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
    with pytest.raises(ValueError, match="corrompido"):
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


# ---------- snapshot unico, validacao do backup e falha no rollback ----------

def test_backup_e_rollback_usam_o_mesmo_snapshot(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    original_tabela = memoria.read_bytes(
        spawn.TABELA_CLASSE_BASE, spawn.TABELA_CLASSE_SLOTS * spawn.TABELA_CLASSE_SLOT
    )
    original_mailbox = memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO)

    spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    backup = json.loads((tmp_path / "b.json").read_text(encoding="utf-8"))
    assert backup["tabela_classe"]["hex"] == original_tabela.hex()
    assert backup["mailbox"]["hex"] == original_mailbox.hex()

    # altera um slot NAO relacionado: o rollback localizado deve preserva-lo.
    externo = spawn.TABELA_CLASSE_BASE + 0x35  # campo de classe do slot 0
    memoria.preencher(externo, b"\xAB\xCD")
    spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")

    assert memoria.read_bytes(spawn.endereco_classe(5), 2) == original_tabela[5 * 0x38 + 0x35:5 * 0x38 + 0x37]
    assert memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO) == original_mailbox
    assert memoria.read_bytes(externo, 2) == b"\xAB\xCD"  # alteracao externa preservada


def test_conflito_no_campo_alterado_nao_sobrescreve(tmp_path: Path) -> None:
    memoria, _ = _backup_aplicado(tmp_path)
    alvo = spawn.endereco_classe(5)
    memoria.preencher(alvo, b"\x77\x88")  # alteracao externa no campo da operacao
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")
    assert memoria.read_bytes(alvo, 2) == b"\x77\x88"  # nao sobrescreveu
    recuperacao = json.loads((tmp_path / "b_recuperacao.json").read_text(encoding="utf-8"))
    conflitos = [e for e in recuperacao["regioes"] if e["status"] == "conflito"]
    assert [e["regiao"] for e in conflitos] == ["tabela_classe"]
    assert conflitos[0]["atual_hex"] == "7788"
    assert conflitos[0]["original_hex"]


def test_conflito_na_mailbox_nao_sobrescreve(tmp_path: Path) -> None:
    memoria, _ = _backup_aplicado(tmp_path)
    memoria.preencher(spawn.MAILBOX, b"\x11\x22\x33\x44")
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")
    assert memoria.read_bytes(spawn.MAILBOX, 4) == b"\x11\x22\x33\x44"


def _backup_aplicado(tmp_path: Path) -> tuple[MemoriaEsparsa, dict]:
    memoria = MemoriaEsparsa()
    spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    return memoria, json.loads((tmp_path / "b.json").read_text(encoding="utf-8"))


def _alterar(backup: dict, caminho: tuple, valor) -> None:
    atual = backup
    for chave in caminho[:-1]:
        atual = atual[chave]
    atual[caminho[-1]] = valor


@pytest.mark.parametrize(
    ("caminho", "valor"),
    [
        (("tabela_classe", "base"), "0x8049B100"),
        (("tabela_classe", "stride"), "0x40"),
        (("tabela_classe", "slots"), 0),
        (("tabela_classe", "slots"), 34),
        (("tabela_classe", "hex"), "00"),
        (("mailbox", "base"), "0x80408224"),
        (("mailbox", "hex"), "00"),
        (("sha256",), "0" * 64),
    ],
)
def test_backup_invalido_recusa_antes_de_restaurar(
    tmp_path: Path, caminho: tuple, valor
) -> None:
    memoria, backup = _backup_aplicado(tmp_path)
    _alterar(backup, caminho, valor)
    (tmp_path / "b.json").write_text(json.dumps(backup), encoding="utf-8")
    escritas_antes = len(memoria.escritas)
    with pytest.raises(ValueError):
        spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")
    assert len(memoria.escritas) == escritas_antes


def test_falha_no_rollback_automatico_grava_recuperacao(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    memoria.preencher(spawn.endereco_classe(5), b"\x08\x00")
    original = memoria.read_bytes(
        spawn.TABELA_CLASSE_BASE, spawn.TABELA_CLASSE_SLOTS * spawn.TABELA_CLASSE_SLOT
    )
    # a mailbox e escrita pela metade e a chamada levanta -> estado ambiguo
    memoria.falha_parcial_na_escrita = 2
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.read_bytes(spawn.TABELA_CLASSE_BASE, len(original)) == original
    recuperacao = json.loads((tmp_path / "b_recuperacao.json").read_text(encoding="utf-8"))
    conflitos = [e for e in recuperacao["regioes"] if e["status"] == "conflito"]
    assert [e["regiao"] for e in conflitos] == ["mailbox_spawn"]
    assert conflitos[0]["atual_hex"] is not None
    assert conflitos[0]["original_hex"] == "00" * spawn.MAILBOX_TAMANHO


def test_falha_no_rollback_manual_grava_recuperacao(tmp_path: Path) -> None:
    memoria, _ = _backup_aplicado(tmp_path)
    memoria.falhar_sempre_em = {spawn.MAILBOX}
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")
    recuperacao = json.loads((tmp_path / "b_recuperacao.json").read_text(encoding="utf-8"))
    pendentes = [e for e in recuperacao["regioes"] if e["status"] == "pendente"]
    assert [e["regiao"] for e in pendentes] == ["mailbox_spawn"]
    assert pendentes[0]["erro"]


def test_retentativa_recupera_rollback_transitorio(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    original_tabela = memoria.read_bytes(
        spawn.TABELA_CLASSE_BASE, spawn.TABELA_CLASSE_SLOTS * spawn.TABELA_CLASSE_SLOT
    )
    original_mailbox = memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO)
    memoria.falhar_na_escrita = 2  # 2a escrita (mailbox) falha -> dispara rollback
    memoria.falhar_uma_vez_em = {spawn.endereco_classe(5)}  # 1a restauracao falha; retry ok
    with pytest.raises(RuntimeError, match="rollback automatico concluido"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.read_bytes(spawn.TABELA_CLASSE_BASE, len(original_tabela)) == original_tabela
    assert memoria.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAMANHO) == original_mailbox
    assert not (tmp_path / "b_recuperacao.json").exists()

# ---------- _restaurar: matriz de falhas ----------

def _snapshot_com_estado_esperado(memoria: MemoriaEsparsa):
    snap = spawn.ler_snapshot(memoria)
    memoria.preencher(spawn.endereco_classe(5), spawn.VALOR_CLASSE)
    memoria.preencher(spawn.MAILBOX, spawn.VALOR_MAILBOX)
    return snap


def test_restauracao_com_escrita_parcial_na_primeira_regiao(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    snap = _snapshot_com_estado_esperado(memoria)
    memoria.falha_parcial_na_escrita = 1  # tabela: grava metade e levanta; retry ok
    spawn._restaurar(memoria, snap, tmp_path / "b.json", 5)
    assert memoria.read_bytes(spawn.endereco_classe(5), 2) == snap.tabela[5 * 0x38 + 0x35:5 * 0x38 + 0x37]
    assert memoria.read_bytes(spawn.MAILBOX, len(snap.mailbox)) == snap.mailbox
    assert not (tmp_path / "b_recuperacao.json").exists()


def test_restauracao_com_escrita_parcial_na_segunda_regiao_vira_conflito(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    snap = _snapshot_com_estado_esperado(memoria)
    memoria.falha_parcial_na_escrita = 2  # mailbox: grava metade e levanta
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn._restaurar(memoria, snap, tmp_path / "b.json", 5)
    # estado ambiguo nao e sobrescrito as cegas; recuperacao registra os bytes
    recuperacao = json.loads((tmp_path / "b_recuperacao.json").read_text(encoding="utf-8"))
    conflitos = [e for e in recuperacao["regioes"] if e["status"] == "conflito"]
    assert [e["regiao"] for e in conflitos] == ["mailbox_spawn"]
    assert conflitos[0]["atual_hex"] != conflitos[0]["original_hex"]
    assert conflitos[0]["esperado_hex"] == spawn.VALOR_MAILBOX.hex()


def test_restauracao_com_falha_de_verificacao_apos_escrita(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    snap = _snapshot_com_estado_esperado(memoria)
    memoria.corromper_leitura_apos_escrita_em = {spawn.MAILBOX: 1}  # verificacao falha; retry ok
    spawn._restaurar(memoria, snap, tmp_path / "b.json", 5)
    assert memoria.read_bytes(spawn.MAILBOX, len(snap.mailbox)) == snap.mailbox
    assert not (tmp_path / "b_recuperacao.json").exists()


def test_restauracao_falha_permanente_nas_duas_regioes(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    snap = _snapshot_com_estado_esperado(memoria)
    memoria.falhar_sempre_em = {spawn.endereco_classe(5), spawn.MAILBOX}
    with pytest.raises(RuntimeError, match="INCOMPLETO") as info:
        spawn._restaurar(memoria, snap, tmp_path / "b.json", 5)
    assert "tabela_classe" in str(info.value) and "mailbox_spawn" in str(info.value)
    recuperacao = json.loads((tmp_path / "b_recuperacao.json").read_text(encoding="utf-8"))
    regioes = {e["regiao"]: e for e in recuperacao["regioes"]}
    assert regioes["tabela_classe"]["status"] == "pendente"
    assert regioes["mailbox_spawn"]["status"] == "pendente"
    assert regioes["tabela_classe"]["original_hex"] == snap.tabela[5 * 0x38 + 0x35:5 * 0x38 + 0x37].hex()
    assert regioes["mailbox_spawn"]["original_hex"] == snap.mailbox.hex()
    assert regioes["tabela_classe"]["endereco"] == f"0x{spawn.endereco_classe(5):08X}"
    assert regioes["tabela_classe"]["tentativas"] == spawn.TENTATIVAS_RESTAURACAO


def test_restauracao_com_falha_ao_gravar_recuperacao_preserva_bytes(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    snap = _snapshot_com_estado_esperado(memoria)
    memoria.falhar_sempre_em = {spawn.endereco_classe(5), spawn.MAILBOX}
    caminho = tmp_path / "diretorio_inexistente" / "b.json"
    with pytest.raises(RuntimeError) as info:
        spawn._restaurar(memoria, snap, caminho, 5)
    mensagem = str(info.value)
    assert "INCOMPLETO" in mensagem
    assert "FALHA ao gravar recuperacao" in mensagem
    assert snap.tabela[5 * 0x38 + 0x35:5 * 0x38 + 0x37].hex() in mensagem
    assert snap.mailbox.hex() in mensagem


# ---------- formato do backup (Task 2) ----------

REMOVER = object()


@pytest.mark.parametrize(
    ("caminho", "valor"),
    [
        (("mailbox",), REMOVER),
        (("quando",), REMOVER),
        (("quando",), 123),
        (("extra",), 1),
        (("tabela_classe", "extra"), 1),
        (("tabela_classe", "slots"), "33"),
        (("tabela_classe", "slots"), 33.0),
        (("tabela_classe", "slots"), True),
        (("tabela_classe", "base"), 0x8049B000),
        (("tabela_classe", "base"), "8049B000"),
        (("tabela_classe", "base"), "0xZZ"),
        (("tabela_classe", "stride"), 0x38),
        (("tabela_classe", "hex"), "zz"),
        (("tabela_classe", "hex"), "0"),
        (("mailbox", "hex"), "00" * 0x13),
        (("sha256",), 123),
        (("sha256",), "abc"),
    ],
)
def test_backup_malformado_recusa_sem_escrever(
    tmp_path: Path, caminho: tuple, valor
) -> None:
    memoria, backup = _backup_aplicado(tmp_path)
    atual = backup
    for chave in caminho[:-1]:
        atual = atual[chave]
    if valor is REMOVER:
        del atual[caminho[-1]]
    else:
        atual[caminho[-1]] = valor
    (tmp_path / "b.json").write_text(json.dumps(backup), encoding="utf-8")
    escritas_antes = len(memoria.escritas)
    with pytest.raises(ValueError):
        spawn.rollback(memoria, tmp_path / "b.json", "ROLLBACK")
    assert len(memoria.escritas) == escritas_antes


def test_backup_que_nao_e_objeto_e_recusado() -> None:
    with pytest.raises(ValueError):
        spawn.Snapshot.de_backup([])
    with pytest.raises(ValueError):
        spawn.Snapshot.de_backup("texto")

# ---------- canonicalidade de enderecos/stride e arquivos invalidos ----------

@pytest.mark.parametrize(
    "valor",
    [
        "8049B000",
        "0X8049B000",
        "0x08049B000",
        "0x8049b000",
        " 0x8049B000",
        "0x8049B000 ",
        "+0x8049B000",
        0x8049B000,
        None,
    ],
)
def test_endereco_nao_canonico_e_rejeitado(valor) -> None:
    with pytest.raises(ValueError):
        spawn._validar_endereco(valor, 0x8049B000, "teste")


def test_endereco_canonico_e_aceito() -> None:
    assert spawn._validar_endereco("0x8049B000", 0x8049B000, "teste") == 0x8049B000
    assert spawn._validar_endereco("0x80408220", 0x80408220, "teste") == 0x80408220


@pytest.mark.parametrize("stride", ["0x038", "0X38", "38", " 0x38", 0x38, None])
def test_stride_nao_canonico_e_rejeitado(tmp_path: Path, stride) -> None:
    _, backup = _backup_aplicado(tmp_path)
    backup["tabela_classe"]["stride"] = stride
    with pytest.raises(ValueError):
        spawn.Snapshot.de_backup(backup)


@pytest.mark.parametrize("valor", ["AA", "a A", "0x00", "zz"])
def test_hex_nao_canonico_e_rejeitado(valor) -> None:
    with pytest.raises(ValueError):
        spawn._validar_hex(valor, 1, "teste")


@pytest.mark.parametrize(
    "conteudo",
    [
        b"",                      # arquivo vazio
        b"{",                     # JSON truncado
        b"[]",                    # lista em vez de objeto
        b"\xff\xfe\x00\x01",       # codificacao invalida
    ],
)
def test_arquivo_de_backup_invalido_recusa_sem_escrever(
    tmp_path: Path, conteudo: bytes
) -> None:
    memoria = MemoriaEsparsa()
    caminho = tmp_path / "b.json"
    caminho.write_bytes(conteudo)
    with pytest.raises(ValueError):
        spawn.rollback(memoria, caminho, "ROLLBACK")
    assert memoria.escritas == []

# ---------- concorrencia: alteracao externa entre snapshot e gravacao ----------

def test_alteracao_externa_no_campo_antes_da_gravacao_nao_e_sobrescrita(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    alvo = spawn.endereco_classe(5)
    # leitura 3 = revalidacao do campo de classe, antes de qualquer escrita
    memoria.mutacoes_por_leitura[3] = (alvo, b"\x77\x88")
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.escritas == []  # nada foi gravado
    assert memoria.read_bytes(alvo, 2) == b"\x77\x88"  # alteracao externa preservada


def test_alteracao_externa_na_mailbox_apos_a_primeira_escrita(tmp_path: Path) -> None:
    memoria = MemoriaEsparsa()
    alvo = spawn.endereco_classe(5)
    original = memoria.read_bytes(alvo, 2)
    # leitura 5 = revalidacao da mailbox, depois da escrita da classe
    memoria.mutacoes_por_leitura[5] = (spawn.MAILBOX, b"\x11\x22\x33\x44")
    with pytest.raises(RuntimeError, match="INCOMPLETO"):
        spawn.aplicar(memoria, tmp_path / "b.json", "WRITE")
    assert memoria.read_bytes(alvo, 2) == original  # classe restaurada
    assert memoria.read_bytes(spawn.MAILBOX, 4) == b"\x11\x22\x33\x44"  # externo preservado
