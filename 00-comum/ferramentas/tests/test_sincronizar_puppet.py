"""Testes offline da identificação dinâmica (A e B) e da coerência de leitura."""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))
import sincronizar_puppet as sp  # noqa: E402

PTRS = {0: 0x90000000, 1: 0x90001000, 2: 0x90002000, 3: 0x90003000}
VT = 0x803500D0


class SessaoRoteirizada:
    """Sessão falsa: o slot 'segue' o stick conforme o padrão pedido."""

    def __init__(self, seguem: dict[int, bool], ticks: int = 40, vtable=VT):
        self.tick = -1
        self.seguem = seguem
        self.ticks = ticks
        self.vtable = vtable
        self.quebrado: set[int] = set()
        self.acumulado = {slot: 0.0 for slot in PTRS}

    def u32(self, a):
        if a == sp.FRAME:
            return 100
        for slot, ptr in PTRS.items():
            if a == sp.L.POOL + slot * 4:
                return ptr
            if a == ptr:
                return self.vtable if slot not in self.quebrado else 0xDEADBEEF
        return 0

    def floats(self, a, n=3):
        if a == sp.KPAD0 + 0x60:
            self.tick += 1
            self._avancar()
            return [1.0 if self._stick else 0.0, 0.0][:n]
        for slot, ptr in PTRS.items():
            if a == ptr + sp.L.ATOR_POS_AUTH:
                return [self.acumulado[slot], 0.0, 0.0][:n]
        return None

    @property
    def _stick(self) -> bool:
        return self.tick % 2 == 0

    def _avancar(self):
        for slot, segue in self.seguem.items():
            if segue and self._stick:
                self.acumulado[slot] += 0.5


def test_identifica_jogador_que_segue_o_stick():
    s = SessaoRoteirizada({3: True})
    slot, info = sp.identificar_jogador(s, None, 10, 0.5, 10, 10)
    assert slot == 3
    assert info["correlacao"] > 0.5


def test_identifica_nos_dois_lados():
    for alvo in (0, 2):
        seguem = {s: s == alvo for s in PTRS}
        slot, _ = sp.identificar_jogador(SessaoRoteirizada(seguem), None, 10, 0.5, 10, 10)
        assert slot == alvo


def test_rejeita_npc_que_movimenta_sem_seguir_controle():
    s = SessaoRoteirizada({1: False})
    s.acumulado[1] = 0.0

    def sempre_anda(a, n=3):
        if a == PTRS[1] + sp.L.ATOR_POS_AUTH:
            return [float(s.tick), 0.0, 0.0]
        return SessaoRoteirizada.floats(s, a, n)

    s.floats = sempre_anda  # type: ignore[method-assign]
    with pytest.raises(sp.IdentificacaoErro, match="sem confianca"):
        sp.identificar_jogador(s, None, 10, 0.5, 2, 10)


def test_rejeita_empate_entre_candidatos():
    s = SessaoRoteirizada({0: True, 1: True})
    with pytest.raises(sp.IdentificacaoErro, match="empatados"):
        sp.identificar_jogador(s, None, 10, 0.5, 10, 10)


def test_rejeita_sem_jogador_controlavel():
    s = SessaoRoteirizada({})
    with pytest.raises(sp.IdentificacaoErro, match="sem confianca"):
        sp.identificar_jogador(s, None, 10, 0.5, 0.01, 10)


def test_validar_slot_recusa_vazio_ponteiro_e_vtable():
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
    ok, info = sp.validar_slot(Falsa({sp.L.POOL: base, base: 0xDEADBEEF}), 0)
    assert not ok and info["motivo"] == "vtable desconhecida"

    ok, info = sp.validar_slot(Falsa({sp.L.POOL: base, base: VT}), 0)
    assert not ok and info["motivo"] == "posicao invalida"

    mem = {sp.L.POOL: base, base: VT}
    for i, v in enumerate((1.0, 2.0, 3.0)):
        mem[base + sp.L.ATOR_POS_AUTH + 4 * i] = v
    ok, info = sp.validar_slot(Falsa(mem), 0)
    assert ok and info["vtable"] == "0x803500D0" and info["vivo_0x260"] == 0


def test_leitura_inconsistente_entre_frames():
    class Falsa:
        def __init__(self, frames):
            self.frames = iter(frames)

        def u32(self, a):
            return next(self.frames)

    dados, meta = sp.ler_coerente(Falsa([10, 11, 10, 10]), lambda: [1.0, 2.0, 3.0])
    assert dados == [1.0, 2.0, 3.0]
    assert meta["coerente"] is True and meta["tentativas"] == 2

    dados, meta = sp.ler_coerente(Falsa([5, 6, 7, 8, 9, 10]), lambda: [0.0], tentativas=2)
    assert meta["coerente"] is False and meta["tentativas"] == 2


def test_correlacao_basica():
    assert abs(sp.correlacao([1, 2, 3], [1, 2, 3]) - 1.0) < 1e-9
    assert abs(sp.correlacao([1, 2, 3], [3, 2, 1]) + 1.0) < 1e-9
    assert sp.correlacao([1, 1, 1], [1, 2, 3]) == 0.0
    assert sp.correlacao([], []) == 0.0


def test_leitor_dme_adapta_read_bytes():
    import struct as _struct

    class DME:
        def read_bytes(self, a, n):
            return _struct.pack(">I", 0xABCD1234)[:n]

    assert sp.LeitorDME(DME()).u32(0x1000) == 0xABCD1234
    dados, meta = sp.ler_coerente(sp.LeitorDME(DME()), lambda: [1.0, 2.0, 3.0])
    assert dados == [1.0, 2.0, 3.0] and meta["coerente"] is True
