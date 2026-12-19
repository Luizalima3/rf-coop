"""Helper offline: leitura de memoria do main.dol extraido (text0/text1/data*).

Serve para disassembly estatico (Capstone) e leitura de vtables/tabelas SEM
Dolphin. Nao escreve nada no jogo.

Se uma secao nao existir, `read` levanta KeyError com o endereco.
"""
from __future__ import annotations

from pathlib import Path

RAIZ = Path(__file__).resolve().parents[4]   # raiz do repo (pais[0]=re_raguna ... pais[4]=rf coop)
EXTR = RAIZ / "01-engenharia-reversa" / "executavel" / "main_dol_extraido"

# (base_virtual, tamanho, arquivo) — mapa_secoes.csv
SECOES = [
    (0x80004000, 0x24E0, "text0.bin"),
    (0x800308A0, 0x304FE0, "text1.bin"),
    (0x800064E0, 0x14B80, "data0.bin"),
    (0x8001B060, 0x15840, "data1.bin"),
    (0x80335880, 0x140, "data2.bin"),
    (0x803359C0, 0x20, "data3.bin"),
    (0x803359E0, 0x16A20, "data4.bin"),
    (0x8034C400, 0x51A80, "data5.bin"),
    (0x80570640, 0x980, "data6.bin"),
    (0x80571E40, 0x5EE0, "data7.bin"),
]

_cache: dict[str, bytes] = {}


def _load(nome: str) -> bytes:
    if nome not in _cache:
        _cache[nome] = (EXTR / nome).read_bytes()
    return _cache[nome]


def secao_de(addr: int):
    for base, tam, nome in SECOES:
        if base <= addr < base + tam:
            return base, tam, nome
    return None


def read(addr: int, n: int) -> bytes:
    """Le `n` bytes a partir do endereco virtual (pode cruzar secoes? nao: exige dentro de uma)."""
    s = secao_de(addr)
    if s is None:
        raise KeyError(f"endereco fora das secoes do DOL: {addr:#x}")
    base, tam, nome = s
    if addr + n > base + tam:
        raise KeyError(f"leitura cruza o fim da secao: {addr:#x}+{n}")
    data = _load(nome)
    off = addr - base
    return data[off:off + n]


def u32(addr: int) -> int:
    return int.from_bytes(read(addr, 4), "big")
