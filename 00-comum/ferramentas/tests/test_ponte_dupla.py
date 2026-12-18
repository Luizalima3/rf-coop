"""Testes offline da ponte read-only (sem Dolphin, com sessão falsa)."""
from __future__ import annotations

import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import ponte_dupla as pb  # noqa: E402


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


def test_le_campos_do_pool0():
    base = 0x929E48E0
    mem = {
        pb.POOL: base,
        base: 0x803500D0,
        pb.CENA: 9,
        pb.FRAME: 0x1234,
        pb.MAPA: 0x15,
    }
    for i, v in enumerate((52.0, 1.0, 323.0)):
        mem[base + 4 + 4 * i] = v       # pos_cache
        mem[base + 0x84 + 4 * i] = v + 1  # pos_auth
    f = Falsa(mem)
    e = pb.ler_estado(f, pid=2, seq=3)
    assert e["vtable"] == 0x803500D0
    assert e["cena"] == 9 and e["mapa"] == 0x15 and e["frame"] == 0x1234
    assert e["pos_cache"] == [52.0, 1.0, 323.0]
    assert e["pos_auth"] == [53.0, 2.0, 324.0]


def test_resumo_mostra_posicao_autoritativa():
    e = {"pid": 5, "seq": 9, "cena": 9, "mapa": 3, "pos_auth": [1.0, 2.0, 3.0],
         "pos_cache": [9.0, 9.0, 9.0]}
    r = pb.resumir(e)
    assert "pid=5" in r and "[1.0, 2.0, 3.0]" in r
    assert "remoto: (sem dados)" == pb.resumir(None)
