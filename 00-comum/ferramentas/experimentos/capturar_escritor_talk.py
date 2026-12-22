#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fase 2 do gate do TALK (T60): capturar o ESCRITOR do nome do interlocutor.

Entrada: endereco(s) do buffer do nome produzidos por
`localizar_buffer_nome_talk.py` (Fase 1).

Metodo (GDB stub do Dolphin, UMA conexao por boot):
  1. conecta ao stub (127.0.0.1:2159) e retoma o jogo;
  2. espera o gatilho de arquivo (operador abre o dialogo com o puppet);
  3. armara watchpoint de HARDWARE (Z2, write) em cada endereco - NAO usa Z0
     (breakpoint de software altera instrucao em RAM);
  4. no stop, le PC/LR/registradores/stack e remove TODOS os watchpoints;
  5. resume e grava o JSON em 00-comum/evidencias/controller_v2/.

Nao escreve na RAM do jogo. Watchpoints sao operacoes de depuracao permitidas
pelo perfil read-only do MCP (`AMBIENTE_DEBUG_DOLPHIN.md` §9).

Uso:
  python capturar_escritor_talk.py --enderecos 0x80D12345 0x80D12349
"""
from __future__ import annotations

import argparse
import json
import os
import sys
import time
from datetime import datetime
from pathlib import Path

MCP_PADRAO = Path(r"C:\Tools\rf-coop\dolphin-debugger-mcp")
SIMBOLOS = Path(r"C:\Users\JAN\rf coop\01-engenharia-reversa\decomp\decomp_ruf\config\symbols.txt")
SAIDA_PADRAO = (Path(__file__).resolve().parents[3] / "00-comum" /
                "evidencias" / "controller_v2")


def escolher_watchpoints(enderecos: list[int]) -> list[tuple[int, int]]:
    """Pares (endereco, tamanho) alinhados: 8 B se alinhado a 8, senao 4 B.

    Funcao pura, testavel sem Dolphin. Limita a 4 watchpoints (hardware).
    """
    escolhas: list[tuple[int, int]] = []
    for endereco in sorted(enderecos):
        if len(escolhas) >= 4:
            break
        tamanho = 8 if endereco % 8 == 0 else 4
        base = endereco & ~(tamanho - 1)
        if any(base == b for b, _ in escolhas):
            continue
        escolhas.append((base, tamanho))
    return escolhas


def resumir_pc(pc: int | None, simb) -> str:
    """Resolve PC em simbolo proximo (nunca inventa: sem simbolo, hex)."""
    if pc is None:
        return "desconhecido"
    try:
        nome = simb.resolve_nearest(pc) if hasattr(simb, "resolve_nearest") else None
    except Exception:  # noqa: BLE001
        nome = None
    return nome if isinstance(nome, str) and nome else "0x%08X" % pc


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--mcp", type=Path, default=MCP_PADRAO)
    p.add_argument("--host", default="127.0.0.1")
    p.add_argument("--porta", type=int, default=2159)
    p.add_argument("--enderecos", nargs="+", type=lambda x: int(x, 0), required=True)
    p.add_argument("--gatilho", type=Path, default=Path(r"C:\Tools\rf-coop\watch_talk.trigger"))
    p.add_argument("--saida", type=Path, default=None)
    p.add_argument("--espera-hit", type=float, default=300.0)
    args = p.parse_args(argv)

    sys.path.insert(0, str(args.mcp))
    os.environ.setdefault("DOLPHIN_SYMBOLS_FILE", str(SIMBOLOS))
    from rsp import RSPClient  # noqa: E402
    from symbols import SymbolDB  # noqa: E402

    simb = SymbolDB("RUFEMV")
    cliente = RSPClient(args.host, args.porta, timeout=10.0)
    resultado: dict = {"quando": datetime.now().isoformat(timespec="seconds"),
                       "enderecos": ["0x%08X" % e for e in args.enderecos]}

    print("conectando ao stub %s:%d (1 conexao por boot)..." % (args.host, args.porta))
    cliente.connect()
    resultado["halt_reason_conexao"] = cliente.halt_reason()
    cliente.resume()
    print("jogo retomado. Abra o dialogo com o puppet; gatilho:", args.gatilho)
    while not args.gatilho.exists():
        time.sleep(1.0)
    args.gatilho.unlink(missing_ok=True)
    print("gatilho recebido: armando watchpoints...")

    escolhas = escolher_watchpoints(args.enderecos)
    resultado["watchpoints"] = [
        {"endereco": "0x%08X" % e, "tamanho": t} for e, t in escolhas]
    instalados = []
    try:
        for endereco, tamanho in escolhas:
            cliente.watch_memory(endereco, mode="write", size=tamanho)
            instalados.append(endereco)
        print("aguardando hit (até %.0f s)..." % args.espera_hit)
        resposta = cliente.wait_stop(timeout=args.espera_hit)
        regs = {}
        for nome in [f"r{i}" for i in range(32)] + ["pc", "lr", "ctr", "cr", "xer", "msr"]:
            try:
                regs[nome] = cliente.read_reg(nome)
            except Exception:  # noqa: BLE001
                regs[nome] = None
        stack = None
        if regs.get("r1"):
            try:
                stack = cliente.read_memory(regs["r1"], 0x40).hex()
            except Exception:  # noqa: BLE001
                stack = None
        resultado.update(status="CAPTURADO", resposta=resposta, regs=regs,
                         pc=resumir_pc(regs.get("pc"), simb),
                         lr=resumir_pc(regs.get("lr"), simb),
                         stack=stack)
    except Exception as erro:  # noqa: BLE001
        resultado.update(status="FALHA", erro=repr(erro))
    finally:
        for endereco in instalados:
            try:
                cliente.clear_breakpoint(endereco)
            except Exception:  # noqa: BLE001
                pass
        try:
            cliente.resume()
        except Exception:  # noqa: BLE001
            pass

    destino = args.saida or (SAIDA_PADRAO /
                             ("escritor_talk_%s.json" % datetime.now().strftime("%Y%m%d_%H%M%S")))
    destino.write_text(json.dumps(resultado, indent=2, ensure_ascii=False),
                       encoding="utf-8")
    print("STATUS:", resultado["status"], "| salvo:", destino)
    return 0 if resultado["status"] == "CAPTURADO" else 1


if __name__ == "__main__":
    raise SystemExit(main())
