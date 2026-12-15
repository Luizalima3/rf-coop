"""Liga/desliga o GDB stub do Dolphin de forma TEMPORARIA e REVERSIVEL.

- Localiza o Dolphin.ini ativo (portatil ou perfil do usuario).
- Recusa agir com o Dolphin aberto.
- Faz backup integral + metadados antes de alterar.
- `--aplicar`  : GDBPort = 2159 em [General]; DebugModeEnabled = True em [Interface].
- `--restaurar`: devolve o INI exatamente como estava (verificado por SHA-256).
- Sem flags: apenas mostra o estado.

Uso:
    python 00-comum/ferramentas/debugger_dolphin/configurar_gdb_stub.py
    python .../configurar_gdb_stub.py --aplicar
    python .../configurar_gdb_stub.py --restaurar
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import shutil
import subprocess
from datetime import datetime
from pathlib import Path

DOLPHIN_DIR = Path(r"E:\GAMES\Dolphin-x64")
BACKUP_DIR = Path(r"C:\Tools\rf-coop\backups\dolphin_ini")
PORTA = 2159


def localizar_ini() -> Path:
    if (DOLPHIN_DIR / "portable.txt").exists():
        return DOLPHIN_DIR / "User" / "Config" / "Dolphin.ini"
    return Path(os.environ["APPDATA"]) / "Dolphin Emulator" / "Config" / "Dolphin.ini"


def dolphin_aberto() -> bool:
    saida = subprocess.run(
        ["tasklist", "/FI", "IMAGENAME eq Dolphin.exe", "/NH"],
        capture_output=True, text=True, check=False,
    ).stdout.lower()
    return "dolphin.exe" in saida


def sha(texto: bytes) -> str:
    return hashlib.sha256(texto).hexdigest()


def ler_ini(caminho: Path) -> list[str]:
    return caminho.read_text(encoding="utf-8", errors="surrogateescape").splitlines()


def valor_atual(linhas: list[str], secao: str, chave: str) -> str | None:
    atual = None
    dentro = False
    for linha in linhas:
        limpa = linha.strip()
        if limpa.startswith("[") and limpa.endswith("]"):
            dentro = limpa.lower() == f"[{secao}]".lower()
            continue
        if dentro and "=" in limpa:
            nome, valor = limpa.split("=", 1)
            if nome.strip().lower() == chave.lower():
                atual = valor.strip()
    return atual


def definir(linhas: list[str], secao: str, chave: str, valor: str) -> list[str]:
    saida = []
    dentro = False
    definido = False
    for linha in linhas:
        limpa = linha.strip()
        if limpa.startswith("[") and limpa.endswith("]"):
            if dentro and not definido:
                saida.append(f"{chave} = {valor}")
                definido = True
            dentro = limpa.lower() == f"[{secao}]".lower()
            saida.append(linha)
            continue
        if dentro and "=" in limpa and limpa.split("=", 1)[0].strip().lower() == chave.lower():
            saida.append(f"{chave} = {valor}")
            definido = True
        else:
            saida.append(linha)
    if dentro and not definido:
        saida.append(f"{chave} = {valor}")
    if not any(l.strip().lower() == f"[{secao}]".lower() for l in linhas):
        saida.extend([f"[{secao}]", f"{chave} = {valor}"])
    return saida


def ultimo_backup() -> Path:
    backups = sorted(BACKUP_DIR.glob("Dolphin_*.ini"))
    if not backups:
        raise FileNotFoundError(f"nenhum backup em {BACKUP_DIR}")
    return backups[-1]


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    grupo = parser.add_mutually_exclusive_group()
    grupo.add_argument("--aplicar", action="store_true")
    grupo.add_argument("--restaurar", action="store_true")
    parser.add_argument("--backup", type=Path, default=None,
                        help="backup especifico para --restaurar")
    parser.add_argument("--ini", type=Path, default=None,
                        help="INI alternativo (somente para teste; nao usa o Dolphin real)")
    args = parser.parse_args(argv)

    ini = args.ini or localizar_ini()
    if not ini.is_file():
        print("ERRO: Dolphin.ini nao encontrado:", ini)
        return 2
    linhas = ler_ini(ini)
    print("Dolphin.ini:", ini)
    print("GDBPort atual:", valor_atual(linhas, "General", "GDBPort"))
    print("DebugModeEnabled atual:", valor_atual(linhas, "Interface", "DebugModeEnabled"))

    if args.ini is None and dolphin_aberto():
        print("ERRO: feche o Dolphin completamente antes de alterar o INI.")
        return 2

    if args.restaurar:
        origem = args.backup or ultimo_backup()
        conteudo = origem.read_bytes()
        atual = ini.read_bytes()
        if sha(conteudo) == sha(atual):
            print("INI ja identico ao backup; nada a fazer.")
            return 0
        ini.write_bytes(conteudo)
        if sha(ini.read_bytes()) != sha(conteudo):
            print("ERRO: restauracao nao verificou.")
            return 1
        print("Restaurado e verificado a partir de:", origem)
        return 0

    if not args.aplicar:
        print("(dry-run) use --aplicar para configurar ou --restaurar para voltar.")
        return 0

    BACKUP_DIR.mkdir(parents=True, exist_ok=True)
    carimbo = datetime.now().strftime("%Y%m%d_%H%M%S")
    backup = BACKUP_DIR / f"Dolphin_{carimbo}.ini"
    shutil.copy2(ini, backup)
    (BACKUP_DIR / f"Dolphin_{carimbo}.json").write_text(
        json.dumps({
            "origem": str(ini),
            "backup": str(backup),
            "sha256": sha(backup.read_bytes()),
            "gdbport_original": valor_atual(linhas, "General", "GDBPort"),
            "debug_original": valor_atual(linhas, "Interface", "DebugModeEnabled"),
        }, indent=2),
        encoding="utf-8",
    )

    novas = definir(linhas, "General", "GDBPort", str(PORTA))
    novas = definir(novas, "Interface", "DebugModeEnabled", "True")
    ini.write_text("\n".join(novas) + "\n", encoding="utf-8", errors="surrogateescape")

    conferido = ler_ini(ini)
    ok = (
        valor_atual(conferido, "General", "GDBPort") == str(PORTA)
        and valor_atual(conferido, "Interface", "DebugModeEnabled") == "True"
    )
    print("backup:", backup)
    print("GDBPort =", valor_atual(conferido, "General", "GDBPort"),
          "| DebugModeEnabled =", valor_atual(conferido, "Interface", "DebugModeEnabled"))
    print("aplicado e verificado." if ok else "ERRO: verificacao falhou.")
    print("RESTAURE com --restaurar ao terminar a sessao de debug.")
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
