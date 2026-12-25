#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Preflight somente-leitura para preparar o E2E RF-Coop em dois Dolphins.

Nao inicia/encerra emuladores, nao conecta ao DME/GDB, nao altera perfis,
savestates, logs ou portas. Inspeciona arquivos dos perfis e, opcionalmente,
consulta processos/portas do Windows via PowerShell.

Uso:
  python preflight_dois_dolphins.py --perfil-a <user-dir A> --perfil-b <user-dir B>
      [--savestate RUFEMV.s05] [--rom <arquivo.rvz>] [--dolphin <Dolphin.exe>]
      [--json]
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
from dataclasses import asdict, dataclass
from pathlib import Path
from typing import Any

PORTAS_REDE = (40151, 40152, 40201, 40202)
PORTA_GDB_PADRAO = 2159


@dataclass
class Checagem:
    nome: str
    ok: bool
    detalhe: str = ""
    severidade: str = "erro"  # erro, aviso ou info


def analisar_ini(texto: str) -> dict[str, dict[str, str]]:
    """Parser pequeno de INI: suficiente para ler flags sem dependencias."""
    secoes: dict[str, dict[str, str]] = {"": {}}
    secao = ""
    for bruto in texto.splitlines():
        linha = bruto.strip()
        if not linha or linha.startswith((";", "#")):
            continue
        if linha.startswith("[") and linha.endswith("]"):
            secao = linha[1:-1].strip().casefold()
            secoes.setdefault(secao, {})
            continue
        if "=" in linha:
            chave, valor = linha.split("=", 1)
            secoes.setdefault(secao, {})[chave.strip().casefold()] = valor.strip()
    return secoes


def _verdadeiro(valor: str | None) -> bool:
    return (valor or "").strip().casefold() in {"1", "true", "yes", "on"}


def ler_config_perfil(perfil: Path) -> dict[str, Any]:
    caminho = perfil / "Config" / "Dolphin.ini"
    resultado: dict[str, Any] = {
        "caminho": str(caminho), "existe": caminho.is_file(),
        "gdb_habilitado": False, "gdb_porta": PORTA_GDB_PADRAO,
        "gdb_porta_configurada": False,
    }
    if not caminho.is_file():
        return resultado
    secoes = analisar_ini(caminho.read_text(encoding="utf-8", errors="replace"))
    geral = secoes.get("general", {})
    resultado["gdb_habilitado"] = _verdadeiro(geral.get("gdbstubenabled"))
    try:
        resultado["gdb_porta"] = int(geral.get("gdbport", PORTA_GDB_PADRAO))
        resultado["gdb_porta_configurada"] = "gdbport" in geral
        # Dolphin 2609b abriu o listener com GDBPort sem GDBStubEnabled.
        if "gdbstubenabled" not in geral and "gdbport" in geral:
            resultado["gdb_habilitado"] = resultado["gdb_porta"] > 0
    except (TypeError, ValueError):
        resultado["gdb_porta"] = None
        resultado["gdb_porta_invalida"] = geral.get("gdbport")
    resultado["debug_mode"] = _verdadeiro(
        secoes.get("interface", {}).get("debugmodeenabled"))
    return resultado


def _auditar_perfil(rotulo: str, perfil: Path, savestate: str
                    ) -> tuple[dict[str, Any], list[Checagem]]:
    perfil = perfil.expanduser()
    cfg = ler_config_perfil(perfil)
    state = perfil / "StateSaves" / savestate
    log = perfil / "Logs" / "dolphin.log"
    dados = {
        "nome": rotulo,
        "perfil": str(perfil),
        "perfil_existe": perfil.is_dir(),
        "config": cfg,
        "savestate": {"caminho": str(state), "existe": state.is_file(),
                       "bytes": state.stat().st_size if state.is_file() else None},
        "log": {"caminho": str(log), "existe": log.is_file(),
                "bytes": log.stat().st_size if log.is_file() else None},
    }
    state_bytes = state.stat().st_size if state.is_file() else 0
    checks = [
        Checagem(f"{rotulo}: perfil existe", perfil.is_dir(), str(perfil)),
        Checagem(f"{rotulo}: Dolphin.ini existe", cfg["existe"], cfg["caminho"]),
        Checagem(f"{rotulo}: savestate nao vazio", state.is_file() and state_bytes > 0,
                 f"{state} ({state_bytes} bytes)"),
    ]
    if cfg.get("gdb_porta") is None:
        checks.append(Checagem(f"{rotulo}: GDBPort numerica", False,
                               str(cfg.get("gdb_porta_invalida"))))
    elif cfg["gdb_habilitado"]:
        checks.append(Checagem(f"{rotulo}: GDB previsto na porta {cfg['gdb_porta']}", True,
                               "stub habilitado; exigir plano de cliente/porta antes de conectar",
                               "aviso"))
    else:
        checks.append(Checagem(f"{rotulo}: GDB stub desabilitado", True,
                               f"porta configurada={cfg['gdb_porta']}; stub nao habilitado",
                               "info"))
    if not log.is_file():
        checks.append(Checagem(f"{rotulo}: log disponivel", False, str(log), "aviso"))
    elif log.stat().st_size == 0:
        checks.append(Checagem(f"{rotulo}: log nao vazio", False, str(log), "aviso"))
    else:
        checks.append(Checagem(f"{rotulo}: log nao vazio", True,
                               f"{log.stat().st_size} bytes", "info"))
    return dados, checks


def _consultar_runtime_powershell() -> dict[str, Any]:
    """Consulta apenas processos e listeners; nunca controla processos/portas."""
    script = r"""
$ErrorActionPreference = 'Stop'
$ps = @(Get-CimInstance Win32_Process -Filter "Name='Dolphin.exe'" | ForEach-Object { [pscustomobject]@{pid=$_.ProcessId; exe=$_.ExecutablePath; commandline=$_.CommandLine} })
$tcp = @(Get-NetTCPConnection -ErrorAction SilentlyContinue | Where-Object { $_.LocalPort -eq 2159 -or $_.RemotePort -eq 2159 } | ForEach-Object { [pscustomobject]@{local_port=$_.LocalPort; remote_port=$_.RemotePort; state=$_.State; pid=$_.OwningProcess} })
$udp = @(Get-NetUDPEndpoint -ErrorAction SilentlyContinue | Where-Object { $_.LocalPort -in @(40151,40152,40201,40202) } | ForEach-Object { [pscustomobject]@{port=$_.LocalPort; pid=$_.OwningProcess} })
[pscustomobject]@{processes=$ps; tcp_2159=$tcp; udp_endpoints=$udp} | ConvertTo-Json -Depth 4 -Compress
"""
    proc = subprocess.run(
        ["powershell", "-NoProfile", "-NonInteractive", "-Command", script],
        capture_output=True, text=True, timeout=15, check=False)
    if proc.returncode != 0:
        raise RuntimeError(proc.stderr.strip() or f"PowerShell exitou {proc.returncode}")
    payload = json.loads(proc.stdout.strip() or "{}")
    # PowerShell serializa arrays de 1 item como objeto; normalizar para lista.
    for chave in ("processes", "tcp_2159", "udp_endpoints"):
        valor = payload.get(chave, [])
        payload[chave] = valor if isinstance(valor, list) else ([valor] if valor else [])
    return payload


def executar_preflight(perfil_a: Path, perfil_b: Path, *, savestate: str,
                       rom: Path | None = None, dolphin: Path | None = None,
                       runtime: dict[str, Any] | None = None) -> dict[str, Any]:
    a, checks_a = _auditar_perfil("A", perfil_a, savestate)
    b, checks_b = _auditar_perfil("B", perfil_b, savestate)
    checks = checks_a + checks_b
    pa = os.path.normcase(str(Path(a["perfil"]).resolve(strict=False)))
    pb = os.path.normcase(str(Path(b["perfil"]).resolve(strict=False)))
    checks.append(Checagem("perfis distintos", pa != pb, f"A={pa}; B={pb}"))

    ca, cb = a["config"], b["config"]
    if ca["gdb_porta"] is None or cb["gdb_porta"] is None:
        checks.append(Checagem("GDBPort de ambos os perfis valida", False,
                               "corrija o valor nao numerico antes do preflight"))
    elif (ca["gdb_habilitado"] and cb["gdb_habilitado"]
            and ca["gdb_porta"] == cb["gdb_porta"]):
        checks.append(Checagem("stubs GDB sem conflito", False,
                               f"possivel conflito na porta {ca['gdb_porta']}"))
    else:
        checks.append(Checagem("stubs GDB sem conflito", True,
                               "nao ha conflito conhecido entre os stubs dos perfis"))
    if rom is not None:
        checks.append(Checagem("ROM existe", rom.is_file(), str(rom)))
    if dolphin is not None:
        checks.append(Checagem("Dolphin.exe existe", dolphin.is_file(), str(dolphin)))

    if runtime is not None:
        if runtime.get("erro_consulta"):
            checks.append(Checagem("consulta runtime concluida", False,
                                   runtime["erro_consulta"], "aviso"))
        processes = runtime.get("processes", [])
        checks.append(Checagem("processos Dolphin encontrados", bool(processes),
                               f"{len(processes)} processo(s)", "info"))
        for proc in processes:
            checks.append(Checagem(f"linha de comando de PID {proc.get('pid')}",
                                   bool(proc.get("commandline")),
                                   proc.get("commandline") or "linha de comando indisponivel",
                                   "info"))
        conexoes_gdb = runtime.get("tcp_2159", runtime.get("gdb_listeners", []))
        udp = runtime.get("udp_endpoints", [])
        checks.append(Checagem("conexoes TCP porta GDB observadas", True,
                               json.dumps(conexoes_gdb, ensure_ascii=False), "info"))
        checks.append(Checagem("endpoints UDP observados", True,
                               json.dumps(udp, ensure_ascii=False), "info"))
        habilitados = {c["gdb_porta"] for c in (ca, cb)
                       if c["gdb_habilitado"] and c["gdb_porta"]}
        for porta in sorted(habilitados):
            em_uso = [x for x in conexoes_gdb
                      if x.get("local_port", x.get("port")) == porta
                      or x.get("remote_port") == porta]
            if em_uso:
                checks.append(Checagem(f"porta GDB {porta} em uso", False,
                                       json.dumps(em_uso, ensure_ascii=False), "aviso"))

    falhas = [c for c in checks if not c.ok and c.severidade == "erro"]
    avisos = [c for c in checks if not c.ok and c.severidade == "aviso"]
    return {"read_only": True, "acoes_realizadas": [], "perfis": [a, b],
            "runtime_consultado": runtime is not None,
            "resumo": {"erros": len(falhas), "avisos": len(avisos),
                       "apto_para_preparacao": not falhas},
            "checagens": [asdict(c) for c in checks]}


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--perfil-a", type=Path, required=True)
    parser.add_argument("--perfil-b", type=Path, required=True)
    parser.add_argument("--savestate", default="RUFEMV.s05")
    parser.add_argument("--rom", type=Path)
    parser.add_argument("--dolphin", type=Path)
    parser.add_argument("--sem-runtime", action="store_true",
                        help="nao consultar processos/portas do Windows")
    parser.add_argument("--json", action="store_true", help="imprimir relatorio JSON")
    args = parser.parse_args(argv)
    runtime = None
    if not args.sem_runtime:
        try:
            runtime = _consultar_runtime_powershell()
        except (OSError, subprocess.SubprocessError, json.JSONDecodeError, RuntimeError) as exc:
            runtime = {"erro_consulta": str(exc), "processes": [],
                       "tcp_2159": [], "udp_endpoints": []}
    relatorio = executar_preflight(
        args.perfil_a, args.perfil_b, savestate=args.savestate,
        rom=args.rom, dolphin=args.dolphin, runtime=runtime)
    if args.json:
        print(json.dumps(relatorio, indent=2, ensure_ascii=False))
    else:
        print("RF-Coop preflight: SOMENTE LEITURA; nenhum emulador foi iniciado ou alterado")
        for c in relatorio["checagens"]:
            status = "OK" if c["ok"] else c["severidade"].upper()
            print(f"[{status}] {c['nome']}: {c['detalhe']}")
        print("Resumo:", json.dumps(relatorio["resumo"], ensure_ascii=False))
        if runtime and runtime.get("erro_consulta"):
            print("Aviso de consulta runtime:", runtime["erro_consulta"])
    return 0 if relatorio["resumo"]["apto_para_preparacao"] else 2


if __name__ == "__main__":
    raise SystemExit(main())
