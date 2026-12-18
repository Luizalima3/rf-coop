"""Injeta a cave p2_input_cave (stick sintetico no canal 1, intra-frame).

O que faz (com --aplicar --autorizado):
  1. valida a sessao (frame avancando);
  2. grava BACKUP JSON dos 4 bytes originais em 0x800A86F0 + da cave;
  3. escreve a cave (p2_input_cave.bin) em 0x8040C000;
  4. patcheia 0x800A86F0 com 'bl 0x8040C000' (0x480D8E45);
  5. grava a mailbox 0x8040C800: enable=0, x=0, y=0, contador=0, ultimo_c8=0.

O host (host_p2_escopo.py) escopa DAT_805711C8=1 / DAT_805711CC=0x803C0880 e
escreve a mailbox 0x8040C800 (enable=1, x, y). A cave grava o stick no canal 1
logo apos o polling do KPAD (dentro do frame), antes de FUN_800a86f0 ler.

Uso:
    python injetar_p2_input_cave.py --status
    python injetar_p2_input_cave.py --aplicar --autorizado
    python injetar_p2_input_cave.py --remover <backup.json>
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI.parents[3] / "00-comum" / "ferramentas" / "dme_shim"))

RAIZ = Path(__file__).resolve().parents[3]
SAIDA = RAIZ / "00-comum" / "evidencias" / "poc1"

HOOK_ADDR = 0x8018150C   # fn_8018150C — leitor REAL do stick (descoberto 18/12)
HOOK_ORIG = bytes.fromhex("9421fff0")   # stwu r1,-0x10(r1)
CAVE_ADDR = 0x8040C000
CAVE_BIN = AQUI.parent / "hooks" / "p2_input_cave.bin"
# CRITICO: usar `b` (branch), NAO `bl`. O `bl` sobrescreve o LR (retorno do
# chamador) e o `mflr r0` original em 0x80181510 gravaria o endereco errado.
# Encoding: opcode 0x48000000 | ((dest-src) & 0x03FFFFFC)  -- o campo LI JA
# esta em bytes (multiplo de 4); NAO deslocar (>>2).
#   0x8040C000 - 0x8018150C = 0x0028AAF4 -> word 0x4828AAF4
BL_PATCH = bytes.fromhex("4828aaf4")    # b 0x8040C000
MAILBOX = 0x8040C800
FRAME = 0x80570FF4

C8 = 0x805711C8
CC = 0x805711CC
CH1 = 0x803C0880


def _dme():
    import dolphin_memory_engine as d
    if not d.is_hooked():
        d.hook()
    return d


def status(d) -> int:
    f1 = struct.unpack(">I", d.read_bytes(FRAME, 4))[0]
    time.sleep(0.3)
    f2 = struct.unpack(">I", d.read_bytes(FRAME, 4))[0]
    hook = d.read_bytes(HOOK_ADDR, 4)
    cave0 = d.read_bytes(CAVE_ADDR, 8)
    mb = [struct.unpack(">I", d.read_bytes(MAILBOX + i * 4, 4))[0] for i in range(5)]
    print("frame", hex(f1), "->", hex(f2), "| avancando:", f2 != f1)
    print("hook 0x800A86F0:", hook.hex(), "(bl=cave?)", hook == BL_PATCH)
    print("cave 0x8040C000:", cave0.hex())
    print("mailbox:", [hex(v) for v in mb])
    print("C8:", struct.unpack(">I", d.read_bytes(C8, 4))[0],
          "CC:", hex(struct.unpack(">I", d.read_bytes(CC, 4))[0]))
    return 0


def aplicar(d, autorizado: bool) -> int:
    if not autorizado:
        print("ERRO: --aplicar exige --autorizado")
        return 4
    cave = CAVE_BIN.read_bytes()
    if len(cave) < 16 or cave[-4:] != bytes.fromhex("4e800420"):
        print("ERRO: cave invalida/ausente:", CAVE_BIN, len(cave))
        return 2
    orig = d.read_bytes(HOOK_ADDR, 4)
    if orig != HOOK_ORIG:
        print("ERRO: 0x800A86F0 nao contem a instrucao esperada:", orig.hex())
        print("      (cave ja instalada? use --status / --remover)")
        return 3

    pasta = SAIDA
    pasta.mkdir(parents=True, exist_ok=True)
    backup = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "hook_addr": f"0x{HOOK_ADDR:08X}",
        "hook_orig": orig.hex(),
        "cave_addr": f"0x{CAVE_ADDR:08X}",
        "cave_len": len(cave),
        "mailbox": f"0x{MAILBOX:08X}",
        "cave_sha256": __import__("hashlib").sha256(cave).hexdigest(),
    }
    bpath = pasta / f"backup_cave_p2_{datetime.now():%Y%m%d_%H%M%S}.json"
    bpath.write_text(json.dumps(backup, ensure_ascii=False, indent=2), encoding="utf-8")
    print("backup:", bpath)

    try:
        d.write_bytes(CAVE_ADDR, cave)
        for i in range(0, 0x20, 4):
            d.write_bytes(MAILBOX + i, b"\x00\x00\x00\x00")
        d.write_bytes(HOOK_ADDR, BL_PATCH)
        ok = d.read_bytes(HOOK_ADDR, 4) == BL_PATCH and d.read_bytes(CAVE_ADDR, len(cave)) == cave
        print("aplicado:", "OK" if ok else "FALHA")
        print("  cave em", hex(CAVE_ADDR), len(cave), "bytes")
        print("  hook:", d.read_bytes(HOOK_ADDR, 4).hex())
        print("  rollback: python", Path(__file__).name, "--remover", bpath.name)
        return 0 if ok else 5
    except Exception as e:
        print("ERRO na escrita:", e)
        try:
            d.write_bytes(HOOK_ADDR, orig)
        except Exception:
            pass
        return 6


def remover(d, backup: Path) -> int:
    info = json.loads(backup.read_text(encoding="utf-8"))
    orig = bytes.fromhex(info["hook_orig"])
    d.write_bytes(HOOK_ADDR, orig)
    print("hook restaurado:", d.read_bytes(HOOK_ADDR, 4).hex() == orig.hex())
    # mailbox desligada
    for i in range(0, 0x20, 4):
        d.write_bytes(MAILBOX + i, b"\x00\x00\x00\x00")
    return 0


def main(argv: list[str] | None = None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--status", action="store_true")
    p.add_argument("--aplicar", action="store_true")
    p.add_argument("--autorizado", action="store_true")
    p.add_argument("--remover", type=Path, default=None)
    a = p.parse_args(argv)
    d = _dme()
    if a.status:
        return status(d)
    if a.aplicar:
        return aplicar(d, a.autorizado)
    if a.remover:
        return remover(d, a.remover if a.remover.is_absolute() else SAIDA / a.remover)
    p.print_help()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
