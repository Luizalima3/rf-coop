"""Testes offline (sem Dolphin) da matematica de pose/retarget do RF-Coop.

Cobre:
  - leitura Big Endian de u16/s16 e mascara 0x400 (sondar_trs_entrada);
  - comparacao completa de matrizes 3x4 (mapear_rig_hxhb): identica, translacao
    de mesma norma e direcao diferente, mesma rotacao angular em eixos
    diferentes, escala diferente, reflexao, cisalhamento e matriz singular;
  - ordem da multiplicacao de quaternioes contra a matriz de FUN_80041FC4 e o
    produto de matrizes de FUN_802337A0;
  - formula de retarget: delta identidade devolve a referencia do destino.
"""
from __future__ import annotations

import math
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/experimentos"))

import mapear_rig_hxhb as m  # noqa: E402
import sondar_trs_entrada as sonda  # noqa: E402


# --- leitura Big Endian -------------------------------------------------------
class SessaoFalsa:
    """Sessao minima: mapa endereco -> bytes, servindo sub-faixas como a real."""

    def __init__(self, mapa):
        self.mapa = mapa

    def ler(self, endereco, n):
        for inicio, dados in self.mapa.items():
            if inicio <= endereco and endereco + n <= inicio + len(dados):
                recorte = dados[endereco - inicio:endereco - inicio + n]
                return recorte if len(recorte) == n else None
        return None


def test_u16_big_endian():
    s = SessaoFalsa({0x1000: b"\x00\x02", 0x1004: b"\xa0\x26", 0x1008: b"\xff\xfe"})
    assert sonda._u16(s, 0x1000) == 2
    assert sonda._u16(s, 0x1004) == 0xA026
    assert sonda._u16(s, 0x1008) == 0xFFFE
    assert sonda._s16(s, 0x1008) == -2


def test_mascara_flag_0x400_usa_ushort():
    # armadilha real: word +0x30 = 0x00000400 -> flags u16 (+0x30) = 0,
    # modo u16 (+0x32) = 0x400. Mascarar o WORD daria 0x400 (errado).
    s = SessaoFalsa({0x2000: b"\x00\x00\x04\x00", 0x2004: b"\x26\x00"})
    assert sonda._u16(s, 0x2000) == 0
    assert sonda._u16(s, 0x2000) & 0x400 == 0            # flags: sem 0x400
    assert sonda._u16(s, 0x2002) == 0x400                # modo: 0x400
    assert sonda._u16(s, 0x2004) & 0x400 == 0x400        # 0x2600 tem 0x400
    palavra = int.from_bytes(b"\x00\x00\x04\x00", "big")
    assert palavra & 0x400 == 0x400                       # prova da armadilha


# --- comparacao de matrizes ---------------------------------------------------
IDENTIDADE = [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]


def test_matriz_identica():
    r = m.comparar(IDENTIDADE, IDENTIDADE)
    assert r["equivalente"] and r["decomposicao_trs_segura"]
    assert r["diferenca_maxima"] == 0 and r["motivos_de_rejeicao_trs"] == []


def test_identicas_com_cisalhamento_sao_equivalentes_mas_trs_insegura():
    cisalhada = [1, 0.5, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    r = m.comparar(cisalhada, cisalhada)
    assert r["equivalente"] is True
    assert r["decomposicao_trs_segura"] is False
    assert r["motivos_de_rejeicao_trs"] == ["cisalhamento"]


def test_identicas_singulares_sao_equivalentes_mas_trs_insegura():
    singular = [1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0]
    r = m.comparar(singular, singular)
    assert r["equivalente"] is True
    assert r["decomposicao_trs_segura"] is False
    assert "singular" in r["motivos_de_rejeicao_trs"]


def test_diferenca_somente_na_translacao():
    a = [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    b = [1, 0, 0, 5, 0, 1, 0, -2, 0, 0, 1, 7]
    r = m.comparar(a, b)
    assert r["equivalente"] is False
    assert r["translacao_max_diff"] == 7 and r["linear_max_diff"] == 0


def test_translacao_mesma_norma_direcao_diferente():
    a = [1, 0, 0, 3, 0, 1, 0, 4, 0, 0, 1, 0]
    b = [1, 0, 0, 4, 0, 1, 0, 3, 0, 0, 1, 0]  # mesma norma (5), direcao trocada
    r = m.comparar(a, b)
    assert r["equivalente"] is False


def test_mesmo_angulo_eixos_diferentes():
    # rotacao de 90 graus em X e em Y: mesmo angulo, eixos diferentes
    rx = [1, 0, 0, 0, 0, 0, -1, 0, 0, 1, 0, 0]
    ry = [0, 0, 1, 0, 0, 1, 0, 0, -1, 0, 0, 0]
    r = m.comparar(rx, ry)
    assert r["equivalente"] is False
    assert r["angulo_rotacao_graus"] > 0


def test_escala_diferente():
    a = [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    b = [2, 0, 0, 0, 0, 2, 0, 0, 0, 0, 2, 0]
    r = m.comparar(a, b)
    assert r["equivalente"] is False
    assert r["escala_max_diff"] == 1.0
    assert r["decomposicao_trs_segura"] is True


def test_escala_nao_uniforme():
    a = [2, 0, 0, 0, 0, 1, 0, 0, 0, 0, 3, 0]
    r = m.comparar(a, a)
    assert r["equivalente"] and r["decomposicao_trs_segura"]
    assert sorted(r["escala_origem"]) == [1.0, 2.0, 3.0]


def test_reflexao():
    a = [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    b = [-1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    r = m.comparar(a, b)
    assert r["equivalente"] is False
    assert "reflexao" in r["motivos_de_rejeicao_trs"]
    assert r["reflexao_destino"]


def test_cisalhamento():
    a = [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    b = [1, 0.5, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    r = m.comparar(a, b)
    assert r["equivalente"] is False
    assert "cisalhamento" in r["motivos_de_rejeicao_trs"]
    assert r["cisalhamento_destino"] > 0


def test_singular():
    a = [1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    b = [1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0]  # linha nula
    r = m.comparar(a, b)
    assert r["equivalente"] is False
    assert "singular" in r["motivos_de_rejeicao_trs"]


# --- quaternioes -------------------------------------------------------------
def quat_mul(a, b):
    """Hamilton, mesma ordem do produto de matrizes (q_a seguido de q_b)."""
    ax, ay, az, aw = a
    bx, by, bz, bw = b
    return (aw * bx + ax * bw + ay * bz - az * by,
            aw * by - ax * bz + ay * bw + az * bx,
            aw * bz + ax * by - ay * bx + az * bw,
            aw * bw - ax * bx - ay * by - az * bz)


def rotacao_3x3(q):
    """Parte de rotacao EXATA de FUN_80041FC4 (escala 1)."""
    x, y, z, w = q
    return [[1 - 2 * y * y - 2 * z * z, 2 * x * y - 2 * w * z, 2 * x * z + 2 * w * y],
            [2 * x * y + 2 * w * z, 1 - 2 * x * x - 2 * z * z, 2 * y * z - 2 * w * x],
            [2 * x * z - 2 * w * y, 2 * y * z + 2 * w * x, 1 - 2 * x * x - 2 * y * y]]


def quat_normal(q):
    n = math.sqrt(sum(c * c for c in q))
    return tuple(c / n for c in q)


def test_ordem_quaternio_contra_matriz_do_jogo():
    a = quat_normal((0.3, -0.5, 0.7, 0.4))
    b = quat_normal((-0.2, 0.8, 0.1, -0.55))
    ra, rb = rotacao_3x3(a), rotacao_3x3(b)
    rab = rotacao_3x3(quat_mul(a, b))
    # (Ra x Rb)[i][j] = soma_k Ra[i][k] Rb[k][j]
    produto = [[sum(ra[i][k] * rb[k][j] for k in range(3)) for j in range(3)]
               for i in range(3)]
    for i in range(3):
        for j in range(3):
            assert abs(rab[i][j] - produto[i][j]) < 1e-6


def test_ordem_quaternio_contra_fun_802337a0():
    a = quat_normal((0.12, 0.9, -0.3, 0.2))
    b = quat_normal((0.6, -0.1, 0.4, 0.7))
    def matriz3x4(q):
        r = rotacao_3x3(q)
        return [r[0][0], r[0][1], r[0][2], 0, r[1][0], r[1][1], r[1][2], 0,
                r[2][0], r[2][1], r[2][2], 0]
    esperado = m.mul(matriz3x4(a), matriz3x4(b))
    obtido = matriz3x4(quat_mul(a, b))
    assert max(abs(x - y) for x, y in zip(esperado, obtido)) < 1e-6


def test_retarget_delta_identidade():
    q_ref_s = quat_normal((0.1, 0.2, 0.3, 0.9))
    q_ref_t = quat_normal((-0.4, 0.5, 0.2, 0.75))
    q_anim_s = q_ref_s  # sem animacao
    delta = quat_mul(quat_conj(q_ref_s), q_anim_s)
    q_t = quat_mul(q_ref_t, delta)
    assert max(abs(x - y) for x, y in zip(q_t, q_ref_t)) < 1e-9


def quat_conj(q):
    return (-q[0], -q[1], -q[2], q[3])
