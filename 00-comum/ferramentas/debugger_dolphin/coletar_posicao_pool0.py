"""Coleta SOMENTE LEITURA do candidato historico pool[0]+0x28CEC.

- resolve pool[0] dinamicamente em 0x804863D8 (nunca usa endereco absoluto);
- valida o ponteiro antes de ler;
- le floats big-endian do candidato e de campos vizinhos;
- registra retrace (0x80570FF4), timestamp e rotulo da fase;
- exporta JSON e CSV.

O candidato e PROVAVEL, nao confirmado. Nao escreve nada na RAM.

Uso:
    python 00-comum/ferramentas/debugger_dolphin/coletar_posicao_pool0.py \
        --rotulo parado --amostras 20 --intervalo 0.1
"""

from __future__ import annotations

import argparse
import csv
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
SHIM = RAIZ / "00-comum" / "ferramentas" / "dme_shim"
FERRAMENTAS = SHIM.parent
sys.path.insert(0, str(SHIM))
sys.path.insert(0, str(FERRAMENTAS))

import dolphin_memory_engine as d  # noqa: E402
from core import pool_cena  # noqa: E402

POOL = 0x804863D8
OFFSET_CANDIDATO = 0x28CEC
FRAME = 0x80570FF4
VIZINHOS = (-0x10, -0xC, -8, -4, 0, 4, 8, 0xC, 0x10)


def u32(end: int) -> int:
    return struct.unpack(">I", d.read_bytes(end, 4))[0]


def f32(end: int) -> float:
    return struct.unpack(">f", d.read_bytes(end, 4))[0]


def hx(v: int) -> str:
    return f"0x{v:08X}"


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--rotulo", default="sem_rotulo")
    parser.add_argument("--amostras", type=int, default=20)
    parser.add_argument("--intervalo", type=float, default=0.1)
    parser.add_argument("--saida", type=Path, default=RAIZ / "00-comum" / "evidencias" / "posicao_pool0")
    args = parser.parse_args(argv)

    if not d.is_hooked():
        d.hook()
    if not d.is_hooked():
        raise SystemExit("Dolphin nao acessivel")

    registros = []
    for n in range(args.amostras):
        pool0 = u32(POOL)
        if not pool_cena.ponteiro_plausivel(pool0):
            raise SystemExit(f"pool[0] invalido: {hx(pool0)}")
        candidato = pool0 + OFFSET_CANDIDATO
        # valida a JANELA INTEIRA (não só o primeiro word)
        if not pool_cena.endereco_ram_plausivel(candidato + min(VIZINHOS),
                                                max(VIZINHOS) - min(VIZINHOS) + 4):
            raise SystemExit(f"janela do candidato fora da RAM: {hx(candidato)}")
        try:
            floats = {f"{off:+#x}": f32(candidato + off) for off in VIZINHOS}
        except Exception as erro:
            raise SystemExit(f"falha de leitura em {hx(candidato)}: {erro!r}") from erro
        registro = {
            "n": n,
            "timestamp": datetime.now().isoformat(timespec="milliseconds"),
            "frame_retrace": hx(u32(FRAME)),
            "rotulo": args.rotulo,
            "pool0": hx(pool0),
            "pool0_vtable": hx(u32(pool0)),
            "pool0_pos": [f32(pool0 + 4), f32(pool0 + 8), f32(pool0 + 0x0C)],
            "candidato": hx(candidato),
            "floats": floats,
        }
        registros.append(registro)
        if n + 1 < args.amostras:
            time.sleep(args.intervalo)

    args.saida.mkdir(parents=True, exist_ok=True)
    carimbo = datetime.now().strftime("%Y%m%d_%H%M%S")
    base = args.saida / f"{args.rotulo}_{carimbo}"
    with open(base.with_suffix(".json"), "w", encoding="utf-8") as arquivo:
        json.dump(registros, arquivo, ensure_ascii=False, indent=2)
    campos = ["n", "timestamp", "frame_retrace", "rotulo", "pool0", "pool0_vtable",
              "pool0_x", "pool0_y", "pool0_z", "candidato"] + [f"float_{off:+#x}" for off in VIZINHOS]
    with open(base.with_suffix(".csv"), "w", newline="", encoding="utf-8") as arquivo:
        escritor = csv.DictWriter(arquivo, fieldnames=campos)
        escritor.writeheader()
        for r in registros:
            linha = {k: r[k] for k in ("n", "timestamp", "frame_retrace", "rotulo", "pool0", "candidato")}
            linha["pool0_vtable"] = r["pool0_vtable"]
            linha["pool0_x"], linha["pool0_y"], linha["pool0_z"] = r["pool0_pos"]
            for off, valor in r["floats"].items():
                linha[f"float_{off}"] = valor
            escritor.writerow(linha)
    print("amostras:", len(registros))
    print("pool0:", registros[0]["pool0"], "candidato:", registros[0]["candidato"])
    print("ultimo frame:", registros[-1]["frame_retrace"])
    print("SALVO:", base.with_suffix(".json"), "e", base.with_suffix(".csv"))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
