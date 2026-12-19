"""Layout único da frente puppet (dois Dolphins) - fonte de verdade dos endereços.

Qualquer script, assembly ou teste que use estes endereços deve importar (ou
conferir contra) este módulo. O assembly `hooks/p2_puppet_dispatch.s` não importa
Python, por isso o teste `test_puppet_layout.py` parseia o .s e compara as
constantes montadas (lis/ori) com as deste módulo.

Regiões (MEM1, endereços Wii absolutos):
    CAVE        cave do hook de spawn (código, reaplicado pelo Gecko a cada frame)
    HOOK        instrução original substituída pelo branch para a cave
    MAILBOX     mailbox do spawn: flag, slot, x, y, z
    DISPATCHER  cave chamado pela cave a cada frame (r3 = entidade)
    MAILBOX2    mailbox do puppet: enable, x, y, z (escrita só pelo host)
    CONTADORES  contadores de diagnóstico do dispatcher (fora do alcance do Gecko)
    POOL        tabela de 33 slots de atores; POOL[SLOT] é o puppet
"""
from __future__ import annotations

import struct

# --- endereços ---
CAVE = 0x80408000
HOOK = 0x800F35E8
HOOK_RETORNO = HOOK + 4
MAILBOX = 0x80408220
MAILBOX_TAM = 0x14
DISPATCHER = 0x80408140
MAILBOX2 = 0x80408240
MAILBOX2_TAM = 0x20
CONTADORES = 0x80408260
POOL = 0x804863D8
SLOT_PUPPET = 5

# --- offsets ---
MAILBOX_FLAG = 0x00
MAILBOX_SLOT = 0x04
MAILBOX_XYZ = 0x08
MAILBOX2_ENABLE = 0x00
MAILBOX2_XYZ = 0x04
CONTADOR_HITS = 0x00
CONTADOR_TOTAL = 0x04
CONTADOR_ULTIMO_R3 = 0x08

# --- campos do ator (vtable 0x80363E80) ---
ATOR_POS_MUNDO = 0x04
ATOR_POS_LOCAL = 0x10
ATOR_POS_MID = 0x28
ATOR_POS_AUTH = 0x84
ATOR_RAIZ = 0x70
ATOR_VIVO = 0x260
ATOR_ESTADO_BLOCO = 0x804866E4
ATOR_ESTADO_STRIDE = 0x34
ATOR_ESTADO_OFF = 0x18

ENDERECO_PUPPET = POOL + SLOT_PUPPET * 4


def endereco_contador(offset: int) -> int:
    return CONTADORES + offset


def endereco_mailbox2(offset: int) -> int:
    return MAILBOX2 + offset


def pacote_mailbox2(enable: int, x: float, y: float, z: float) -> bytes:
    return struct.pack(">Ifff", int(enable), x, y, z)


def resumo() -> str:
    return (
        f"cave={CAVE:#010x} hook={HOOK:#010x} mailbox={MAILBOX:#010x} "
        f"dispatcher={DISPATCHER:#010x} mailbox2={MAILBOX2:#010x} "
        f"contadores={CONTADORES:#010x} pool[{SLOT_PUPPET}]={ENDERECO_PUPPET:#010x}"
    )


if __name__ == "__main__":
    print(resumo())
