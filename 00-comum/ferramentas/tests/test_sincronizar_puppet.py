"""Testes offline da identificação dinâmica e do registro da sincronização."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))
import sincronizar_puppet as sp  # noqa: E402


def test_correlacao_basica():
    assert abs(sp.correlacao([1, 2, 3], [1, 2, 3]) - 1.0) < 1e-9
    assert abs(sp.correlacao([1, 2, 3], [3, 2, 1]) + 1.0) < 1e-9
    assert sp.correlacao([1, 1, 1], [1, 2, 3]) == 0.0
    assert sp.correlacao([], []) == 0.0


def test_historico_identifica_slot_que_segue_o_stick():
    h = sp.HistoricoSlot(3)
    x = 0.0
    for i in range(30):
        stick = 1.0 if i % 2 == 0 else 0.0
        x += 0.5 * stick
        h.amostrar(stick, [x, 0.0, 0.0])
    assert h.amostras_moveis >= 10
    assert h.correlacao > 0.5
    assert h.confiavel(10, 0.5)


def test_historico_recusa_slot_parado():
    h = sp.HistoricoSlot(7)
    for _ in range(30):
        h.amostrar(1.0, [10.0, 1.0, 10.0])
    assert h.correlacao == 0.0
    assert not h.confiavel(10, 0.5)


def test_validar_slot_recusa_vazio_e_vtable_desconhecida():
    class Falsa:
        def __init__(self, mem):
            self.mem = mem

        def u32(self, a):
            return self.mem.get(a, 0)

        def floats(self, a, n=3):
            vals = [self.mem.get(a + 4 * i) for i in range(n)]
            return None if any(v is None for v in vals) else [float(v) for v in vals]

    ok, info = sp.validar_slot(Falsa({}), 0)
    assert not ok and info["motivo"] == "slot vazio"

    base = 0x929E48E0
    mem = {sp.L.POOL: base, base: 0xDEADBEEF}
    ok, info = sp.validar_slot(Falsa(mem), 0)
    assert not ok and info["motivo"] == "vtable desconhecida"

    mem[base] = 0x803500D0
    for i, v in enumerate((1.0, 2.0, 3.0)):
        mem[base + sp.L.ATOR_POS_AUTH + 4 * i] = v
    ok, info = sp.validar_slot(Falsa(mem), 0)
    assert ok and info["vtable"] == "0x803500D0"
