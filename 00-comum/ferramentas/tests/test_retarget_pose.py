"""Testes offline do retarget matematico puro (retarget_pose), sem Dolphin.

Os resultados esperados sao calculados de forma independente com numpy
(produto de matrizes 4x4 homogeneas), nunca com a mesma formula do modulo.
"""
from __future__ import annotations

import math
import sys
from pathlib import Path

import numpy as np

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import retarget_pose as rp  # noqa: E402


# --- construcao independente --------------------------------------------------
def homogenea(M34) -> np.ndarray:
    M = np.eye(4)
    M[:3, :] = np.array(M34, dtype=float).reshape(3, 4)
    return M


def afim(M: np.ndarray) -> list[float]:
    return M[:3, :].reshape(12).tolist()


def rot(axis: str, graus: float) -> np.ndarray:
    a = math.radians(graus)
    c, s = math.cos(a), math.sin(a)
    if axis == "x":
        return np.array([[1, 0, 0], [0, c, -s], [0, s, c]])
    if axis == "y":
        return np.array([[c, 0, s], [0, 1, 0], [-s, 0, c]])
    return np.array([[c, -s, 0], [s, c, 0], [0, 0, 1]])


def construir(R=None, t=(0, 0, 0), esc=(1, 1, 1)) -> list[float]:
    R = np.eye(3) if R is None else R
    M = np.eye(4)
    M[:3, :3] = R @ np.diag(esc)
    M[:3, 3] = t
    return afim(M)


def esperado(ref_o, anim_o, ref_d) -> list[float]:
    return afim(homogenea(ref_d) @ np.linalg.inv(homogenea(ref_o)) @ homogenea(anim_o))


def perto(a, b, tol=1e-6):
    return max(abs(x - y) for x, y in zip(a, b)) < tol


I = construir()
T1 = construir(t=(1, 2, 3))
T2 = construir(t=(10, 20, 30))


# --- casos --------------------------------------------------------------------
def test_identidade_origem_destino():
    r = rp.retarget(I, I, I)
    assert r["suportado"] and perto(r["matriz"], I)
    assert perto(r["delta"], I)


def test_delta_identidade_devolve_referencia_do_destino():
    ref_d = construir(rot("x", 30), (5, 6, 7), (2, 2, 2))
    r = rp.retarget(I, I, ref_d)
    assert perto(r["matriz"], ref_d)


def test_translacoes_diferentes():
    r = rp.retarget(I, T1, T2)
    assert r["suportado"]
    assert perto(r["delta"], T1)
    assert perto(r["matriz"], construir(t=(11, 22, 33)))
    assert perto(r["matriz"], esperado(I, T1, T2))


def test_rotacoes_diferentes():
    anim_o = construir(rot("z", 90))
    ref_d = construir(rot("x", 90))
    r = rp.retarget(I, anim_o, ref_d)
    assert r["suportado"]
    assert perto(r["matriz"], esperado(I, anim_o, ref_d), 1e-5)
    # rotação do resultado não é nenhuma das duas isoladamente
    assert not perto(r["matriz"], anim_o, 1e-3)


def test_escala_uniforme():
    anim_o = construir(esc=(2, 2, 2))
    r = rp.retarget(I, anim_o, I)
    assert r["suportado"]
    assert perto(r["matriz"], anim_o)
    assert max(abs(x - 2) for x in r["decomposicao"]["escala"]) < 1e-6


def test_escala_nao_uniforme():
    anim_o = construir(esc=(2, 3, 4))
    ref_d = construir(t=(1, 0, 0))
    r = rp.retarget(I, anim_o, ref_d)
    assert r["suportado"]
    assert perto(r["matriz"], esperado(I, anim_o, ref_d))
    assert sorted(round(x, 6) for x in r["decomposicao"]["escala"]) == [2.0, 3.0, 4.0]


def test_combinacao_translacao_rotacao_escala():
    ref_o = construir(rot("y", 25), (3, -4, 5), (1.5, 1.5, 1.5))
    anim_o = construir(rot("z", -60), (-2, 8, 0.5), (1, 2, 0.5))
    ref_d = construir(rot("x", 10), (100, 0, -50), (2, 2, 2))
    r = rp.retarget(ref_o, anim_o, ref_d)
    assert r["suportado"], r["motivos"]
    assert perto(r["matriz"], esperado(ref_o, anim_o, ref_d), 1e-4)


def test_hierarquia_dois_niveis_delta_preservado():
    # nivel 1 e nivel 2; em cada nivel o delta do destino == delta da origem
    refs_o = [construir(rot("z", 15), (0, 10, 0)), construir(rot("x", 40), (0, 5, 0))]
    anims_o = [construir(rot("z", 30), (0, 12, 0)), construir(rot("x", -20), (0, 6, 0))]
    refs_d = [construir(rot("z", -10), (0, 11, 0)), construir(rot("y", 5), (0, 4, 0))]
    for ref_o, anim_o, ref_d in zip(refs_o, anims_o, refs_d):
        r = rp.retarget(ref_o, anim_o, ref_d)
        assert r["suportado"]
        assert perto(r["matriz"], esperado(ref_o, anim_o, ref_d), 1e-4)
        delta_origem = rp.mul(rp.inv_afim(ref_o), anim_o)
        delta_destino = rp.mul(rp.inv_afim(ref_d), r["matriz"])
        assert perto(delta_origem, delta_destino, 1e-4)


def test_cisalhamento_nao_suportado_mas_matriz_devolvida():
    cisalhada = [1, 0.5, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    r = rp.retarget(I, cisalhada, I)
    assert r["suportado"] is False
    assert "cisalhamento" in r["motivos"]
    assert perto(r["matriz"], cisalhada)  # nada descartado silenciosamente


def test_singular_nao_suportado():
    singular = [1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0]
    r = rp.retarget(I, singular, I)
    assert r["suportado"] is False
    assert "singular" in r["motivos"]


def test_reflexao_nao_suportada():
    reflexiva = [-1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0]
    r = rp.retarget(I, reflexiva, I)
    assert r["suportado"] is False
    assert "reflexao" in r["motivos"]


def test_referencia_singular():
    r = rp.retarget([0] * 12, I, I)
    assert r["suportado"] is False and r["matriz"] is None


def test_inversa_ida_e_volta():
    M = construir(rot("z", 33), (4, -5, 6), (1.2, 0.8, 1.0))
    inv = rp.inv_afim(M)
    assert perto(rp.mul(M, inv), I, 1e-5)
    assert perto(rp.mul(inv, M), I, 1e-5)


def test_identidade_inversa_nao_igualdade():
    """inverse(A x inverse(B)) = B x inverse(A); as duas NAO sao iguais."""
    A = construir(rot("x", 25), (3, -4, 5), (1.5, 0.8, 1.1))
    B = construir(rot("z", -70), (-2, 8, 0.5), (1.0, 2.0, 0.5))
    inv = rp.inv_afim
    esquerda = inv(rp.mul(A, inv(B)))       # inverse(A x inverse(B))
    direita = rp.mul(B, inv(A))             # B x inverse(A)
    # esperado independente em numpy (4x4 homogeneo)
    hA, hB = homogenea(A), homogenea(B)
    esperado = np.linalg.inv(hA @ np.linalg.inv(hB))
    assert perto(esquerda, afim(esperado), 1e-4)
    assert perto(esquerda, direita, 1e-4)   # sao iguais (identidade algebrica)
    # ...mas Hc x inv(Hp) e Hp x inv(Hc) NAO sao iguais (nao comutam)
    M1 = rp.mul(A, inv(B))
    M2 = rp.mul(B, inv(A))
    assert not perto(M1, M2, 1e-2)
    # e M1 x M2 = identidade (uma e a inversa da outra)
    assert perto(rp.mul(M1, M2), I, 1e-4)


def test_conjugado_do_quaternion_e_rotacao_inversa():
    q = (0.3, -0.5, 0.7, 0.4)
    n = math.sqrt(sum(c * c for c in q))
    q = tuple(c / n for c in q)
    R = np.array(rp.matriz_de_quat(q))
    conj = (-q[0], -q[1], -q[2], q[3])
    Rc = np.array(rp.matriz_de_quat(conj))
    assert np.max(np.abs(Rc - R.T)) < 1e-9
    assert np.max(np.abs(Rc @ R - np.eye(3))) < 1e-9


def test_decompor_trs_reconstroi():
    q = (0.2, -0.3, 0.5, 0.7745966692)
    q = tuple(c / math.sqrt(sum(v * v for v in q)) for c in q)
    M = rp.compor_trs((1, 2, 3), q, (1.5, 0.5, 2.0))
    d = rp.decompor_trs(M)
    assert d["segura"]
    R = rp.compor_trs((0, 0, 0), d["quat"], (1, 1, 1))
    assert perto(R, rp.compor_trs((0, 0, 0), q, (1, 1, 1)), 1e-5)
