"""Ativa o dispatcher do puppet mantendo o word de entrada (0x80409100) vivo.

O jogo zera 0x80409100 a cada frame; o hook de spawn chama 0x80409100 quando o
word e nao nulo. Este script:
  1. grava o dispatcher em 0x80408140 (regiao livre junto ao hook);
  2. ativa a mailbox2 (0x80408240) com a posicao alvo;
  3. reescreve 0x80409100 = b 0x80408140 em alta frequencia por N segundos,
     monitorando contadores e campos do ator do slot 5;
  4. ao final desativa a mailbox2 e para de reescrever.

Uso:
    python segurar_dispatcher_puppet.py --x -611.7 --y 15.2 --z -275.5 --segundos 4
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "dme_shim"))

DISPATCHER = 0x80408140
ENTRADA = 0x80409100
MAILBOX2 = 0x80408240
POOL = 0x804863D8
SLOT = 5
BIN = RAIZ / "02-implementacao" / "A-gecko-powerpc" / "hooks" / "p2_puppet_dispatch.bin"
SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"
BRANCH = 0x48000000 | ((DISPATCHER - ENTRADA) & 0x03FFFFFC)


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--x", type=float, required=True)
    p.add_argument("--y", type=float, required=True)
    p.add_argument("--z", type=float, required=True)
    p.add_argument("--segundos", type=float, default=4)
    a = p.parse_args(argv)

    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()

    def u32(end):
        return struct.unpack(">I", d.read_bytes(end, 4))[0]

    def f3(end):
        return struct.unpack(">fff", d.read_bytes(end, 12))

    cave = BIN.read_bytes()
    disp_antes = d.read_bytes(DISPATCHER, len(cave))
    ent_antes = d.read_bytes(ENTRADA, 4)
    backup = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "regioes": [
            {"endereco": f"0x{DISPATCHER:08X}", "hex": disp_antes.hex(),
             "sha256": hashlib.sha256(disp_antes).hexdigest()},
            {"endereco": f"0x{ENTRADA:08X}", "hex": ent_antes.hex(),
             "sha256": hashlib.sha256(ent_antes).hexdigest()},
        ],
    }
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"backup_race_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho)

    d.write_bytes(DISPATCHER, cave)
    time.sleep(0.5)
    persistiu = d.read_bytes(DISPATCHER, len(cave)) == cave
    print("dispatcher em", hex(DISPATCHER), "persistiu:", persistiu)

    p5 = u32(POOL + SLOT * 4)
    print("pool5:", hex(p5), "branch word:", hex(BRANCH))
    d.write_bytes(MAILBOX2 + 4, struct.pack(">fff", a.x, a.y, a.z))
    d.write_bytes(MAILBOX2, struct.pack(">I", 1))

    pacote = struct.pack(">I", BRANCH)
    t0 = time.time()
    ultimo_log = 0.0
    escritas = 0
    try:
        while time.time() - t0 < a.segundos:
            d.write_bytes(ENTRADA, pacote)
            escritas += 1
            agora = time.time()
            if agora - ultimo_log >= 0.5:
                print(
                    "  mundo", [round(v, 1) for v in f3(p5 + 4)],
                    "auth", [round(v, 1) for v in f3(p5 + 0x84)],
                    "local", [round(v, 1) for v in f3(p5 + 0x10)],
                    "hits", u32(MAILBOX2 + 0x10),
                    "total", u32(MAILBOX2 + 0x14),
                    "escritas", escritas, flush=True)
                ultimo_log = agora
    finally:
        d.write_bytes(MAILBOX2, struct.pack(">I", 0))
        print("mailbox2 desativada; reescritas interrompidas")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
