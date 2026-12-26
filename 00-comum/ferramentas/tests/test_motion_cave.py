"""Offline: cave de motion (montagem) e mailbox do driver (ordem validity-last)."""
import struct
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "caves_hooks"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))
import instalar_motion_puppet as M  # noqa: E402
import driver_motion_slot5 as drv  # noqa: E402


def test_cave_desmonta_e_condiciona_slot5():
    from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN
    dados = M.montar_cave(0xFFC0)
    ins = list(Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN).disasm(dados, M.CAVE))
    texto = " ".join(f"{i.mnemonic} {i.op_str}" for i in ins)
    assert ins[0].mnemonic == "stwu"
    assert ins[-1].op_str == hex(M.VOLTA)
    # frame liquido: cave -0x30 + addi final == stwu original (-0x40 aqui)
    addi_final = [i for i in ins if i.mnemonic == "addi" and i.op_str.startswith("r1, r1")][-1]
    assert addi_final.op_str == "r1, r1, -0x10"   # -0x30 + (-0x10) = -0x40
    assert "cmpw r4, r3" in texto          # compara ator com pool[5]
    assert "blt" in texto and "bge" in texto
    assert len(dados) <= M.CAVE_TAM


class DaFalso:
    def __init__(self):
        self.escritas = []
        self.memoria = {}

    def write_bytes(self, endereco, dados):
        self.escritas.append((endereco, dados))
        self.memoria[endereco] = dados


def test_mailbox_validity_last():
    da = DaFalso()
    mb = drv.MailboxMotion(limite=128)
    seq = mb.publicar(da, 12)
    base = M.AUX + M.MB
    ordem = [e for e, _ in da.escritas]
    assert ordem[0] == base + 0x08                       # invalida primeiro
    assert ordem[-1] == base + 0x08                      # validade por ultimo
    assert struct.unpack(">I", da.memoria[base + 0x00])[0] == 12
    assert struct.unpack(">I", da.memoria[base + 0x04])[0] == seq
    assert struct.unpack(">I", da.memoria[base + 0x0C])[0] == 128


def test_mailbox_recusa_fora_da_tabela():
    with pytest.raises(ValueError):
        drv.MailboxMotion(128).publicar(DaFalso(), 128)
    with pytest.raises(ValueError):
        drv.MailboxMotion(128).publicar(DaFalso(), -1)
