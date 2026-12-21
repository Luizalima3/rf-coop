"""Retarget de pose entre dois referencias - matematica pura, sem Dolphin.

Convencao do jogo (comprovada no PPC, ver AUDITORIA §23-24):
  - matriz afim 3x4 em linha-maior, translacao nos indices 3, 7 e 11;
  - `mul(A, B)` = A x B (FUN_802337A0, produto matricial padrao);
  - a pose local e `M = T x R(q) x S` (FUN_80041FC4), escala por coluna;
  - quaterniao (x, y, z, w) com a matriz de rotacao padrao (FUN_80233D84).

Retarget (relacao matricial completa, sem reduzir a quaterniao):
    Delta         = inv(M_ref_origem) x M_anim_origem
    M_anim_destino = M_ref_destino x Delta

`decompor_trs` sinaliza se uma matriz pode ser representada sem perda por
translacao + quaterniao + escala; cisalhamento, reflexao ou singularidade sao
motivos de rejeicao e NAO sao descartados silenciosamente.
"""
from __future__ import annotations

import math

TOL_ORTO = 1e-3
TOL_SINGULAR = 1e-6


def mul(A, B):
    """C = A x B, 3x4 linha-maior (mesma convencao de FUN_802337A0)."""
    C = [0.0] * 12
    for r in range(3):
        for c in range(4):
            v = A[r * 4] * B[c] + A[r * 4 + 1] * B[4 + c] + A[r * 4 + 2] * B[8 + c]
            if c == 3:
                v += A[r * 4 + 3]
            C[r * 4 + c] = v
    return C


def inv_afim(M):
    """Inversa de uma 3x4 afim; None se a parte 3x3 for singular."""
    a, b, c = M[0], M[1], M[2]
    d, e, f = M[4], M[5], M[6]
    g, h, i = M[8], M[9], M[10]
    det = a * (e * i - f * h) - b * (d * i - f * g) + c * (d * h - e * g)
    if abs(det) < 1e-12:
        return None
    k = 1.0 / det
    R = [(e * i - f * h) * k, (c * h - b * i) * k, (b * f - c * e) * k,
         (f * g - d * i) * k, (a * i - c * g) * k, (c * d - a * f) * k,
         (d * h - e * g) * k, (b * g - a * h) * k, (a * e - b * d) * k]
    t = (M[3], M[7], M[11])
    ti = [-(R[r * 3] * t[0] + R[r * 3 + 1] * t[1] + R[r * 3 + 2] * t[2]) for r in range(3)]
    return [R[0], R[1], R[2], ti[0], R[3], R[4], R[5], ti[1], R[6], R[7], R[8], ti[2]]


def quat_de_matriz(R) -> tuple[float, float, float, float]:
    """Quaterniao (x, y, z, w) de uma 3x3 de rotacao propria (Shepperd)."""
    m00, m01, m02 = R[0][0], R[0][1], R[0][2]
    m10, m11, m12 = R[1][0], R[1][1], R[1][2]
    m20, m21, m22 = R[2][0], R[2][1], R[2][2]
    traco = m00 + m11 + m22
    if traco > 0:
        s = math.sqrt(traco + 1.0) * 2
        w = 0.25 * s
        x = (m21 - m12) / s
        y = (m02 - m20) / s
        z = (m10 - m01) / s
    elif m00 > m11 and m00 > m22:
        s = math.sqrt(1.0 + m00 - m11 - m22) * 2
        w = (m21 - m12) / s
        x = 0.25 * s
        y = (m01 + m10) / s
        z = (m02 + m20) / s
    elif m11 > m22:
        s = math.sqrt(1.0 + m11 - m00 - m22) * 2
        w = (m02 - m20) / s
        x = (m01 + m10) / s
        y = 0.25 * s
        z = (m12 + m21) / s
    else:
        s = math.sqrt(1.0 + m22 - m00 - m11) * 2
        w = (m10 - m01) / s
        x = (m02 + m20) / s
        y = (m12 + m21) / s
        z = 0.25 * s
    n = math.sqrt(x * x + y * y + z * z + w * w)
    return (x / n, y / n, z / n, w / n)


def matriz_de_quat(q):
    """3x3 de rotacao pela formula exata de FUN_80041FC4 (escala 1)."""
    x, y, z, w = q
    return [[1 - 2 * y * y - 2 * z * z, 2 * x * y - 2 * w * z, 2 * x * z + 2 * w * y],
            [2 * x * y + 2 * w * z, 1 - 2 * x * x - 2 * z * z, 2 * y * z - 2 * w * x],
            [2 * x * z - 2 * w * y, 2 * y * z + 2 * w * x, 1 - 2 * x * x - 2 * y * y]]


def compor_trs(translacao, quat, escala):
    """M = T x R(q) x S - formula exata de FUN_80041FC4."""
    R = matriz_de_quat(quat)
    M = [0.0] * 12
    M[3], M[7], M[11] = translacao
    for r in range(3):
        for c in range(3):
            M[r * 4 + c] = R[r][c] * escala[c]
    return M


def decompor_trs(M) -> dict:
    """Separa M em translacao, quaterniao e escala; sinaliza TRS insegura."""
    colunas = [[M[0], M[4], M[8]], [M[1], M[5], M[9]], [M[2], M[6], M[10]]]
    escalas = [math.sqrt(sum(v * v for v in col)) for col in colunas]
    motivos = []
    if min(escalas) < TOL_SINGULAR:
        motivos.append("singular")
    R = [[0.0] * 3 for _ in range(3)]
    if not motivos:
        for c in range(3):
            for r in range(3):
                R[r][c] = colunas[c][r] / escalas[c]
        # ortogonalidade: R^T R = I
        for i in range(3):
            for j in range(3):
                v = sum(R[k][i] * R[k][j] for k in range(3))
                if abs(v - (1.0 if i == j else 0.0)) > TOL_ORTO:
                    motivos.append("cisalhamento")
                    break
            if motivos:
                break
    if motivos:
        return {"segura": False, "motivos": sorted(set(motivos)),
                "translacao": [M[3], M[7], M[11]], "escala": escalas, "quat": None}
    det = (R[0][0] * (R[1][1] * R[2][2] - R[1][2] * R[2][1])
           - R[0][1] * (R[1][0] * R[2][2] - R[1][2] * R[2][0])
           + R[0][2] * (R[1][0] * R[2][1] - R[1][1] * R[2][0]))
    if det < 0:
        return {"segura": False, "motivos": ["reflexao"],
                "translacao": [M[3], M[7], M[11]], "escala": escalas, "quat": None}
    q = quat_de_matriz(R)
    return {"segura": True, "motivos": [], "translacao": [M[3], M[7], M[11]],
            "escala": escalas, "quat": list(q)}


def retarget(M_ref_origem, M_anim_origem, M_ref_destino) -> dict:
    """Retarget completo por delta relativo ao referencial.

    Delta = inv(M_ref_origem) x M_anim_origem
    M_anim_destino = M_ref_destino x Delta

    Preserva translacao, rotacao e escala do delta. Se o resultado (ou o delta)
    nao puder ser representado por TRS sem perda, `suportado` e False e
    `motivos` explica - a matriz e devolvida de qualquer forma.
    """
    inv_ref = inv_afim(M_ref_origem)
    if inv_ref is None:
        return {"suportado": False, "motivos": ["referencia singular"],
                "delta": None, "matriz": None, "decomposicao": None}
    delta = mul(inv_ref, M_anim_origem)
    matriz = mul(M_ref_destino, delta)
    decomposicao = decompor_trs(matriz)
    return {"suportado": decomposicao["segura"],
            "motivos": decomposicao["motivos"],
            "delta": delta, "matriz": matriz, "decomposicao": decomposicao}
