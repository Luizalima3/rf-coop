"""Testes offline da ponte read-only (sem Dolphin, com sessão falsa)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
import ponte_dupla as pb  # noqa: E402
import puppet_layout as L  # noqa: E402


class Falsa:
    def __init__(self, mem: dict[int, int]):
        self.mem = mem

    def u32(self, a):
        return self.mem.get(a, 0)

    def floats(self, a, n=3):
        vals = [self.mem.get(a + 4 * i) for i in range(n)]
        if any(v is None for v in vals):
            return None
        return [float(v) for v in vals]


def test_sem_pool_nao_le_posicoes():
    e = pb.ler_estado(Falsa({}), pid=1, seq=7)
    assert e["seq"] == 7 and e["pid"] == 1
    assert e["pool0"] == 0 and e["vtable"] == 0
    assert e["pos_cache"] is None and e["pos_auth"] is None
    assert e["puppet"] is None


def test_le_campos_do_pool0_e_bruto_rotulado():
    base = 0x929E48E0
    mem = {pb.POOL: base, base: 0x803500D0, pb.CENA: 9, pb.FRAME: 0x1234, pb.MAPA: 0x15}
    for i, v in enumerate((52.0, 1.0, 323.0)):
        mem[base + 4 + 4 * i] = v
        mem[base + 0x84 + 4 * i] = v
        mem[base + 0x4C + 4 * i] = v + 10
    e = pb.ler_estado(Falsa(mem), pid=2, seq=3)
    assert e["vtable"] == 0x803500D0 and e["vtable_conhecida"] is True
    assert e["cena"] == 9 and e["mapa"] == 0x15 and e["frame"] == 0x1234
    assert e["pos_cache"] == [52.0, 1.0, 323.0]
    assert e["pos_auth"] == [52.0, 1.0, 323.0]
    assert e["pos_cache_igual_auth"] is True
    # +0x4C e enviado apenas como valor bruto, nao como posicao
    assert e["bruto_0x4C"] == [62.0, 11.0, 333.0]


def test_puppet_do_slot5():
    p0, p5 = 0x929E48E0, 0x929E8CE0
    mem = {L.POOL: p0, p0: 0x803500D0, L.ENDERECO_PUPPET: p5, p5: 0x80363E80,
           p5 + L.ATOR_VIVO: 1, p5 + L.ATOR_RAIZ: 0x92A01D00,
           L.ATOR_ESTADO_BLOCO + L.SLOT_PUPPET * L.ATOR_ESTADO_STRIDE + L.ATOR_ESTADO_OFF: 2}
    for i, v in enumerate((60.0, 0.3, 323.0)):
        mem[p5 + L.ATOR_POS_MUNDO + 4 * i] = v
    e = pb.ler_estado(Falsa(mem), pid=3, seq=1)
    assert e["puppet"]["ptr"] == p5
    assert e["puppet"]["vivo"] == 1
    assert e["puppet"]["estado"] == 2
    assert e["puppet"]["pos"] == [60.0, 0.3, 323.0]


def test_resumo_mostra_posicao_autoritativa_e_puppet():
    e = {"pid": 5, "seq": 9, "cena": 9, "mapa": 3, "pos_auth": [1.0, 2.0, 3.0],
         "pos_cache": [9.0, 9.0, 9.0], "puppet": {"vivo": 1}}
    r = pb.resumir(e)
    assert "pid=5" in r and "[1.0, 2.0, 3.0]" in r and "puppet_vivo=1" in r
    assert pb.resumir(None) == "remoto: (sem dados)"
