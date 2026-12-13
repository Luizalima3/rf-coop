"""Testes offline de `slot_livre`/`slot_status`.

Não usam Dolphin, RAM do jogo nem o shim dolphin_memory_engine: apenas um
dublê de leitura com os endereços relevantes.
"""
import importlib.util
from pathlib import Path

P = Path(__file__).resolve().parents[1] / "caves_hooks" / "spawn_pc07_seguro.py"
spec = importlib.util.spec_from_file_location("spawn_pc07_seguro", P)
M = importlib.util.module_from_spec(spec)
spec.loader.exec_module(M)

T = M.T
ESTADO5 = 0x804866FC + 5 * 0x34


class LeitorFalso:
    def __init__(self, memoria):
        self.memoria = memoria

    def read_bytes(self, endereco, n):
        if endereco not in self.memoria:
            raise KeyError("leitura inesperada em 0x%08X" % endereco)
        return self.memoria[endereco][:n]


def leitor(ponteiro, estado):
    return LeitorFalso({
        T + 5 * 4: ponteiro.to_bytes(4, "big"),
        ESTADO5: estado.to_bytes(4, "big"),
    })


def test_ponteiro_pre_alocado_estado0_e_livre():
    d = leitor(0x929E8CE0, 0)
    assert M.slot_status(d) == "livre"
    assert M.slot_livre(d) is True


def test_ponteiro_pre_alocado_estado2_e_ocupado():
    d = leitor(0x929E8CE0, 2)
    assert M.slot_status(d).startswith("ocupado")
    assert M.slot_livre(d) is False


def test_ponteiro_nulo_estado0_e_inconsistente():
    d = leitor(0, 0)
    assert "inconsistente" in M.slot_status(d)
    assert M.slot_livre(d) is False


def test_ponteiro_nulo_estado2_e_ocupado():
    d = leitor(0, 2)
    assert M.slot_status(d).startswith("ocupado")
    assert M.slot_livre(d) is False


class LeitorClasse:
    def __init__(self, base, bytes_classe):
        self.memoria = {base + 0xAC: bytes_classe}

    def read_bytes(self, endereco, n):
        return self.memoria[endereco][:n]


def test_classe_32bits_0x23():
    # 00 00 00 23 deve ser lido como 0x23 (não como o primeiro byte 0x00)
    d = LeitorClasse(0x929E8CE0, b"\x00\x00\x00\x23")
    assert M.classe(d, 0x929E8CE0) == 0x23


def test_classe_32bits_0x1b():
    d = LeitorClasse(0x929E8CE0, b"\x00\x00\x00\x1b")
    assert M.classe(d, 0x929E8CE0) == 0x1B


def test_classe_base_nula():
    assert M.classe(LeitorClasse(0, b"\x00\x00\x00\x23"), 0) == 0
