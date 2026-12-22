#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Daemon RSP: mantem UMA conexao com o stub GDB do Dolphin e executa comandos.

O stub do Dolphin aceita uma unica conexao por boot; este processo a mantem e
recebe comandos por arquivo (uma linha por comando), gravando as respostas em
outro arquivo.

Comandos:
  resume            continua a execucao e passa a aguardar paradas em loop
  halt              interrompe (Ctrl-C)
  bp 0xADDR         breakpoint de execucao (Z0)
  zbp 0xADDR        remove breakpoint
  watch 0xADDR N    watchpoint de escrita (Z2) com N bytes (4/8...)
  awatch 0xADDR N   watchpoint de acesso (Z4)
  rwatch 0xADDR N   watchpoint de leitura (Z3)
  zwatch 0xADDR N   remove
  regs              registradores r0-r31 + pc/lr/ctr/cr
  bt [N]            caminhada pela cadeia de frames (back chain em 0(r1))
  mem 0xADDR N      hexdump de N bytes
  memu32 0xADDR K   K words u32
  wait S            wait_stop(timeout=S) - so apos resume
  quit

Uso:
  python rsp_daemon.py --port 2159 --cmd .tmp5/rsp_cmd.txt --out .tmp5/rsp_out.txt
"""
from __future__ import annotations

import argparse
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, r"C:\Tools\rf-coop\dolphin-debugger-mcp")

import rsp  # noqa: E402


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--host", default="127.0.0.1")
    p.add_argument("--port", type=int, default=2159)
    p.add_argument("--cmd", type=Path, required=True)
    p.add_argument("--out", type=Path, required=True)
    a = p.parse_args(argv)

    cliente = rsp.RSPClient(host=a.host, port=a.port, timeout=10.0)
    cliente.connect()
    a.out.parent.mkdir(parents=True, exist_ok=True)
    saida = a.out.open("a", encoding="utf-8")

    def log(texto: str) -> None:
        saida.write(texto + "\n")
        saida.flush()
        print(texto, flush=True)

    log("# conectado ao stub %s:%d" % (a.host, a.port))
    processados = set()
    rodando = False
    while True:
        try:
            linhas = a.cmd.read_text(encoding="utf-8").splitlines()
        except OSError:
            linhas = []  # arquivo em escrita por outro processo: tenta no proximo ciclo
        pendentes = [l.strip() for l in linhas if l.strip() and l.strip() not in processados]
        for cmd in pendentes[:1]:  # um comando por vez
            processados.add(cmd)
            partes = cmd.split()
            op = partes[0]
            log("> " + cmd)
            try:
                if op == "quit":
                    log("# encerrando")
                    return 0
                if op == "resume":
                    cliente.resume()
                    rodando = True
                    log("# rodando")
                elif op == "wait":
                    seg = float(partes[1]) if len(partes) > 1 else 5.0
                    parada = cliente.wait_stop(timeout=seg)
                    rodando = parada is None
                    log("parada: %s" % parada)
                elif op == "halt":
                    log("halt: %s" % cliente.halt())
                    rodando = False
                elif op == "bp":
                    cliente.add_breakpoint(int(partes[1], 16))
                    log("# bp em 0x%08X" % int(partes[1], 16))
                elif op == "zbp":
                    cliente.remove_breakpoint(int(partes[1], 16))
                    log("# bp removido")
                elif op in ("watch", "awatch", "rwatch"):
                    tipo = {"watch": rsp.BP_WRITE, "awatch": rsp.BP_ACCESS,
                            "rwatch": rsp.BP_READ}[op]
                    cliente.add_breakpoint(int(partes[1], 16), tipo, int(partes[2]))
                    log("# %s em 0x%08X" % (op, int(partes[1], 16)))
                elif op == "zwatch":
                    cliente.remove_breakpoint(int(partes[1], 16), int(partes[2]) if len(partes) > 2 else rsp.BP_WRITE, 4)
                    log("# watch removido")
                elif op == "regs":
                    g = cliente.read_gprs()
                    log("pc=0x%08X lr=0x%08X ctr=0x%08X cr=0x%08X" % (g["pc"], g["lr"], g["ctr"], g["cr"]))
                    log("r0=0x%08X r3=0x%08X r4=0x%08X r5=0x%08X r31=0x%08X r1=0x%08X"
                        % (g["r0"], g["r3"], g["r4"], g["r5"], g["r31"], g["r1"]))
                elif op == "bt":
                    n = int(partes[1]) if len(partes) > 1 else 16
                    g = cliente.read_gprs()
                    log("bt: pc=0x%08X lr=0x%08X" % (g["pc"], g["lr"]))
                    sp = g["r1"]
                    for k in range(n):
                        try:
                            proximo, lr_quadro = struct.unpack(">II", cliente.read_memory(sp, 8))
                        except Exception as exc:  # noqa: BLE001
                            log("  quadro %d: leitura falhou em 0x%08X (%s)" % (k, sp, exc))
                            break
                        log("  quadro %d: sp=0x%08X back=0x%08X lr=0x%08X" % (k, sp, proximo, lr_quadro))
                        if not proximo or proximo <= sp:
                            break
                        sp = proximo
                elif op == "mem":
                    end, n = int(partes[1], 16), int(partes[2])
                    dados = cliente.read_memory(end, n)
                    for i in range(0, len(dados), 16):
                        log("0x%08X: %s" % (end + i, dados[i:i + 16].hex()))
                elif op == "memu32":
                    end, k = int(partes[1], 16), int(partes[2])
                    vals = [cliente.read_u32(end + 4 * i) for i in range(k)]
                    log(" ".join("0x%08X" % v for v in vals))
                else:
                    log("# comando desconhecido: " + cmd)
            except Exception as exc:  # noqa: BLE001
                log("! erro em %r: %s" % (cmd, exc))
        if rodando:
            try:
                parada = cliente.wait_stop(timeout=0.5)
            except Exception as exc:  # noqa: BLE001
                log("! conexao/perda em wait_stop: %s" % exc)
                return 1
            if parada is not None:
                rodando = False
                log("# PARADA: %s" % parada)
                try:
                    g = cliente.read_gprs()
                    log("pc=0x%08X lr=0x%08X r3=0x%08X r1=0x%08X"
                        % (g["pc"], g["lr"], g["r3"], g["r1"]))
                except Exception as exc:  # noqa: BLE001
                    log("! erro lendo registradores: %s" % exc)
        else:
            time.sleep(0.1)


if __name__ == "__main__":
    raise SystemExit(main())
