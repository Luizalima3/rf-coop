#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
corrigir_rf_hook.py

Corrige a convencao de argumentos no 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin compilado.
Original (errado):
  0x80408084: stw r30, 0xc(r1)   -> arg10 = 0
  0x80408088: addi r9, r1, 0x10  -> r9 = &pos
  0x8040808C: stw r30, 8(r1)     -> arg9 = 0
Corrigido:
  0x80408084: addi r9, r1, 0x10  -> r9 = &pos
  0x80408088: stw r9, 0xc(r1)    -> arg10 = &pos   (FUN_800A4260 param_10)
  0x8040808C: stw r8, 8(r1)      -> arg9 = slot    (FUN_800A4260 param_9)

Faz backup de 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin -> 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin.orig antes de alterar.
"""
import os
import struct

P = r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\output\bin_files\rf_hook.bin"
BAK = P + ".orig"

# Offsets dentro do arquivo (BASE = 0x80408000)
OFF_84 = 0x84
OFF_88 = 0x88
OFF_8C = 0x8C

CORRECOES = {
    OFF_84: 0x39210010,   # addi r9, r1, 0x10
    OFF_88: 0x9121000C,   # stw r9, 0xc(r1)
    OFF_8C: 0x91010008,   # stw r8, 8(r1)
}
ORIGINAIS_ESPERADOS = {
    OFF_84: 0x93C1000C,   # stw r30, 0xc(r1)
    OFF_88: 0x39210010,   # addi r9, r1, 0x10
    OFF_8C: 0x93C10008,   # stw r30, 8(r1)
}


def main():
    dados = bytearray(open(P, "rb").read())
    if len(dados) != 184:
        print("ERRO: tamanho inesperado %d" % len(dados))
        return 1

    # Verifica estado atual
    for off, esperado in ORIGINAIS_ESPERADOS.items():
        atual = struct.unpack_from(">I", dados, off)[0]
        print("offset 0x%02X: atual 0x%08X (original esperado 0x%08X)" % (off, atual, esperado))

    # Ja corrigido?
    if all(struct.unpack_from(">I", dados, off)[0] == v for off, v in CORRECOES.items()):
        print("Ja esta corrigido.")
        return 0

    # Backup
    if not os.path.exists(BAK):
        open(BAK, "wb").write(bytes(dados))
        print("Backup salvo:", BAK)

    # Aplica
    for off, valor in CORRECOES.items():
        struct.pack_into(">I", dados, off, valor)
    open(P, "wb").write(bytes(dados))
    print("Correcao aplicada em 02-implementacao/A-gecko-powerpc/caves/rf_hook.bin")

    # Verifica
    check = open(P, "rb").read()
    for off, esperado in CORRECOES.items():
        atual = struct.unpack_from(">I", check, off)[0]
        print("offset 0x%02X: 0x%08X %s" % (off, atual, "OK" if atual == esperado else "FALHA"))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
