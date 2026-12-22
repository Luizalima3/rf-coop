"""Testes offline da cave v8 (hook por vtable) e do injetor (sem Dolphin)."""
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

import instalar_spawn_call_v8 as I  # noqa: E402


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


def mapa_base(cave=b"", mailbox=b"", vtable=None, hook=0x48314A18,
              pool5=0, vivo=0, estado=0,
              idx=I.IDX_ORIGINAL, l3=I.L3_ORIGINAL):
    pool = bytearray(132)
    pool[20:24] = u32(pool5)
    mapa = {
        I.HOOK: u32(hook),
        I.VTABLE_ENTRY: u32(vtable if vtable is not None else I.FUN_8013DD20),
        I.CAVE: cave.ljust(I.CAVE_TAM, b"\x00"),
        I.MAILBOX_PRIV: mailbox.ljust(I.MAILBOX_PRIV_TAM, b"\x00"),
        I.POOL: bytes(pool),
        I.ESTADO_BLOCO + I.SLOT * I.ESTADO_STRIDE + I.ESTADO_OFF: u32(estado),
        I.IDX_ADDR: u32(idx) + u32(l3),
    }
    if pool5:
        mapa[pool5 + 0x260] = u32(vivo)
    return mapa


CAVE = I.CAVE_BIN.read_bytes()


# --- binario da cave ----------------------------------------------------------
def test_cave_bin_verificada():
    r = I.verificar_cave_bin(CAVE)
    assert r["alvo_chamada"] == "0x800A4340"
    assert r["cauda"] == "0x8013DD20"


def test_cave_bin_corrompida_bloqueia():
    ruim = bytearray(CAVE)
    ruim[-4:] = b"\x60\x00\x00\x00"  # nop no lugar da cauda
    with pytest.raises(I.Abortado, match="ultima instrucao"):
        I.verificar_cave_bin(bytes(ruim))


def test_cave_bin_maior_que_regiao_bloqueia():
    with pytest.raises(I.Abortado, match="maior"):
        I.verificar_cave_bin(b"\x60\x00\x00\x00" * 40)


# --- preflight ----------------------------------------------------------------
def test_preflight_ok():
    info = I.preflight(MemFalsa(mapa_base()), CAVE)
    assert info["slot5"]["livre"] is True
    assert info["vtable_0C"] == "0x%08X" % I.FUN_8013DD20


def test_preflight_vtable_divergente_bloqueia():
    d = MemFalsa(mapa_base(vtable=0x8013DD24))
    with pytest.raises(I.Abortado, match="vtable"):
        I.preflight(d, CAVE)


def test_preflight_cave_ocupada_bloqueia():
    d = MemFalsa(mapa_base(cave=b"\x60\x00\x00\x00"))
    with pytest.raises(I.Abortado, match="nao esta zerada"):
        I.preflight(d, CAVE)


def test_preflight_mailbox_ocupada_bloqueia():
    d = MemFalsa(mapa_base(mailbox=u32(1)))
    with pytest.raises(I.Abortado, match="mailbox privada"):
        I.preflight(d, CAVE)


def test_preflight_slot5_ocupado_bloqueia():
    d = MemFalsa(mapa_base(pool5=0x929E8CE0, vivo=1, estado=2))
    with pytest.raises(I.Abortado, match="slot 5"):
        I.preflight(d, CAVE)


# --- aplicar / reverter -------------------------------------------------------
def test_aplicar_e_reverter_restaura_memoria(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    antes = {a: bytes(v) for a, v in d.regioes.items()}
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    sav = tmp_path / "estado.sav"
    sav.write_bytes(b"RFCOOP" * 10)

    backup_path = I.aplicar(d, 1456, CAVE, sav)
    backup = json.loads(backup_path.read_text())
    assert d.read_bytes(I.CAVE, len(CAVE)) == CAVE
    assert I.u32(d, I.VTABLE_ENTRY) == I.CAVE

    I.reverter(d, backup)
    for a, v in antes.items():
        assert bytes(d.regioes[a]) == v


def test_aplicar_frame_parado_bloqueia(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": False})
    with pytest.raises(I.Abortado, match="frame"):
        I.aplicar(d, 1456, CAVE, tmp_path / "x.sav")


def test_reverter_recusa_conflito(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "validar_instancia", lambda d, pid: {"avancando": True})
    monkeypatch.setattr(I, "EVID", tmp_path)
    sav = tmp_path / "e.sav"
    sav.write_bytes(b"x")
    backup = json.loads(I.aplicar(d, 1456, CAVE, sav).read_text())
    d.write_bytes(I.VTABLE_ENTRY, u32(0x8013DD24))  # alguem mexeu depois
    with pytest.raises(I.Abortado, match="conflito"):
        I.reverter(d, backup)


# --- disparo ------------------------------------------------------------------
def test_disparar_exige_cave_instalada():
    d = MemFalsa(mapa_base())
    with pytest.raises(I.Abortado, match="nao esta instalada"):
        I.disparar(d, (1.0, 2.0, 3.0))


def test_disparar_escreve_mailbox():
    d = MemFalsa(mapa_base(vtable=I.CAVE))
    I.disparar(d, (10.0, 20.0, 30.0))
    assert d.read_bytes(I.MAILBOX_PRIV, 16) == struct.pack(">Ifff", 1, 10.0, 20.0, 30.0)


def test_disparar_recusa_mailbox_suja():
    d = MemFalsa(mapa_base(vtable=I.CAVE, mailbox=u32(1)))
    with pytest.raises(I.Abortado, match="flag"):
        I.disparar(d, (0.0, 0.0, 0.0))


def test_disparar_aceita_posicao_antiga_com_flag_zerada():
    d = MemFalsa(mapa_base(vtable=I.CAVE, mailbox=struct.pack(">Ifff", 0, 1.0, 2.0, 3.0)))
    I.disparar(d, (4.0, 5.0, 6.0))
    assert d.read_bytes(I.MAILBOX_PRIV, 16) == struct.pack(">Ifff", 1, 4.0, 5.0, 6.0)


# --- def da classe 0x1B -------------------------------------------------------
def test_def_troca_e_restaura(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "EVID", tmp_path)
    caminho = I.mudar_def_pc00n(d, 1456)
    assert (I.u32(d, I.IDX_ADDR), I.u32(d, I.L3_ADDR)) == (I.IDX_NOVO, I.L3_NOVO)
    backup = json.loads(caminho.read_text())
    I.restaurar_def(d, backup)
    assert (I.u32(d, I.IDX_ADDR), I.u32(d, I.L3_ADDR)) == (I.IDX_ORIGINAL, I.L3_ORIGINAL)


def test_def_ja_alterado_bloqueia(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base(idx=0, l3=2))
    monkeypatch.setattr(I, "EVID", tmp_path)
    with pytest.raises(I.Abortado, match="def 0x1B"):
        I.mudar_def_pc00n(d, 1456)


def test_def_com_outro_ator_classe_bloqueia(tmp_path, monkeypatch):
    mapa = mapa_base()
    pool = bytearray(mapa[I.POOL])
    pool[4:8] = u32(0x929E0000)          # slot 1
    mapa[I.POOL] = bytes(pool)
    mapa[0x929E0000 + 0x260] = u32(1)
    mapa[0x929E0000 + I.ATOR_CLASSE] = bytes([0x1B])
    d = MemFalsa(mapa)
    monkeypatch.setattr(I, "EVID", tmp_path)
    with pytest.raises(I.Abortado, match="classe 0x1B"):
        I.mudar_def_pc00n(d, 1456)


def test_restaurar_def_com_ator_bloqueia(tmp_path, monkeypatch):
    d = MemFalsa(mapa_base())
    monkeypatch.setattr(I, "EVID", tmp_path)
    backup = json.loads(I.mudar_def_pc00n(d, 1456).read_text())
    d.regioes[I.POOL][20:24] = u32(0x929E8CE0)
    d.regioes[0x929E8CE0 + 0x260] = bytearray(u32(1))
    with pytest.raises(I.Abortado, match="NAO"):
        I.restaurar_def(d, backup)


# --- CLI ----------------------------------------------------------------------
def test_cli_sem_pid():
    assert I.main([]) == 2


def test_cli_apply_sem_confirmacao_nao_conecta():
    with patch.object(I, "_conectar") as fake:
        assert I.main(["--pid", "111", "--apply", "--savestate", "x.sav"]) == 2
    fake.assert_not_called()


def test_cli_apply_sem_savestate_nao_conecta(tmp_path):
    with patch.object(I, "_conectar") as fake:
        r = I.main(["--pid", "111", "--apply", "--confirm", "CHAMADA_NATIVA",
                    "--savestate", str(tmp_path / "nada.sav")])
    assert r == 2
    fake.assert_not_called()


def test_cli_disparar_sem_confirmacao_nao_conecta():
    with patch.object(I, "_conectar") as fake:
        assert I.main(["--pid", "111", "--disparar", "--pos", "1", "2", "3"]) == 2
    fake.assert_not_called()


def test_cli_def_sem_confirmacao_nao_conecta():
    with patch.object(I, "_conectar") as fake:
        assert I.main(["--pid", "111", "--def-pc00n"]) == 2
    fake.assert_not_called()
