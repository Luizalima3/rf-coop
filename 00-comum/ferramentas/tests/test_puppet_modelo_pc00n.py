"""Testes offline do puppet_modelo_pc00n (enderecos, plano, valores originais).

Sem Dolphin: valida constantes contra o main.dol local e a logica de
backup/rollback com um stub de memoria. Escritas reais exigem --apply.
"""
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import puppet_modelo_pc00n as M  # noqa: E402


def test_enderecos_do_def():
    assert M.DEF_TABELA == 0x803369D8
    assert M.IDX_ADDR == 0x803369D8 + 0x1B * 0x18 + 0x08
    assert M.L3_ADDR == 0x803369D8 + 0x1B * 0x18 + 0x0C
    assert M.DEF_TABELA + 0x1B * 0x18 == 0x80336C60
    assert M.DEF_TABELA + 0x04 * 0x18 == 0x80336A38


def test_def_contra_main_dol():
    """Os valores originais vêm do DOL, não de memória invertida."""
    dol = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / \
        "original" / "main.dol"
    if not dol.exists():
        pytest.skip("main.dol nao disponivel")
    dados = dol.read_bytes()
    # .data2: off 0x331AE0, VA 0x803359E0
    off = 0x331AE0 + (0x80336C60 - 0x803359E0)
    f0, slot, idx, l3, f10, f14 = struct.unpack_from(">6I", dados, off)
    assert (idx, l3) == (M.IDX_ORIGINAL, M.L3_ORIGINAL)
    off4 = 0x331AE0 + (0x80336A38 - 0x803359E0)
    _, _, idx4, l34, _, _ = struct.unpack_from(">6I", dados, off4)
    assert (idx4, l34) == (M.IDX_NOVO, M.L3_NOVO)


class MemoriaFalsa:
    """Stub com o minimo usado por verificar/plano/rollback."""

    def __init__(self):
        self.mem = {}

    def read_bytes(self, a, n):
        return bytes(self.mem.get(a, b"\x00" * n)).ljust(n, b"\x00")[:n] if \
            a in self.mem else b"\x00" * n

    def write_bytes(self, a, dados):
        self.mem[a] = bytes(dados)


def test_valores_esperados():
    assert M.IDX_ORIGINAL == 0x19 and M.L3_ORIGINAL == 0x0C
    assert M.IDX_NOVO == 0x00 and M.L3_NOVO == 0x02
    assert M.SLOT == 5


def test_plano_cobre_as_tres_regioes():
    info = {"idx_atual": "0x19", "L3_atual": "0x0C"}
    itens = M.plano(info)
    regioes = [i["regiao"] for i in itens]
    assert regioes == ["def_classe_idx", "def_classe_L3",
                       "estado_slot5", "mailbox_spawn"]


def test_hash_backup_deterministico():
    h1 = M._hash_backup(b"\x01", b"\x02", b"\x03", b"\x04")
    h2 = M._hash_backup(b"\x01", b"\x02", b"\x03", b"\x04")
    assert h1 == h2 and len(h1) == 64


def test_restaurar_reescreve_e_verifica():
    d = MemoriaFalsa()
    backup = {
        "idx_hex": "00000019", "l3_hex": "0000000C",
        "estado_slot5_hex": "00" * 8,
        "mailbox_hex": "00" * 0x14,
    }
    M._restaurar(d, backup)  # nao deve levantar
    assert d.mem[M.IDX_ADDR] == b"\x00\x00\x00\x19"
    assert d.mem[M.L3_ADDR] == b"\x00\x00\x00\x0C"
