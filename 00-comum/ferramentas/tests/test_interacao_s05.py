import struct
import sys
from pathlib import Path

import pytest

F = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(F / "debug"), str(F / "caves_hooks")]
import interacao_s05 as fala


def test_fala_retorno_confere_dono_e_no(tmp_path):
    from types import SimpleNamespace
    d = Memoria()
    d.valores.update({0x804866FC+5*52: 2, fala.NPC+0x260: 1})
    c = SimpleNamespace(d=d, pid=44, cena=12, raiz=0x92A020C0,
                        pasta_interacao=tmp_path, conferir=lambda: None)
    restaurar = fala.bloquear_recriado(c, lambda *a, **k: None)
    assert d.valores[fala.ATIVO] == 0
    d.valores[fala.DONO] = 0
    with pytest.raises(RuntimeError):
        restaurar()
    assert d.escritas == [fala.ATIVO]
    d.valores[fala.DONO] = fala.NPC
    restaurar()
    assert d.valores[fala.ATIVO] == 1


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


@pytest.mark.parametrize("alterar", [None, 0x804896E4, 0x92A0D380, 0x931029F4, fala.DONO, fala.NO])
def test_cauda_so_do_broto_na_mao_local(mem, tmp_path, alterar):
    restaurar = fala.bloquear(mem, 44, tmp_path, lambda *a, **kw: None)
    j, o, n, r = 0x929E48E0, 0x93102980, 0x804896E0, 0x92A0D360
    mem.valores.update({
        fala.LISTA: fala.NO-12, fala.LISTA+4: n, fala.LISTA+8: 3,
        fala.NO-12: fala.NO, fala.NO: n, fala.NO+4: fala.NO-12, n+4: fala.NO, n+8: r,
        r: 0x80355CD0, r+4: 1, r+8: 2, r+16: n, r+32: o,
        0x804863D8: j, j: 0x803500D0, j+112: 0x929FC940, j+0xA48: o,
        j+0xA58: 32, j+0xA50: 0x2E80000, j+0xA4C: 0x2E80000, j+0xA6C: 4,
        0x805711B0: 0x2E80000, o: 0x80355C70, o+0x9C: j, o+0x7C: 1,
        o+0x74: 127, o+0x78: 0x01010000})
    with pytest.raises(RuntimeError):
        fala.conferir(mem, 44)
    if alterar:
        mem.valores[alterar] = 0
        with pytest.raises(RuntimeError):
            restaurar()
        assert mem.escritas == [fala.ATIVO]
    else:
        restaurar()
        assert mem.escritas == [fala.ATIVO]*2


def test_cauda_por_vinculos_sem_enderecos_fixos(mem, tmp_path):
    # F5: a correção não pode depender dos endereços de uma única sessão.
    restaurar = fala.bloquear(mem, 44, tmp_path, lambda *a, **kw: None)
    j, o = 0x929E48E0, 0x93102980
    n, r = fala.NO + 24, 0x92A0D3A0
    mem.valores.update({
        fala.LISTA: fala.NO-12, fala.LISTA+4: n, fala.LISTA+8: 3,
        fala.NO-12: fala.NO, fala.NO: n, fala.NO+4: fala.NO-12, n+4: fala.NO, n+8: r,
        r: 0x80355CD0, r+4: 1, r+8: 2, r+16: n, r+32: o,
        0x804863D8: j, j: 0x803500D0, j+112: 0x929FC940, j+0xA48: o,
        j+0xA58: 32, j+0xA50: 0x2E80000, j+0xA4C: 0x2E80000, j+0xA6C: 4,
        0x805711B0: 0x2E80000, o: 0x80355C70, o+0x9C: j, o+0x7C: 1,
        o+0x74: 127, o+0x78: 0x01010000})
    restaurar()
    assert mem.escritas == [fala.ATIVO]*2


def test_recusa_registra_valores(mem, tmp_path):
    eventos = []
    restaurar = fala.bloquear(mem, 44, tmp_path,
                              lambda tipo, **d: eventos.append(dict(tipo=tipo, **d)))
    mem.valores[fala.LISTA+4] = 0xDEAD
    with pytest.raises(RuntimeError):
        restaurar()
    recusa = [e for e in eventos if e["tipo"] == "interacao_restauracao_recusada"]
    assert len(recusa) == 1 and recusa[0]["lista_mais4"] == 0xDEAD
    assert recusa[0]["quadro"] == 1502348 and recusa[0]["pid"] == 44
    assert mem.escritas == [fala.ATIVO]
