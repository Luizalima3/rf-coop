# -*- coding: utf-8 -*-
"""Dump read-only do assembly de FUN_800AEA44 (vtable+0x68 do Player).

Somente leitura: dolphin_memory_engine, sem GDB stub, sem breakpoint.
Valida slot da vtable, estabilidade de duas leituras, SHA-256 e desmonta
com Capstone (PPC32 big-endian).
"""
import hashlib
import struct
import sys
from datetime import datetime
from pathlib import Path

import dolphin_memory_engine as d

try:
    from capstone import (Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN)
    TEM_CAPSTONE = True
except ImportError:
    TEM_CAPSTONE = False

INICIO = 0x800AEA44
TAMANHO = 0x9C
SLOT = 0x803662B8
SAIDA = Path(__file__).resolve().parents[2] / "evidencias" / "gate_p1"


def main():
    d.hook()
    raw_slot = d.read_bytes(SLOT, 4)
    destino = struct.unpack(">I", raw_slot)[0]
    print("Vtable slot +0x68: 0x%08X" % destino)
    if destino != INICIO:
        raise RuntimeError("Vtable inesperada: 0x%08X; esperado 0x%08X"
                           % (destino, INICIO))

    codigo1 = d.read_bytes(INICIO, TAMANHO)
    codigo2 = d.read_bytes(INICIO, TAMANHO)
    if len(codigo1) != TAMANHO or len(codigo2) != TAMANHO:
        raise RuntimeError("Leitura incompleta da funcao.")
    if codigo1 != codigo2:
        raise RuntimeError("Os bytes mudaram entre as duas leituras.")
    sha = hashlib.sha256(codigo1).hexdigest()
    print("Tamanho:", len(codigo1))
    print("SHA256:", sha)

    linhas = []
    if TEM_CAPSTONE:
        md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)
        ins_list = list(md.disasm(codigo1, INICIO))
        print("\n=== FUN_800AEA44 ===")
        for ins in ins_list:
            bh = ins.bytes.hex(" ").upper()
            linha = "0x%08X: %-12s %-10s %s" % (ins.address, bh,
                                                ins.mnemonic, ins.op_str)
            print(linha)
            linhas.append(linha)
        print("\nQuantidade de instrucoes:", len(ins_list))
        if len(ins_list) != 39:
            print("AVISO: esperadas 39 instrucoes; revisar limites.")
    else:
        print("\ncapstone indisponivel; hex dump bruto:")
        for i in range(0, TAMANHO, 4):
            w = struct.unpack(">I", codigo1[i:i + 4])[0]
            linha = "0x%08X: %08X" % (INICIO + i, w)
            print(linha)
            linhas.append(linha)

    off = 0x800AEAD0 - INICIO
    janela = codigo1[off:off + 16]
    print("\n=== JANELA CRITICA AD0-ADF ===")
    print(janela.hex(" ").upper())

    # decisao sobre a instrucao em 0x800AEAD4
    w = struct.unpack(">I", codigo1[off + 4:off + 8])[0]
    print("\nInstrucao em 0x800AEAD4 (word bruto): 0x%08X" % w)
    # decodificacao manual PPC32 para os formatos comuns
    prim_op = w >> 26
    if prim_op == 31:  # X-form
        xo = (w >> 1) & 0x3FF
        rc = w & 1
        rs = (w >> 21) & 31
        ra = (w >> 16) & 31
        rb = (w >> 11) & 31
        print("Formato X: primary=%d XO=%d rc=%d rs=%d ra=%d rb=%d"
              % (prim_op, xo, rc, rs, ra, rb))
        nome_xo = {267: "mtspr", 339: "mfspr", 28: "and", 476: "nor",
                   124: "nor", 536: "srw", 24: "slw", 836: "srw",
                   792: "sraw", 824: "srawi", 954: "extsb", 922: "extsh",
                   284: "eqv", 316: "xor", 444: "or", 124: "nor",
                   0x1F + 0: None}.get(xo)
        if nome_xo:
            print("Operacao provavel: %s" % nome_xo)
    elif prim_op == 24:  # ori
        rs = (w >> 21) & 31
        ra = (w >> 16) & 31
        uimm = w & 0xFFFF
        print("ori r%d, r%d, 0x%04X" % (ra, rs, uimm))
    elif prim_op == 25:  # oris
        rs = (w >> 21) & 31
        ra = (w >> 16) & 31
        uimm = w & 0xFFFF
        print("oris r%d, r%d, 0x%04X" % (ra, rs, uimm))
    elif prim_op == 29:  # oris? nao; 29=oris? -> 29=oris, 27=simi
        pass
    elif prim_op == 28:  # andi.
        rs = (w >> 21) & 31
        ra = (w >> 16) & 31
        uimm = w & 0xFFFF
        print("andi. r%d, r%d, 0x%04X" % (ra, rs, uimm))
    else:
        print("Primary opcode %d — decodificar conforme PPC PEM." % prim_op)

    SAIDA.mkdir(parents=True, exist_ok=True)
    arq = SAIDA / ("asm_FUN_800AEA44_%s.txt"
                   % datetime.now().strftime("%Y%m%d_%H%M%S"))
    arq.write_text(
        "FUN_800AEA44 (vtable+0x68) — dump read-only Dolphin\n"
        "SHA256: %s\nTamanho: %d bytes\nSlot+0x68 = 0x%08X\n\n%s\n"
        "\nJANELA AD0-ADF: %s\nInstrucao AD4 word: 0x%08X\n"
        % (sha, TAMANHO, destino, "\n".join(linhas),
           janela.hex(" ").upper(), w), encoding="utf-8")
    print("evidencia:", arq)


if __name__ == "__main__":
    main()
