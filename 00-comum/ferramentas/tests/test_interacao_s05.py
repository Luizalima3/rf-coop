import struct
import sys
from pathlib import Path

import pytest

F = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(F / "debug"), str(F / "caves_hooks")]
import interacao_s05 as fala


class Memoria:
    def __init__(self):
        self.valores = {
            fala.CANDIDATO: 0x80355AE8,
            fala.DONO: fala.NPC,
            fala.NPC + 0x70: 0x92A07FC0, fala.NPC + 0x268: fala.CANDIDATO,
            0x805706E8: 12, 0x80570FF4: 1502348, fala.CANDIDATO + 4: 1,
            fala.CANDIDATO + 16: fala.NO, fala.LISTA + 4: fala.NO,
            fala.NO + 8: fala.CANDIDATO, fala.ATIVO: 1,
        }
        self.escritas = []

    def get_pid(self):
        return 44

    def read_bytes(self, a, n):
        if a == 0x8049912A:
            return b"!"
        return struct.pack(">I", self.valores.get(a, 0))[:n]

    def write_bytes(self, a, dados):
        self.escritas.append(a)
        self.valores[a] = struct.unpack(">I", dados)[0]


@pytest.fixture
def mem(monkeypatch):
    monkeypatch.setattr(fala.delta, "validar_puppet", lambda d: (fala.NPC, []))
    return Memoria()


def test_reverte_so_o_registro_do_puppet(mem, tmp_path):
    original = mem.valores.copy()
    restaurar = fala.bloquear(mem, 44, tmp_path, lambda *a, **kw: None)
    assert mem.valores[fala.ATIVO] == 0
    assert len(list(tmp_path.glob("interacao_*.json"))) == 1
    restaurar()
    assert mem.valores == original and mem.escritas == [fala.ATIVO]*2


@pytest.mark.parametrize("a,v", [(fala.DONO, 0x929EA3A0), (fala.NPC+0x268, 0), (fala.NO+8, 0),
                                  (fala.ATIVO, 0), (fala.ALVO, fala.CANDIDATO), (fala.CANDIDATO, 0),
                                  (0x804B152C, 1), (0x80570FF4, 1502349)])
def test_recusa_registro_divergente(mem, tmp_path, a, v):
    mem.valores[a] = v
    with pytest.raises(RuntimeError):
        fala.bloquear(mem, 44, tmp_path, lambda *a, **kw: None)
    assert not mem.escritas


@pytest.mark.parametrize("campo", [fala.NPC+0x268, fala.DONO])
def test_nao_restaura_sobre_outro_ator(mem, tmp_path, campo):
    restaurar = fala.bloquear(mem, 44, tmp_path, lambda *a, **kw: None)
    mem.valores[campo] = 0
    with pytest.raises(RuntimeError):
        restaurar()
    assert mem.escritas == [fala.ATIVO]


def test_identificar_slot_exige_vinculo_reciproco():
    from verificar_eventos_s05 import identificar_slot
    dados = bytes.fromhex("80355ae8") + bytes(28) + struct.pack(">I", fala.NPC)
    ator = (5, 2, fala.NPC, fala.CANDIDATO, 0x92A07FC0)
    outro = (7, 2, 0x929EA3A0, 0x92A07F20, 0x92A020C0)
    assert identificar_slot(fala.CANDIDATO, dados, [ator, outro]) == 5
    assert identificar_slot(outro[3], dados, [ator, outro]) is None
    assert identificar_slot(fala.CANDIDATO, dados, [ator, ator]) is None
    assert identificar_slot(fala.CANDIDATO, dados, [(5, 0, *ator[2:])]) is None
