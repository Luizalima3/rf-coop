#!/usr/bin/env python3
"""Driver local de motion do slot 5 (T114b): publica comandos na mailbox
AUX+0x124 com a disciplina validity-last da T96. Sem rede, sem depurador:
a cave de instalar_motion_puppet.py aplica; este driver só publica.

Roteiro JSONL: {"motion": <int>, "duracao_ms": <int>} por linha.
Uso:
  driver_motion_slot5.py --pid <PID> --roteiro roteiro.jsonl --limite 128
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "caves_hooks"))

from conexao_segura import conectar  # noqa: E402
from instalar_motion_puppet import AUX, MB  # noqa: E402


class MailboxMotion:
    """Publicação validity-last na mailbox de motion (AUX+MB)."""

    def __init__(self, limite: int):
        if limite <= 0:
            raise ValueError("limite deve ser positivo")
        self.limite = limite
        self.seq = 0

    @staticmethod
    def _w(da, off, valor):
        da.write_bytes(AUX + MB + off, struct.pack(">I", valor & 0xFFFFFFFF))

    def publicar(self, da, motion: int, *, seq: int | None = None) -> int:
        if not 0 <= motion < self.limite:
            raise ValueError(f"motion {motion} fora de [0,{self.limite})")
        self.seq = (self.seq + 1 if seq is None else seq) & 0xFFFFFFFF
        self._w(da, 0x08, 0)                    # invalida
        self._w(da, 0x00, motion)               # motion
        self._w(da, 0x04, self.seq)             # sequencia
        self._w(da, 0x0C, self.limite)          # limite da tabela
        self._w(da, 0x08, 1)                    # validade por ultimo
        return self.seq

    @staticmethod
    def desativar(da):
        MailboxMotion._w(da, 0x08, 0)


def rodar_roteiro(da, mailbox: MailboxMotion, roteiro, dormir=time.sleep):
    aplicados = []
    for passo in roteiro:
        seq = mailbox.publicar(da, passo["motion"])
        aplicados.append((seq, passo["motion"]))
        dormir(passo.get("duracao_ms", 2000) / 1000.0)
    mailbox.desativar(da)
    return aplicados


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--roteiro", type=Path, required=True)
    p.add_argument("--limite", type=int, default=128)
    a = p.parse_args()
    roteiro = [json.loads(l) for l in a.roteiro.read_text(encoding="utf-8").splitlines() if l.strip()]
    d = conectar(a.pid)
    try:
        print(rodar_roteiro(d, MailboxMotion(a.limite), roteiro))
    finally:
        d.un_hook()


if __name__ == "__main__":
    main()
