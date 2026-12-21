"""Testes offline da primeira carga isolada do slot 5 (sem Dolphin)."""
from __future__ import annotations

import struct
import sys
from pathlib import Path
from unittest.mock import patch

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import primeira_carga_slot5 as P  # noqa: E402
import puppet_modelo_pc00n as M  # noqa: E402


class MemFalsa:
    def __init__(self, mapa):
        self.mapa = mapa

    def read_bytes(self, a, n):
        dados = self.mapa.get(a)
        if dados is None or len(dados) < n:
            raise OSError(f"regiao nao mapeada 0x{a:08X}")
        return dados[:n]


# --- savestate ----------------------------------------------------------------
def test_savestate_ausente_bloqueia(tmp_path):
    with pytest.raises(P.Bloqueado, match="nao existe"):
        P.resumo_savestate(tmp_path / "nao_existe.sav")


def test_savestate_registra_hash_e_tamanho(tmp_path):
    caminho = tmp_path / "estado.sav"
    caminho.write_bytes(b"RFCOOP" * 100)
    r = P.resumo_savestate(caminho)
    assert r["tamanho"] == 600 and len(r["sha256"]) == 64
    assert r["caminho"].endswith("estado.sav")


# --- hook ---------------------------------------------------------------------
def test_hook_forma_b_aceita():
    # 0x48314A18 = b 0x80408000 (forma instalada na sessao)
    r = P.verificar_hook(MemFalsa({M.HOOK: struct.pack(">I", 0x48314A18)}))
    assert r["forma"] == "b" and r["destino"] == "0x80408000"


def test_hook_forma_bl_aceita():
    r = P.verificar_hook(MemFalsa({M.HOOK: struct.pack(">I", 0x48314A19)}))
    assert r["forma"] == "bl" and r["destino"] == "0x80408000"


def test_hook_destino_errado_bloqueia():
    with pytest.raises(P.Bloqueado, match="aponta para"):
        P.verificar_hook(MemFalsa({M.HOOK: struct.pack(">I", 0x48000010)}))


def test_hook_nao_branch_bloqueia():
    with pytest.raises(P.Bloqueado, match="nao e branch"):
        P.verificar_hook(MemFalsa({M.HOOK: struct.pack(">I", 0x60000000)}))


# --- CLI ----------------------------------------------------------------------
def test_cli_exige_confirmacao():
    with patch.object(P, "conectar") as fake:
        with pytest.raises(SystemExit):
            P.main(["--pid", "111", "--savestate", "x.sav", "--apply"])
    fake.assert_not_called()


def test_cli_savestate_ausente_nao_conecta(tmp_path):
    with patch.object(P, "conectar") as fake:
        r = P.main(["--pid", "111", "--savestate", str(tmp_path / "nada.sav"),
                    "--apply", "--confirm", "PRIMEIRA_CARGA"])
    assert r == 2
    fake.assert_not_called()


def test_producao_continua_bloqueada():
    """O caminho de producao nao e liberado por esta ferramenta."""
    assert M.REUTILIZACAO_SLOT5_COMPROVADA is False


# --- dispatcher parado (achado do experimento real) ---------------------------
def test_dispatcher_parado_bloqueia(monkeypatch):
    valores = iter([5, 5])
    monkeypatch.setattr(P.M, "u32", lambda dep, end: next(valores))
    monkeypatch.setattr(P.time, "sleep", lambda s: None)
    with pytest.raises(P.Bloqueado, match="dispatcher do hook parado"):
        P.exigir_dispatcher_avancando(MemFalsa({}))


def test_dispatcher_avancando_retorna_delta(monkeypatch):
    valores = iter([10, 16])
    monkeypatch.setattr(P.M, "u32", lambda dep, end: next(valores))
    monkeypatch.setattr(P.time, "sleep", lambda s: None)
    assert P.exigir_dispatcher_avancando(MemFalsa({})) == 6
