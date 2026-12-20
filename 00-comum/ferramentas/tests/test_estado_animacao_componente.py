"""Testes offline do estado de animação por componente (sem Dolphin).

Fontes verificadas: decomp `80094864`/`800ef5c4`/`800f2e7c` e o assembly
`etapa3_800F31D8.txt`. Os testes fixam esses pontos para impedir regressão.
"""
from __future__ import annotations

import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
import estado_animacao_componente as eac  # noqa: E402

ATOR = 0x929E48E0
CTX = 0x80573AC8


class Falsa:
    def __init__(self, mem: dict[int, int]):
        self.mem = mem
        self.lidos: list[int] = []

    def ler(self, a, n):
        self.lidos.append(a)
        out = b""
        for i in range(n):
            w = self.mem.get((a + i) & ~3, 0)
            out += bytes([(w >> (8 * (3 - ((a + i) % 4)))) & 0xFF])
        return out


def _f32(v: float) -> int:
    return struct.unpack(">I", struct.pack(">f", v))[0]


def test_componente_do_id_ler_byte():
    # IDX_COMP = 0x8049F1B6 (byte 2 da word em 0x8049F1B4)
    mem = {0x8049F1B4: 0x03040506}
    s = Falsa(mem)
    assert eac.componente_do_id(s, 0x287) == ("ok", 5)  # byte 2 = 0x05
    # id 0x288: byte em IDX_COMP+0x10 = 0x8049F1C6 (byte 2 da word em 0x8049F1C4)
    mem2 = {0x8049F1C4: 0x0708090A}
    s2 = Falsa(mem2)
    assert eac.componente_do_id(s2, 0x288) == ("ok", 9)
    assert eac.componente_do_id(Falsa({}), 0x286) == ("invalido", None)
    assert eac.componente_do_id(Falsa({}), 0x2E8) == ("invalido", None)


def test_componente_do_id_falha_de_leitura():
    class SemLeitura(Falsa):
        def ler(self, a, n):
            if a == eac.IDX_COMP:
                return None
            return super().ler(a, n)
    assert eac.componente_do_id(SemLeitura({}), 0x287) == ("falha_leitura", None)


def test_id_corrente_global_endereco():
    s = Falsa({})
    eac.id_corrente_global(s, 5, 3)
    assert s.lidos[-1] == eac.TABELA_IDS + 5 * 0x38 + 3 * 4
    eac.byte_estado_global(s, 7)
    assert s.lidos[-1] == eac.TABELA_BYTE + 7 * 0x38


def test_grupo_e_b8():
    mem = {ATOR + 0x25C: 0x1E, ATOR + 0xB8: 1}
    s = Falsa(mem)
    assert eac.grupo_do_ator(s, ATOR) == 0x1E
    assert eac.estado_ator_b8(s, ATOR) == 1


def test_componente_base_e_enderecos():
    s = Falsa({})
    eac.ler_componente(s, ATOR, 2)
    enderecos = s.lidos
    base = ATOR + 2 * 0xAC + 0x26C
    assert enderecos[0] == base  # vtable
    for off in eac.CAMPOS:
        assert base + off in enderecos, hex(off)
    assert base + 0x70 in enderecos
    # limite: comp 11 nunca passa de base+0xAC
    s2 = Falsa({})
    eac.ler_componente(s2, ATOR, 11)
    assert s2.lidos[0] == ATOR + 11 * 0xAC + 0x26C


def test_ler_componentes_12():
    s = Falsa({})
    comps = eac.ler_componentes(s, ATOR)
    assert len(comps) == 12
    assert [c["i"] for c in comps] == list(range(12))


def test_interpretar_componente_valores():
    def zero(a, n):
        return b"\x00" * n
    comp = eac.ler_componente(zero, ATOR, 0)
    inter = eac.interpretar_componente(comp)
    assert inter["0x98"] == "zerado"
    for campo in eac.CAMPOS_ZERADOS:
        assert inter[f"0x{campo:02X}"] == "zero"
    # 0x88..0x94 lidos como 0 = float 0.0 → dentro do feixe
    for campo in (0x88, 0x8C, 0x90, 0x94):
        assert inter[f"0x{campo:02X}"] == "f31d8"


def test_interpretar_componente_sentinelas():
    def ler(a, n):
        return struct.pack(">I", 0)
    comp = eac.ler_componente(ler, ATOR, 0)
    comp["0x98"] = 1
    comp["0x88"] = _f32(-1e9)   # sentinela de FUN_800F31D8
    comp["0x8C"] = _f32(0.5)
    comp["0x1C"] = _f32(123.0)  # pose plausível
    comp["0x70"] = 0x90001000   # ponteiro
    inter = eac.interpretar_componente(comp)
    assert inter["0x98"] == "resolvido"
    assert inter["0x88"] == "invalido"   # > limiar
    assert inter["0x8C"] == "f31d8"
    assert inter["0x1C"] == "f31d8"
    assert inter["0x70"] == "ponteiro"


def test_frame_total_da_entrada():
    # entrada+0x9A cai no byte 3 da word em +0x98 e no byte 0 de +0x9C
    mem = {0x90006000 + 0x98: 0x11223344, 0x90006000 + 0x9C: 0x55667788}
    # u16 little order em big-endian: bytes em 0x9A=0x33, 0x9B=0x44 → 0x3344
    assert eac.frame_total_da_entrada(Falsa(mem), 0x90006000) == 0x3344


def test_localizar_entrada_por_chave_achou():
    base = 0x90007000
    gerente = 0x80573CD0
    mem = {
        CTX + eac.OFS_GERENTE: gerente,
        gerente + eac.OFS_COUNT: 3,
        gerente + eac.OFS_BASE: base,
    }
    chave = (0x11, 0x22, 0x33, 0x44)
    mem[base + 2 * eac.PASSO_ENTRADA] = chave[0]
    mem[base + 2 * eac.PASSO_ENTRADA + 4] = chave[1]
    mem[base + 2 * eac.PASSO_ENTRADA + 8] = chave[2]
    mem[base + 2 * eac.PASSO_ENTRADA + 12] = chave[3]
    mem[base + 2 * eac.PASSO_ENTRADA + eac.OFS_VALOR_1FFCFFA0] = 0x1FFCFFA0
    end, ft, dump = eac.localizar_entrada_por_chave(Falsa(mem), CTX, chave)
    assert end == base + 2 * eac.PASSO_ENTRADA
    assert dump is not None and len(dump) == 25
    assert dump[0] == 0x11 and dump[eac.OFS_VALOR_1FFCFFA0 // 4] == 0x1FFCFFA0


def test_localizar_entrada_nao_achada_e_gerente_ausente():
    mem = {CTX + eac.OFS_GERENTE: 0}
    assert eac.localizar_entrada_por_chave(Falsa(mem), CTX,
                                           (1, 2, 3, 4)) == (None, None, None)
    mem = {CTX + eac.OFS_GERENTE: 0x90008000,
           0x90008000 + eac.OFS_COUNT: 0,
           0x90008000 + eac.OFS_BASE: 0}
    assert eac.localizar_entrada_por_chave(Falsa(mem), CTX,
                                           (1, 2, 3, 4)) == (None, None, None)


def test_entrada_de_animacao_levanta_not_implemented():
    try:
        eac.entrada_de_animacao(lambda a, n: b"\x00" * n, 0x90003000)
    except NotImplementedError:
        return
    raise AssertionError("deveria levantar NotImplementedError")


def test_ler_estado_completo():
    mem = {ATOR + 0x25C: 0x1E, ATOR + 0xB8: 1}
    s = Falsa(mem)
    d = eac.ler_estado(s, ATOR, CTX)
    assert d["grupo"] == 0x1E and d["b8"] == 1
    assert len(d["componentes"]) == 12
    assert len(d["ids_globais"]) == 12
    assert d["entrada_anim"] is None  # sem chave, não busca


def test_diff_estado():
    a = {"grupo": 1, "b8": 0, "byte_estado_global": 0,
         "ids_globais": [0] * 12,
         "componentes": [{"i": i} for i in range(12)]}
    b = dict(a)
    assert eac.diff_estado(a, b) == []
    b2 = dict(a, b8=1)
    assert eac.diff_estado(a, b2) == ["b8 0 != 1"]
    b3 = {"grupo": 1, "b8": 0, "byte_estado_global": 0,
          "ids_globais": [1] + [0] * 11,
          "componentes": [{"i": i} for i in range(12)]}
    assert eac.diff_estado(a, b3) == ["ids_globais %s != %s" % (a["ids_globais"], b3["ids_globais"])]
