"""Experimento: progressao real de animacao de um ator NATIVO (somente leitura).

Escolhe um ator vivo do pool (raiz visual != 0), captura 3 snapshots separados
por tempo e compara os campos acessiveis do componente e do recurso de animacao.

Nao faz spawn, nao escreve memoria, nao abre/fecha Dolphin.

Uso:
    python experimento_progressao_animacao.py --pid 36896 [--slot 5] [--snapshots 3] [--intervalo 2]
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

POOL = 0x804863D8
FRAME = 0x80570FF4
SAIDA = RAIZ / "00-comum" / "evidencias" / "animacao_nativa"
CAMPOS_COMP = (0x04, 0x08, 0x0C, 0x1C, 0x20, 0x24, 0x70, 0x74, 0x78, 0x79, 0x84, 0x88,
               0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0)


def _u32(s, a):
    return s.u32(a)


def _f32(s, a):
    v = s.floats(a, 1)
    return round(float(v[0]), 4) if v else None


def _tri(s, a):
    v = s.floats(a, 3)
    return [round(float(x), 2) for x in v] if v else None


def escolher_ator(s, slot_pedido):
    candidatos = []
    for slot in range(33):
        p = _u32(s, POOL + slot * 4)
        if not p or _u32(s, p + 0x70) == 0:
            continue
        if slot_pedido is not None and slot != slot_pedido:
            continue
        candidatos.append({"slot": slot, "ptr": p, "vtable": _u32(s, p),
                           "vivo_0x260": _u32(s, p + 0x260),
                           "grupo_0x25C": _u32(s, p + 0x25C)})
    return candidatos


def snapshot(s, ator: dict):
    p = ator["ptr"]
    comps = {}
    for i in range(12):
        base = p + 0x26C + i * 0xAC
        vt = _u32(s, base)
        campos = {f"0x{o:02X}": _u32(s, base + o) for o in CAMPOS_COMP}
        comps[i] = {"base": f"0x{base:08X}", "vtable": f"0x{vt:08X}" if vt else None,
                    "campos": campos}
    return {"hora": datetime.now().isoformat(timespec="milliseconds"),
            "frame": _u32(s, FRAME), "ator": p, "grupo": _u32(s, p + 0x25C),
            "pos_04": _tri(s, p + 4), "pos_84": _tri(s, p + 0x84),
            "yaw_14": _f32(s, p + 0x14), "componentes": comps}


def diferencas(a: dict, b: dict) -> dict:
    out = {}
    for chave in ("frame", "pos_04", "pos_84", "yaw_14"):
        if a.get(chave) != b.get(chave):
            out[chave] = [a.get(chave), b.get(chave)]
    for i in (a.get("componentes") or {}):
        ca = a["componentes"][i]["campos"]
        cb = b["componentes"][i]["campos"]
        mudou = {k: [ca[k], cb[k]] for k in ca if ca[k] != cb[k]}
        if mudou:
            out[f"comp{i}"] = mudou
    return out


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, default=None)
    p.add_argument("--snapshots", type=int, default=3)
    p.add_argument("--intervalo", type=float, default=2.0)
    a = p.parse_args(argv)
    s = SessaoLeitura(pid=a.pid)
    try:
        candidatos = escolher_ator(s, a.slot)
        if not candidatos:
            print("BLOQUEADO: nenhum ator nativo vivo (slot com raiz visual != 0) "
                  "nesta instancia. Necessario: cena com personagem/NPC ativo.")
            return 2
        ator = max(candidatos, key=lambda c: c["vivo_0x260"])
        print("ator escolhido:", json.dumps(ator, ensure_ascii=False))
        capturas = []
        for n in range(a.snapshots):
            capturas.append(snapshot(s, ator))
            print(f"[{n}] frame={capturas[-1]['frame']} pos={capturas[-1]['pos_04']} "
                  f"yaw={capturas[-1]['yaw_14']}", flush=True)
            if n + 1 < a.snapshots:
                time.sleep(a.intervalo)
    finally:
        s.fechar()

    comparacoes = [diferencas(capturas[i - 1], capturas[i])
                   for i in range(1, len(capturas))]
    resultado = {"quando": datetime.now().isoformat(timespec="seconds"),
                 "pid": a.pid, "ator": ator, "snapshots": capturas,
                 "diferencas": comparacoes}
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"progressao_{a.pid}_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(resultado, ensure_ascii=False, indent=1), encoding="utf-8")
    print("diferencas entre snapshots:", json.dumps(comparacoes[-1] if comparacoes else {},
                                                   ensure_ascii=False)[:800])
    print("SALVO:", caminho)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
