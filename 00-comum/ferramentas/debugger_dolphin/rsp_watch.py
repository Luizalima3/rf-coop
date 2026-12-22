#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Sessao GDB persistente: arma watchpoints, retoma e registra cada hit (T63).

O stub do Dolphin aceita UMA conexao por boot. Este processo a mantem, arma os
watchpoints ANTES de o jogo rodar, retoma a CPU e registra PC/LR/registradores
a cada hit, retomando em seguida (auto-continue).

Somente operacoes de depuracao: watchpoints de HARDWARE (Z2/Z3/Z4), nunca Z0.

Uso:
  python rsp_watch.py --port 2159 --log .tmp5/watch.log \
      --watch 0x8049B738:4:w --watch pool7+0x2C8:4:w --watch pool7+0x2CB:4:w \
      --duracao 600
"""
from __future__ import annotations

import argparse
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, r"C:\Tools\rf-coop\dolphin-debugger-mcp")

import rsp  # noqa: E402

POOL = 0x804863D8
SLOT_JOGADOR = 7
TIPOS = {"w": rsp.BP_WRITE, "r": rsp.BP_READ, "a": rsp.BP_ACCESS}


def resolver(spec: str, cliente) -> tuple[int, int, int]:
    """'pool7+0x2CB:4:w' -> (0xADDR, 4, tipo). Sempre alinhado para baixo."""
    corpo, *resto = spec.split(":")
    tamanho = int(resto[0]) if len(resto) > 0 else 4
    tipo = TIPOS[(resto[1] if len(resto) > 1 else "w").lower()]
    if corpo.startswith("pool7+"):
        base = cliente.read_u32(POOL + SLOT_JOGADOR * 4)
        if not base:
            raise RuntimeError("pool[7] nulo - jogo ainda nao carregou o ator")
        endereco = base + int(corpo[len("pool7+"):], 0)
    else:
        endereco = int(corpo, 0)
    endereco &= ~(tamanho - 1)
    return endereco, tamanho, tipo


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--host", default="127.0.0.1")
    p.add_argument("--port", type=int, default=2159)
    p.add_argument("--log", type=Path, required=True)
    p.add_argument("--watch", action="append", default=[],
                   help="ENDERECO[:TAM[:TIPO]] (tipo w/r/a); aceita pool7+0xOFF")
    p.add_argument("--espera-conexao", type=float, default=120.0)
    p.add_argument("--duracao", type=float, default=600.0)
    p.add_argument("--max-hits", type=int, default=200)
    a = p.parse_args(argv)

    a.log.parent.mkdir(parents=True, exist_ok=True)
    saida = a.log.open("a", encoding="utf-8")

    def log(texto: str) -> None:
        carimbo = time.strftime("%H:%M:%S")
        saida.write("[%s] %s\n" % (carimbo, texto))
        saida.flush()

    cliente = rsp.RSPClient(host=a.host, port=a.port, timeout=15.0)
    inicio = time.time()
    while True:
        try:
            cliente.connect()
            break
        except OSError as erro:
            if time.time() - inicio > a.espera_conexao:
                log("! nao conectou em %.0fs: %s" % (a.espera_conexao, erro))
                return 1
            time.sleep(1.0)
    log("# conectado (halt: %s)" % cliente.halt_reason())

    armados = []
    for spec in a.watch:
        try:
            endereco, tamanho, tipo = resolver(spec, cliente)
            cliente.add_breakpoint(endereco, tipo, tamanho)
            armados.append((spec, endereco, tamanho, tipo))
            log("# watch %s -> 0x%08X (%d B, tipo %d)" % (spec, endereco, tamanho, tipo))
        except Exception as erro:  # noqa: BLE001
            log("! falha ao armar %r: %r" % (spec, erro))
    if not armados:
        log("! nenhum watchpoint armado")
        return 2

    cliente.resume()
    log("# CPU retomada; aguardando hits")
    t0 = time.time()
    hits = 0
    while time.time() - t0 < a.duracao and hits < a.max_hits:
        try:
            parada = cliente.wait_stop(timeout=1.0)
        except Exception as erro:  # noqa: BLE001
            log("! erro em wait_stop: %r" % (erro,))
            return 1
        if not parada:
            continue
        hits += 1
        try:
            g = cliente.read_gprs()
            log("HIT %d: %s | pc=0x%08X lr=0x%08X r3=0x%08X r4=0x%08X r5=0x%08X r1=0x%08X"
                % (hits, parada, g["pc"], g["lr"], g["r3"], g["r4"], g["r5"], g["r1"]))
            # back chain de 3 quadros
            sp = g["r1"]
            for k in range(3):
                try:
                    proximo, lr_quadro = struct.unpack(">II", cliente.read_memory(sp, 8))
                except Exception:
                    break
                log("   quadro %d: sp=0x%08X back=0x%08X lr=0x%08X" % (k, sp, proximo, lr_quadro))
                if not proximo or proximo <= sp:
                    break
                sp = proximo
        except Exception as erro:  # noqa: BLE001
            log("! erro lendo registradores: %r" % (erro,))
        try:
            cliente.resume()
        except Exception as erro:  # noqa: BLE001
            log("! erro ao retomar: %r" % (erro,))
            return 1
    log("# fim: %d hits em %.0fs" % (hits, time.time() - t0))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())