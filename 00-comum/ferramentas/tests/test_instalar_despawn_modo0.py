# -*- coding: utf-8 -*-
"""Testes offline do instalador da estrategia B (despawn em modo 0) - T74."""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/caves_hooks"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import instalar_despawn_modo0 as I  # noqa: E402
import gerar_despawn_modo0 as GEN  # noqa: E402


class MemFalsa:
    def __init__(self, mapa=None):
        self.regioes = {a: bytearray(v) for a, v in (mapa or {}).items()}

    def read_bytes(self, a, n):
        for base, dados in self.regioes.items():
            if base <= a and a + n <= base + len(dados):
                return bytes(dados[a - base:a - base + n])
        raise OSError(f"regiao nao mapeada 0x{a:08X} ({n} bytes)")

    def write_bytes(self, a, dados):
        for base, reg in self.regioes.items():
            if base <= a and a + len(dados) <= base + len(reg):
                reg[a - base:a - base + len(dados)] = dados
                return
        raise OSError(f"escrita fora de regiao mapeada 0x{a:08X}")


def u32(v):
    return struct.pack(">I", v)


def _caves():
    return {I.CAVE1: b"".join(struct.pack(">I", w) for w in GEN.cave(I.CAVE1, GEN.ALVO1, GEN.VOLTA1)),
            I.CAVE2: b"".join(struct.pack(">I", w) for w in GEN.cave(I.CAVE2, GEN.ALVO2, GEN.VOLTA2))}


CAVES = _caves()


def mapa_base(site1=None, cave=b"", puppet_vivo=True, l2_handle=1007):
    p0, p5 = 0x929E48E0, 0x929E8CE0
    pool = bytearray(132)
    pool[0:4] = u32(p0)
    pool[20:24] = u32(p5)
    return {
        I.SITES[0]["endereco"]: u32(site1 if site1 is not None else I.SITES[0]["original"]),
        I.SITES[1]["endereco"]: u32(I.SITES[1]["original"]),
        I.CAVE: cave.ljust(I.CAVE_TAM, b"\x00"),
        I.DEF_TABELA + I.CLASSE_SLOT5 * I.TAM_DEF + 8: u32(0) + u32(2),
        I.TABELA_L12: u32(0),
        I.POOL: bytes(pool),
        p0 + 0xA4: bytes([0, 0]), p0 + 0xA8: bytes([0]), p0 + 0xFC: bytes([2]),
        p5 + 0xA4: bytes([0, 0]), p5 + 0xA8: bytes([0]), p5 + 0xFC: bytes([2]),
        p5 + 0x260: u32(1 if puppet_vivo else 0),
        0x80489790: u32(0) + u32(0) + u32(0x91934700),
        0x91934700: u32(0x91920000),
        0x91934700 + 0x10: u32(0),
        0x91934700 + 0x18: u32(2),
        0x91934700 + 0x1C: u32(1),
        0x80469958: u32(0x80489790),
        0x80469958 + 0x1C: u32(l2_handle),
        0x80469958 + 0x20: u32(2),
        0x80469958 + 0x24: u32(1),
        0x8046A200 + 2 * 0x14: u32(0) + u32(0) + u32(0) + u32(1),
    }


def test_carregar_caves_gera_quando_bin_ausente(tmp_path, monkeypatch):
    monkeypatch.setattr(I, "BINS", tmp_path)
    caves = I.carregar_caves()
    assert caves[I.CAVE1] == CAVES[I.CAVE1]
    assert caves[I.CAVE2] == CAVES[I.CAVE2]


# --- preflight ----------------------------------------------------------------
def test_preflight_ok():
    info = I.preflight(MemFalsa(mapa_base()), CAVES)
    assert info["cave_zerada"] is True


def test_preflight_site_divergente_bloqueia():
    with pytest.raises(I.Abortado, match="0x80073440"):
        I.preflight(MemFalsa(mapa_base(site1=0x48000010)), CAVES)


def test_preflight_cave_ocupada_bloqueia():
    with pytest.raises(I.Abortado, match="nao esta zerada"):
        I.preflight(MemFalsa(mapa_base(cave=b"\x60\x00\x00\x00")), CAVES)


# --- guardas ------------------------------------------------------------------
def test_guardas_aprovam_estado_com_puppet():
    g = I.avaliar_guardas(MemFalsa(mapa_base()))
    assert g["ids_def"] == g["ids_puppet"] == (0, 0, 2)
    assert g["contadores"] == {"L1": 2, "L2": 2, "L3": 1}
    assert g["handles"]["L2"] == 1007
    assert g["permitido"] is True and g["motivos"] == []


def test_guarda_aborta_handle_l2_sentinela():
    g = I.avaliar_guardas(MemFalsa(mapa_base(l2_handle=0xFFFFFFFF)))
    assert g["permitido"] is False
    assert any("handle invalido para L2" in m for m in g["motivos"])


def test_guarda_aborta_puppet_nao_vivo():
    g = I.avaliar_guardas(MemFalsa(mapa_base(puppet_vivo=False)))
    assert g["permitido"] is False
    assert any("aquisicao" in m for m in g["motivos"])


# --- aplicar / reverter -------------------------------------------------------
def test_aplicar_e_reverter(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    antes = {a: bytes(v) for a, v in d.regioes.items()}
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")

    backup = json.loads(I.aplicar(d, 10832, CAVES, sav).read_text())
    assert backup["estrategia"] == "B"
    assert I.u32(d, I.SITES[0]["endereco"]) == 0x48399C41
    assert I.u32(d, I.SITES[1]["endereco"]) == 0x48399C65

    I.reverter(d, backup)
    for a, v in antes.items():
        assert bytes(d.regioes[a]) == v


def test_aplicar_aborta_quando_guarda_falha(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base(l2_handle=0xFFFFFFFF))
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")
    with pytest.raises(I.Abortado, match="guardas"):
        I.aplicar(d, 10832, CAVES, sav)
    assert I.u32(d, I.SITES[0]["endereco"]) == I.SITES[0]["original"]


def test_reverter_recusa_conflito(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")
    backup = json.loads(I.aplicar(d, 10832, CAVES, sav).read_text())
    d.write_bytes(I.SITES[0]["endereco"], u32(0x48000010))
    with pytest.raises(I.Abortado, match="conflito"):
        I.reverter(d, backup)


# --- CLI ----------------------------------------------------------------------
def test_cli_apply_sem_confirmacao():
    assert I.main(["--pid", "111", "--apply"]) == 2


def test_cli_apply_sem_savestate(tmp_path):
    assert I.main(["--pid", "111", "--apply", "--confirm", "DESPAWN_MODO0",
                   "--savestate", str(tmp_path / "nada.sav")]) == 2
