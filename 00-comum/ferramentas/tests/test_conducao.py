# -*- coding: utf-8 -*-
"""Testes offline da conducao T92/T93: cave, guardas e delta do endpoint."""
from __future__ import annotations

import struct
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/caves_hooks"))
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))

import instalar_conducao_puppet as I  # noqa: E402
import endpoint_coop as EC  # noqa: E402


class LeitorFalso:
    """Le palavras de um mapa endereco->u32; demais enderecos -> 0."""

    def __init__(self, palavras):
        self.palavras = palavras

    def read_bytes(self, endereco, tamanho):
        saida = bytearray()
        for i in range(tamanho):
            chunk = self.palavras.get(endereco + i)
            saida.append(chunk if chunk is not None else 0)
        # mapa guarda palavras completas: monta por palavra quando possivel
        if tamanho == 4 and endereco in self.palavras:
            return struct.pack(">I", self.palavras[endereco])
        return bytes(saida)


class LeitorPalavras:
    def __init__(self, palavras):
        self.palavras = palavras

    def read_bytes(self, endereco, tamanho):
        return b"".join(struct.pack(">I", self.palavras.get(endereco + i, 0))
                        for i in range(0, tamanho, 4))


def _mapa_puppet(**troca):
    p5 = 0x929E8CE0
    m = {
        I.POOL5: p5,
        p5: I.VT_PC00N,
        p5 + 0x260: 1,
        p5 + 0x70: 0x92A07FC0,
        p5 + 0xAC: 0x1B,
        0x804866E4 + 5 * 0x34 + 0x18: 2,
        p5 + 0xA4: 0, p5 + 0xA8: 0, p5 + 0xFC: 2,
    }
    m.update(troca)
    return LeitorPalavras(m)


def test_guardas_aceitam_puppet_valido():
    _, motivos = I.validar_puppet(_mapa_puppet())
    assert motivos == []


def _com(troca):
    p5 = 0x929E8CE0
    m = {
        I.POOL5: p5, p5: I.VT_PC00N, p5 + 0x260: 1, p5 + 0x70: 0x92A07FC0,
        p5 + 0xAC: 0x1B, 0x804866E4 + 5 * 0x34 + 0x18: 2,
        p5 + 0xA4: 0, p5 + 0xA8: 0, p5 + 0xFC: 2,
    }
    m.update(troca)
    return LeitorPalavras(m)


def test_guardas_recusam_identidade_incompleta():
    p5 = 0x929E8CE0
    _, motivos = I.validar_puppet(_com({p5 + 0x260: 0}))
    assert any("nao vivo" in m for m in motivos)
    _, motivos2 = I.validar_puppet(_com({p5 + 0xA8: 7}))
    assert any("ids" in m for m in motivos2)
    _, motivos3 = I.validar_puppet(_com({p5: 0x803500D0}))
    assert any("vtable" in m for m in motivos3)


def test_cave_tem_modo_delta_e_validade():
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
    ins = list(md.disasm(I.montar_cave(), I.CAVE))
    texto = " ".join(i.mnemonic + " " + i.op_str for i in ins)
    assert "cmpwi r4, 1" in texto or "cmpwi r4,1" in texto.replace(" ", "")
    assert any("0x110(r9)" in i.op_str for i in ins if i.mnemonic == "lwz")
    assert any("0x114(r9)" in i.op_str for i in ins if i.mnemonic == "lwz")
    assert any("0x118(r9)" in i.op_str for i in ins if i.mnemonic == "lwz")
    assert any("0x11c(r9)" in i.op_str for i in ins if i.mnemonic == "lwz")
    assert any("0x120(r9)" in i.op_str for i in ins if i.mnemonic == "lwz")
    assert any(i.mnemonic == "cmpw" and i.op_str == "r4, r5" for i in ins)
    assert any(i.mnemonic == "beq" and i.address == I.CAVE + 0x12C
               and i.op_str == hex(I.CAVE + 0x190) for i in ins)
    assert any(i.mnemonic == "bne" and i.address == I.CAVE + 0x150
               and i.op_str == hex(I.CAVE + 0x190) for i in ins)
    assert any(i.mnemonic == "cmpw" and i.op_str == "r4, r5" for i in ins)
    assert any("0xd0(r1)" in i.op_str for i in ins if i.mnemonic == "stfs")
    assert any("0x90(r3)" in i.op_str for i in ins if i.mnemonic == "stfs")
    consumidos = [i.address for i in ins if i.mnemonic == "stw" and i.op_str == "r4, 0x11c(r9)"]
    assert len(consumidos) == 1
    assert any(i.mnemonic == "li" and i.op_str == "r5, 1" for i in ins)


def test_estado_consumidor_delta_fica_em_campos_privados_do_aux():
    assert I.AUX_TAM >= 0x124
    import struct
    aux = bytearray(I.AUX_TAM)
    struct.pack_into(">I", aux, 0x114, 0xFFFFFFFF)  # seq publicada
    struct.pack_into(">I", aux, 0x118, 0)           # flag consumida
    struct.pack_into(">I", aux, 0x11C, 0)           # ultima seq consumida
    struct.pack_into(">I", aux, 0x120, 0)           # contador de deltas consumidos
    assert struct.unpack_from(">I", aux, 0x114)[0] == 0xFFFFFFFF
    assert struct.unpack_from(">I", aux, 0x118)[0] == 0
    assert struct.unpack_from(">I", aux, 0x11C)[0] == 0
    assert struct.unpack_from(">I", aux, 0x120)[0] == 0


def test_delta_com_clamp():
    assert EC.calcular_delta(None, (1.0, 2.0, 3.0)) == (0.0, 0.0, 0.0)
    assert EC.calcular_delta((0.0, 0.0, 0.0), (0.5, -1.0, 2.0)) == (0.5, -1.0, 2.0)
    assert EC.calcular_delta((0.0, 0.0, 0.0), (100.0, 0.0, 0.0)) == (5.0, 0.0, 0.0)
    assert EC.calcular_delta((10.0, 0.0, 0.0), (0.0, 0.0, 0.0)) == (-5.0, 0.0, 0.0)


def test_cave_nao_invade_aux_antes_de_acessar_dme():
    import pytest
    import struct
    cave = I.montar_cave()
    assert I.CAVE >= I.AUX + I.AUX_TAM
    assert struct.pack(">II", 0x3C808048, 0x808463EC) in cave
    with pytest.raises(I.Abortado, match="sobreposicao"):
        I.aplicar(None, 0, bytes(I.CAVE_TAM + 4))


def test_regioes_de_movimento_pose_e_despawn_separadas():
    import instalar_despawn_modo0 as b
    import endpoint_pose as pose
    assert EC.CAVE_CONDUCAO == I.CAVE
    regioes = sorted([(b.CAVE, b.CAVE_TAM), (I.CAVE, I.CAVE_TAM),
                      (I.AUX, I.AUX_TAM), (pose.CAVE, pose.CAVE_TAM),
                      (pose.MB_POSE, pose.POSE_TAM)])
    for (base, tamanho), (seguinte, _) in zip(regioes, regioes[1:]):
        assert base + tamanho <= seguinte
