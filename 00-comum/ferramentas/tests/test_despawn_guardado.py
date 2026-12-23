"""Testes offline do patch de despawn guardado (estrategia D da T59)."""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path
from unittest.mock import patch

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/caves_hooks"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import instalar_despawn_guardado as I  # noqa: E402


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


def mapa_base(site1=None, site2=None, cave=b""):
    p0, p5 = 0x929E48E0, 0x929E8CE0
    pool = bytearray(132)
    pool[0:4] = u32(p0)
    pool[20:24] = u32(p5)
    return {
        I.SITES[0]["endereco"]: u32(site1 if site1 is not None else I.SITES[0]["original"]),
        I.SITES[1]["endereco"]: u32(site2 if site2 is not None else I.SITES[1]["original"]),
        I.CAVE: cave.ljust(I.CAVE_TAM, b"\x00"),
        I.DEF_TABELA + I.CLASSE_SLOT5 * I.TAM_DEF + 8: u32(0) + u32(2),
        I.TABELA_L12: u32(0),
        I.POOL: bytes(pool),
        p0 + 0xA4: u32(0),                  # IDs sao palavras de 32 bits (T75)
        p0 + 0xA8: u32(0),
        p0 + 0xFC: u32(2),
        p5 + 0xA4: u32(0),
        p5 + 0xA8: u32(0),
        p5 + 0xFC: u32(2),
        p5 + 0x260: u32(1),                 # puppet vivo
        # L1 id 0: lista ligada -> no 0x80489790 -> objeto 0x91934700
        I.GESTOR_L1: u32(0x80489790),
        0x80489790: u32(0) + u32(0) + u32(0x91934700),
        0x91934700: u32(0x91920000),        # handle
        0x91934700 + 0x10: u32(0),          # id
        0x91934700 + 0x18: u32(3),          # contador
        0x91934700 + 0x1C: u32(1),          # flag
        # L2 id 0: base 0x80469958; handle +0x1C, contador +0x20
        I.GESTOR_L1 + 0x1C: u32(1007),
        I.GESTOR_L1 + 0x20: u32(3),
        I.GESTOR_L1 + 0x24: u32(1),
        # L3 id 2: entrada completa; contador em +0xC
        I.GESTOR_L3 + 2 * 0x14: u32(0) + u32(0) + u32(0) + u32(3),
    }


CAVES = {I.CAVE1: (I.BINS / "despawn_guardado_1.bin").read_bytes(),
         I.CAVE2: (I.BINS / "despawn_guardado_2.bin").read_bytes()}


# --- caves --------------------------------------------------------------------
def test_caves_apontam_para_original_e_retorno():
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_32 | capstone.CS_MODE_BIG_ENDIAN)
    for cave_end, alvo_original, retorno in (
            (I.CAVE1, 0x80057C10, 0x80073444),
            (I.CAVE2, 0x80058F78, 0x80073460)):
        ins = list(md.disasm(CAVES[cave_end], cave_end))
        assert ins[0].mnemonic == "cmpwi" and ins[0].op_str == "r28, 5"
        assert ins[2].mnemonic == "bl" and int(ins[2].op_str, 16) == alvo_original
        assert ins[-1].mnemonic == "b" and int(ins[-1].op_str, 16) == retorno


# --- preflight ----------------------------------------------------------------
def test_preflight_ok():
    info = I.preflight(MemFalsa(mapa_base()), CAVES)
    assert info["cave_zerada"] is True


def test_preflight_site_divergente_bloqueia():
    d = MemFalsa(mapa_base(site1=0x48000010))
    with pytest.raises(I.Abortado, match="0x80073440"):
        I.preflight(d, CAVES)


def test_preflight_cave_ocupada_bloqueia():
    d = MemFalsa(mapa_base(cave=b"\x60\x00\x00\x00"))
    with pytest.raises(I.Abortado, match="nao esta zerada"):
        I.preflight(d, CAVES)


# --- guardas ------------------------------------------------------------------
def test_guarda_atual_bloqueia_modo1_compartilhado():
    g = I.avaliar_guardas(MemFalsa(mapa_base()))
    assert g["ids_def"] == g["ids_puppet"] == g["ids_player"] == (0, 0, 2)
    assert g["guarda"]["permitido"] is False
    assert any("Player" in x for x in g["guarda"]["riscos"])
    # Leituras canonicas: L1 pela lista e L2 em 0x80469958+0x20 (id 0).
    assert g["contadores"] == {"L1": 3, "L2": 3, "L3": 3}
    assert g["handles"]["L2"] == 1007
    assert g["motivos"] == [] and g["permitido"] is True


# --- aplicar / reverter -------------------------------------------------------
def test_aplicar_e_reverter(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    antes = {a: bytes(v) for a, v in d.regioes.items()}
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")

    backup = json.loads(I.aplicar(d, 10832, CAVES, sav).read_text())
    assert I.u32(d, I.SITES[0]["endereco"]) == I.codificar_branch(
        I.SITES[0]["endereco"], I.CAVE1, link=False)
    assert I.u32(d, I.SITES[1]["endereco"]) == I.codificar_branch(
        I.SITES[1]["endereco"], I.CAVE2, link=False)

    I.reverter(d, backup)
    for a, v in antes.items():
        assert bytes(d.regioes[a]) == v


def test_aplicar_aborta_ownership_invalido(tmp_path, monkeypatch):
    mapa = mapa_base()
    mapa[I.GESTOR_L1 + 0x1C] = u32(0xFFFFFFFF)   # handle L2 sentinela
    d = MemFalsa(mapa)
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")
    with pytest.raises(I.Abortado, match="ownership"):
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
    assert I.main(["--pid", "111", "--apply", "--confirm", "DESPAWN_GUARDADO",
                   "--savestate", str(tmp_path / "nada.sav")]) == 2
