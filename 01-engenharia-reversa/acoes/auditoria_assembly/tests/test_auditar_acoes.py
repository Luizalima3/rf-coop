"""Testes do analisador estático com sequências PowerPC sintéticas.

Não usam o jogo: apenas instruções codificadas à mão em uma seção falsa.
"""
import importlib.util
import struct
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[1]
spec = importlib.util.spec_from_file_location("aud", RAIZ / "scripts" / "auditar_acoes.py")
A = importlib.util.module_from_spec(spec)
spec.loader.exec_module(A)

BASE = 0x80000000


class SecaoFalsa:
    def __init__(self, palavras, base=BASE):
        self.base = base
        self.dados = b"".join(struct.pack(">I", w & 0xFFFFFFFF) for w in palavras)
        self.palavras = palavras

    def ler(self, va, n):
        if not (self.base <= va and va + n <= self.base + len(self.dados)):
            return None
        o = va - self.base
        return self.dados[o:o + n]


# --- codificação de instruções PPC -------------------------------------------
def lis(rd, imm):
    return 0x3C000000 | (rd << 21) | (imm & 0xFFFF)


def addi(rd, ra, imm):
    return 0x38000000 | (rd << 21) | (ra << 16) | (imm & 0xFFFF)


def ori(ra, rs, imm):
    return 0x60000000 | (rs << 21) | (ra << 16) | (imm & 0xFFFF)


def lwz(rd, ra, disp):
    return 0x80000000 | (rd << 21) | (ra << 16) | (disp & 0xFFFF)


def stw(rs, ra, disp):
    return 0x90000000 | (rs << 21) | (ra << 16) | (disp & 0xFFFF)


def mr(rd, rs):
    return 0x7C000378 | (rs << 21) | (rd << 16) | (rs << 11)


def mtctr(rs):
    return 0x7C0903A6 | (rs << 21)


BCTRL = 0x4E800421
BLR = 0x4E800020
NOP = 0x60000000


def bl(addr, destino):
    return 0x48000001 | ((destino - addr) & 0x03FFFFFC)


def beq(addr, destino):
    return 0x41820000 | ((destino - addr) & 0x03FFFFFC)


def analisa(palavras):
    ev, _ = A.analisa_funcao(SecaoFalsa(palavras), BASE, [])
    return ev


def test_escrita_direta_em_global():
    ev = analisa([lis(3, 0x8049), addi(3, 3, 0x287E), stw(4, 3, 0), BLR])
    escritas = [x for x in ev["globais_diretos"] if x[-1] == "escrita"]
    assert escritas and escritas[0][3] == "0x8049287E"


def test_leitura_direta_de_global():
    ev = analisa([lis(3, 0x8057), addi(3, 3, 0x1140), lwz(4, 3, 0), BLR])
    assert any(x[3] == "0x80571140" and x[-1] == "leitura" for x in ev["globais_diretos"])


def test_escrita_no_objeto_de_acao():
    ev = analisa([stw(4, 3, 0x10), BLR])
    assert ev["objeto_acao"]["escritas"] and ev["objeto_acao"]["escritas"][0][3] == "0x10"


def test_escrita_no_player():
    ev = analisa([stw(3, 4, 0xCF4), BLR])
    assert ev["player"]["escritas"] and ev["player"]["escritas"][0][3] == "0xCF4"


def test_bctrl_destino_conhecido():
    ev = analisa([lwz(5, 3, 0), lwz(6, 5, 0x10), mtctr(6), BCTRL, BLR])
    assert ev["bctrl"] and ev["bctrl"][0]["destino"] == "vtable ACTION +0x10"


def test_bctrl_destino_desconhecido():
    ev = analisa([mtctr(31), BCTRL, BLR])
    assert ev["bctrl"] and ev["bctrl"][0]["destino"] == "NAO RESOLVIDO"


def test_branch_condicional():
    ev = analisa([beq(0x80000000, 0x80000008), NOP, NOP, BLR])
    assert ev["branches"]


def test_multiplas_saidas_continua_apos_blr():
    # beq para depois do primeiro blr; o analisador deve continuar
    palavras = [beq(BASE, BASE + 0x10), BLR, NOP, NOP,
                stw(3, 4, 0xCF4), BLR]
    ev = analisa(palavras)
    assert ev["player"]["escritas"], "deveria alcançar o código após o primeiro blr"
    assert any("multiplas saidas" in x for x in ev["limitacoes"])


def test_acesso_nao_resolvido():
    ev = analisa([stw(3, 31, 0), BLR])
    assert ev["acessos_nao_resolvidos"]


def test_bl_registrado_e_recursivo_1_nivel():
    # principal em BASE: bl para BASE+0x40 (escreve global); o alvo é agregação
    palavras = [bl(BASE, BASE + 0x40), BLR]
    palavras += [NOP] * ((0x40 - len(palavras)) // 1)
    palavras += [lis(3, 0x8049), addi(3, 3, 0x287E), stw(4, 3, 0), BLR]
    secao = SecaoFalsa(palavras)
    ev, _ = A.analisa_funcao(secao, BASE, [])
    assert ev["bl"] and ev["bl"][0][1] == "0x80000040"
    rec = A.agrega_recursivo(secao, BASE, [], profundidade_max=1)
    assert rec["globais_escrita"], "1 nível deveria alcançar a escrita global"


def test_recursivo_2_niveis_e_limite():
    # BASE: bl f1; f1(0x40): bl f2; f2(0x80): escreve global
    palavras = [bl(BASE, BASE + 0x40), BLR]
    while len(palavras) < 0x40 // 4:
        palavras.append(NOP)
    palavras += [bl(BASE + 0x40, BASE + 0x80), BLR]
    while len(palavras) < 0x80 // 4:
        palavras.append(NOP)
    palavras += [lis(3, 0x8049), addi(3, 3, 0x287E), stw(4, 3, 0), BLR]
    secao = SecaoFalsa(palavras)
    rec1 = A.agrega_recursivo(secao, BASE, [], profundidade_max=1)
    assert not rec1["globais_escrita"] and rec1["pendente_profundidade"]
    rec2 = A.agrega_recursivo(secao, BASE, [], profundidade_max=2)
    assert rec2["globais_escrita"]


def test_ciclo_nao_trava():
    # BASE: bl BASE (recursivo); deve terminar
    secao = SecaoFalsa([bl(BASE, BASE), BLR])
    rec = A.agrega_recursivo(secao, BASE, [], profundidade_max=4)
    assert rec["profundidade_atingida"] >= 0
