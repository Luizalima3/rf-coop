"""Regressão do verificador T114a: o jogador local visita motions próprios
(0/1) em repouso; o controle correto é 'nunca recebe índice comandado'."""
import struct
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import analisar_motion_slot5 as A  # noqa: E402


def _root(ptr, fase):
    b = bytearray(0x60)
    struct.pack_into(">I", b, 0x48, ptr)
    struct.pack_into(">f", b, 0x54, fase)
    return b.hex()


def _trs(n=59):
    return [(bytes([i]) * 40).hex() for i in range(n)]


def _slots(ator, raiz):
    return {"ator": ator, "raiz": raiz, "vtable": 1, "classe": 2, "bloco": 2,
            "flag_260": 0, "ids": (0, 0, 2), "recursos": 5}


def sessao(jogador_prev=0):
    ptrs0 = [0x1000 + i * 0x100 for i in range(128)]
    ptrs5 = [0x9000 + i * 0x100 for i in range(128)]
    hdr = ["48584142"] * 128
    tabs = []
    for i, ptrs in ((0, ptrs0), (5, ptrs5)):
        tabs.append({"tipo": "table", "i": i, "records": ["aa"] * 4, "n": 128,
                     "m": 128, "ptrs": ptrs, "headers": hdr})
    base_slots = {"0": {**_slots(111, 222), "valida": True, "pos": [1.0, 2.0, 3.0]},
                  "5": {**_slots(333, 444), "valida": True, "pos": [9.0, 9.0, 9.0]}}
    ev = [{"tipo": "base", "slots": base_slots, "frame": [100, 12, 33]}, *tabs]
    anterior = 0
    frame = 100
    for k in [11, 12, 27, 0] * 3:
        frame += 10
        ev.append({"tipo": "backup", "idx": k, "frame": [frame, 12, 33],
                   "regs": [333, anterior, 1, 1], "registers": "00" * 200,
                   "slots": base_slots})
        ev.append({"tipo": "applied", "idx": k, "frame": [frame, 12, 33],
                   "res": ptrs5[k], "root": 444, "slots": base_slots})
        for j in range(3):
            fase = float(j)
            trs = [(bytes([j]) * 40).hex()] * 59
            ev.append({"tipo": "snap", "frame": [frame + j, 12, 33], "data": {
                "0": {"prev": jogador_prev, "pos": base_slots["0"]["pos"],
                      "root": _root(ptrs0[jogador_prev], fase), "trs": trs},
                "5": {"prev": k, "pos": [9.0, 9.0, 9.0],
                      "root": _root(ptrs5[k], fase), "trs": trs}}})
        anterior = k
    ev.append({"tipo": "end", "slots": base_slots})
    ev.append({"tipo": "fim", "bps": []})
    return ev


def test_jogador_em_motion_proprio_1_aprova():
    r = A.analisar(sessao(jogador_prev=1))
    assert len(r["etapas"]) == 12


def test_jogador_recebendo_indice_comandado_reprova():
    ev = sessao(jogador_prev=0)
    for e in ev:
        if e.get("tipo") == "snap":
            e["data"]["0"]["prev"] = 11
    pytest.raises(ValueError, A.analisar, ev)
