"""Captura o escritor de uma coordenada via watchpoint de hardware (GDB stub).

Fluxo:
  1. espera a porta do GDB stub abrir e conecta (cliente unico);
  2. retoma o jogo para voce poder carregar o save;
  3. espera o arquivo-gatilho; quando ele existe, para o jogo, arma watchpoints
     de ESCRITA nos enderecos indicados e retoma;
  4. no primeiro stop, captura PC, LR, registradores e stack, resolve simbolos
     e salva JSON;
  5. remove os watchpoints e retoma o jogo.

Nao escreve na RAM do jogo. Uso:
    python capturar_watchpoint.py --enderecos 0x81210740 0x8121110C
"""
from __future__ import annotations

import argparse
import json
import os
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

MCP_PADRAO = Path(r"C:\Tools\rf-coop\dolphin-debugger-mcp")
SIMBOLOS = Path(r"C:\Users\JAN\rf coop\01-engenharia-reversa\decomp\decomp_ruf\config\symbols.txt")
GATILHO_PADRAO = Path(r"C:\Tools\rf-coop\watch.trigger")
REGISTRADORES = [f"r{i}" for i in range(32)] + ["pc", "lr", "ctr", "cr", "xer", "msr"]


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--mcp", type=Path, default=MCP_PADRAO)
    parser.add_argument("--host", default="127.0.0.1")
    parser.add_argument("--porta", type=int, default=2159)
    parser.add_argument("--enderecos", nargs="+", type=lambda x: int(x, 0),
                        default=[0x81210740, 0x8121110C])
    parser.add_argument("--tamanho", type=int, default=4)
    parser.add_argument("--gatilho", type=Path, default=GATILHO_PADRAO)
    parser.add_argument("--saida", type=Path,
                        default=Path(r"C:\Users\JAN\rf coop\00-comum\evidencias\watchpoint_8121.json"))
    parser.add_argument("--espera-conexao", type=float, default=600.0)
    parser.add_argument("--espera-hit", type=float, default=600.0)
    args = parser.parse_args(argv)

    sys.path.insert(0, str(args.mcp))
    os.environ.setdefault("DOLPHIN_SYMBOLS_FILE", str(SIMBOLOS))
    from rsp import BP_WRITE, RSPClient, RSPError  # noqa: E402
    from symbols import SymbolDB  # noqa: E402

    simb = SymbolDB("RUFEMV")
    cliente = RSPClient(args.host, args.porta, timeout=5.0)

    print(f"esperando GDB stub em {args.host}:{args.porta} ...", flush=True)
    inicio = time.time()
    while True:
        try:
            cliente.connect()
            break
        except OSError as erro:
            if time.time() - inicio > args.espera_conexao:
                print(f"ERRO: stub nao abriu: {erro}", flush=True)
                return 2
            time.sleep(0.5)
    print("conectado:", cliente.halt_reason(), flush=True)
    cliente.resume()
    print("jogo retomado; carregue o save. Esperando gatilho:", args.gatilho, flush=True)

    while not args.gatilho.exists():
        time.sleep(1.0)
    args.gatilho.unlink(missing_ok=True)
    print("gatilho recebido; parando para armar watchpoints", flush=True)

    try:
        cliente.halt()
    except RSPError:
        pass
    armados = []
    for endereco in args.enderecos:
        try:
            cliente.add_breakpoint(endereco, BP_WRITE, args.tamanho)
            armados.append(endereco)
            print(f"watchpoint de escrita armado em 0x{endereco:08X}", flush=True)
        except RSPError as erro:
            print(f"FALHA ao armar 0x{endereco:08X}: {erro}", flush=True)
    if not armados:
        cliente.resume()
        return 3
    cliente.resume()

    print("andando no jogo; esperando o watchpoint disparar ...", flush=True)
    resposta = cliente.wait_stop(timeout=args.espera_hit)
    if resposta is None:
        print("TIMEOUT: watchpoint nao disparou", flush=True)
        for endereco in armados:
            try:
                cliente.remove_breakpoint(endereco, BP_WRITE, args.tamanho)
            except RSPError:
                pass
        return 4

    regs = {}
    for nome in REGISTRADORES:
        try:
            regs[nome] = cliente.read_reg(nome)
        except RSPError:
            regs[nome] = None
    try:
        stack = cliente.read_memory(regs.get("r1") or 0, 0x40).hex()
    except (RSPError, TypeError):
        stack = None
    dados = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "stop": resposta,
        "pc": regs.get("pc"),
        "lr": regs.get("lr"),
        "pc_resolvido": simb.resolve(regs["pc"]) if regs.get("pc") else None,
        "lr_resolvido": simb.resolve(regs["lr"]) if regs.get("lr") else None,
        "registradores": {k: v for k, v in regs.items()},
        "stack_r1": stack,
        "watchpoints": [f"0x{e:08X}" for e in armados],
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(dados, ensure_ascii=False, indent=2), encoding="utf-8")
    print("PC:", dados["pc_resolvido"], flush=True)
    print("LR:", dados["lr_resolvido"], flush=True)
    print("r3-r10:", {f"r{i}": regs.get(f"r{i}") for i in range(3, 11)}, flush=True)
    for endereco in armados:
        try:
            cliente.remove_breakpoint(endereco, BP_WRITE, args.tamanho)
        except RSPError:
            pass
    cliente.resume()
    print("SALVO:", args.saida, flush=True)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
