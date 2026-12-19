"""Move o ator do slot N e mede qual campo de posição persiste (com backup/rollback).

Campos conhecidos do ator (vtable 0x80363E80):
    +0x04  posição mundial (recomposta por FUN_8006454C a cada frame)
    +0x10  posição local (usada na composição)

Uso:
    python mover_puppet.py --slot 5 --campo local --x -611.7 --y 15.2 --z -275.5 \
        --apply --confirm WRITE --monitorar 3
    python mover_puppet.py --rollback <backup.json> --confirm ROLLBACK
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
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

POOL = L.POOL
CAMPOS = {"world": L.ATOR_POS_MUNDO, "mid": L.ATOR_POS_MID,
          "auth": L.ATOR_POS_AUTH, "local": L.ATOR_POS_LOCAL}
SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _f3(d, a):
    return struct.unpack(">fff", d.read_bytes(a, 12))


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, default=L.SLOT_PUPPET)
    p.add_argument("--campo", choices=sorted(CAMPOS), default="local")
    p.add_argument("--x", type=float)
    p.add_argument("--y", type=float)
    p.add_argument("--z", type=float)
    p.add_argument("--apply", action="store_true")
    p.add_argument("--confirm", default=None)
    p.add_argument("--rollback", type=Path, default=None)
    p.add_argument("--monitorar", type=float, default=0)
    a = p.parse_args(argv)
    d = conectar(a.pid)

    if a.rollback:
        if a.confirm != "ROLLBACK":
            print("rollback exige --confirm ROLLBACK")
            return 2
        info = json.loads(a.rollback.read_text(encoding="utf-8"))
        for reg in info["regioes"]:
            dados = bytes.fromhex(reg["hex"])
            if hashlib.sha256(dados).hexdigest() != reg["sha256"]:
                print("backup corrompido:", reg)
                return 3
            d.write_bytes(int(reg["endereco"], 16), dados)
            print("restaurado", reg["endereco"], dados.hex())
        return 0

    p5 = _u32(d, L.POOL + a.slot * 4)
    if not p5:
        print("slot vazio")
        return 1
    endereco = p5 + CAMPOS[a.campo]
    mundo0, local0 = _f3(d, p5 + L.ATOR_POS_MUNDO), _f3(d, p5 + L.ATOR_POS_LOCAL)
    print("antes: mundo", [round(v, 1) for v in mundo0], "local", [round(v, 1) for v in local0])
    if not a.apply:
        return 0
    if a.confirm != "WRITE":
        print("escrita exige --confirm WRITE")
        return 2
    if None in (a.x, a.y, a.z):
        print("informe --x --y --z")
        return 2

    original = d.read_bytes(endereco, 12)
    backup = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "slot": a.slot, "pool": f"0x{p5:08X}", "campo": a.campo,
        "regioes": [{"endereco": f"0x{endereco:08X}", "hex": original.hex(),
                     "sha256": hashlib.sha256(original).hexdigest()}],
    }
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"backup_puppet_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho)

    novos = struct.pack(">fff", a.x, a.y, a.z)
    d.write_bytes(endereco, novos)
    lido = d.read_bytes(endereco, 12)
    print("escrito", novos.hex(), "lido", lido.hex(), "ok", lido == novos)

    if a.monitorar > 0:
        t0 = time.time()
        while time.time() - t0 < a.monitorar:
            print("  mundo", [round(v, 1) for v in _f3(d, p5 + 4)],
                  "mid", [round(v, 1) for v in _f3(d, p5 + 0x28)],
                  "auth", [round(v, 1) for v in _f3(d, p5 + 0x84)],
                  "local", [round(v, 1) for v in _f3(d, p5 + 0x10)], flush=True)
            time.sleep(0.3)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
