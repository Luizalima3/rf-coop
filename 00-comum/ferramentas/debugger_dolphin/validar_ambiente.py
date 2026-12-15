"""Valida o ambiente RF-Coop de debug SEM conectar ao Dolphin.

Checa:
  - main.dol local e SHA-256 esperado;
  - symbols.txt do Rune Factory;
  - MCP externo presente em C:\\Tools\\rf-coop\\dolphin-debugger-mcp;
  - Dolphin.ini: GDBPort e DebugModeEnabled;
  - perfil read-only do MCP: tools/list nao expoe escritas e uma chamada de
    write_memory e recusada na camada de execucao (via stdio, sem Dolphin).

Uso:
    python 00-comum/ferramentas/debugger_dolphin/validar_ambiente.py
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import subprocess
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
MCP_PADRAO = Path(r"C:\Tools\rf-coop\dolphin-debugger-mcp")
DOL = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / "original" / "main.dol"
SIMBOLOS = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / "config" / "symbols.txt"
SHA_DOL = "6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11"
PERMITIDAS = {
    "connect", "status", "whereami", "read_registers", "read_register",
    "read_memory", "set_breakpoint", "watch_memory", "clear_breakpoint",
    "clear_all_breakpoints", "resume", "wait_stop", "halt", "step", "lookup",
}
ESCRITAS = {"write_memory", "write_register", "toggle_loop", "stop_loop"}

resultados: list[tuple[str, bool, str]] = []


def checar(nome: str, condicao: bool, detalhe: str = "") -> bool:
    resultados.append((nome, bool(condicao), detalhe))
    return bool(condicao)


def caminho_ini() -> Path:
    return Path(os.environ["APPDATA"]) / "Dolphin Emulator" / "Config" / "Dolphin.ini"


def falar_mcp(mcp: Path, mensagens: list[dict]) -> tuple[list[dict], str]:
    env = os.environ.copy()
    env.update({
        "DOLPHIN_GDB_HOST": "127.0.0.1",
        "DOLPHIN_GDB_PORT": "2159",
        "DOLPHIN_GAMEID": "RUFEMV",
        "DOLPHIN_SYMBOLS_FILE": str(SIMBOLOS),
        "RFCOOP_READ_ONLY": "1",
    })
    processo = subprocess.Popen(
        [sys.executable, str(mcp / "server.py")],
        stdin=subprocess.PIPE, stdout=subprocess.PIPE, stderr=subprocess.PIPE,
        text=True, env=env, cwd=str(mcp),
    )
    entrada = "\n".join(json.dumps(m) for m in mensagens) + "\n"
    saida, erro = processo.communicate(entrada, timeout=120)
    respostas = [json.loads(linha) for linha in saida.splitlines() if linha.strip()]
    return respostas, erro


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--mcp", type=Path, default=MCP_PADRAO)
    args = parser.parse_args(argv)

    checar("main.dol existe", DOL.is_file(), str(DOL))
    if DOL.is_file():
        sha = hashlib.sha256(DOL.read_bytes()).hexdigest()
        checar("main.dol SHA-256", sha == SHA_DOL, sha)
    checar("symbols.txt existe", SIMBOLOS.is_file(), str(SIMBOLOS))
    checar("MCP presente", (args.mcp / "server.py").is_file(), str(args.mcp))
    checar("Python >= 3.10", sys.version_info >= (3, 10), sys.version.split()[0])

    ini = caminho_ini()
    checar("Dolphin.ini existe", ini.is_file(), str(ini))
    if ini.is_file():
        texto = ini.read_text(encoding="utf-8", errors="replace")
        checar("DebugModeEnabled = True", "DebugModeEnabled = True" in texto)
        checar("GDBPort presente em [General]",
               "GDBPort" in texto and texto.find("GDBPort") > texto.find("[General]"))

    if (args.mcp / "server.py").is_file() and SIMBOLOS.is_file():
        respostas, erro = falar_mcp(args.mcp, [
            {"jsonrpc": "2.0", "id": 1, "method": "initialize",
             "params": {"protocolVersion": "2024-11-05"}},
            {"jsonrpc": "2.0", "id": 2, "method": "tools/list"},
            {"jsonrpc": "2.0", "id": 3, "method": "tools/call",
             "params": {"name": "write_memory",
                        "arguments": {"addr": "0x80000000", "hex_bytes": "00"}}},
        ])
        por_id = {r.get("id"): r for r in respostas}
        checar("MCP responde initialize", 1 in por_id, erro.strip()[-200:])
        ferramentas = {
            t["name"] for t in por_id.get(2, {}).get("result", {}).get("tools", [])
        }
        checar("tools/list = perfil read-only", ferramentas == PERMITIDAS,
               f"{sorted(ferramentas ^ PERMITIDAS)}")
        checar("nenhuma ferramenta de escrita exposta", not (ferramentas & ESCRITAS))
        chamada = por_id.get(3, {}).get("result", {})
        texto = (chamada.get("content") or [{}])[0].get("text", "")
        checar("write_memory bloqueado na execucao",
               chamada.get("isError") is True and "read-only" in texto, texto[:120])

    print("=" * 68)
    for nome, ok, detalhe in resultados:
        print(f"  [{'OK' if ok else 'FALHA'}] {nome}" + (f"  ({detalhe})" if detalhe else ""))
    falhas = sum(1 for _, ok, _ in resultados if not ok)
    print("=" * 68)
    print(f"RESULTADO: {len(resultados) - falhas} OK, {falhas} FALHA(S)")
    return 0 if falhas == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
