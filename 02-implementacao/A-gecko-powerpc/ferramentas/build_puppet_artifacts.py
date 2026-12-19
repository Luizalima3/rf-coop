"""Reconstroi e verifica os artefatos binarios da frente puppet.

Uso:
    python build_puppet_artifacts.py          # monta o dispatcher e atualiza o manifesto
    python build_puppet_artifacts.py --check  # so verifica o manifesto (sem toolchain)

Toolchain: devkitPPC (variavel DEVKITPPC ou C:\\devkitPro\\devkitPPC).
Artefatos:
    hooks/p2_puppet_dispatch.s   fonte assembly do dispatcher
    hooks/p2_puppet_dispatch.bin gerado por as+ld+objcopy (-Ttext=0x80408140)
    hooks/hook.bin               artefato PRESERVADO da sessao de 15/12 (sem fonte
                                 no repositorio); so o hash e verificado
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import subprocess
import sys
from pathlib import Path

AQUI = Path(__file__).resolve().parent
HOOKS = AQUI.parent / "hooks"
ASM = HOOKS / "p2_puppet_dispatch.s"
BIN = HOOKS / "p2_puppet_dispatch.bin"
HOOK_BIN = HOOKS / "hook.bin"
MANIFESTO = HOOKS / "ARTEFATOS_MANIFEST.json"

sys.path.insert(0, str(AQUI.parents[2] / "00-comum" / "ferramentas" / "core"))
import puppet_layout as L  # noqa: E402


def sha256(caminho: Path) -> str:
    return hashlib.sha256(caminho.read_bytes()).hexdigest()


def devkitppc() -> Path | None:
    base = os.environ.get("DEVKITPPC")
    if base and (Path(base) / "bin" / "powerpc-eabi-as.exe").exists():
        return Path(base) / "bin"
    padrao = Path(r"C:\devkitPro\devkitPPC\bin")
    if (padrao / "powerpc-eabi-as.exe").exists():
        return padrao
    return None


def montar(bin_dir: Path) -> None:
    obj = HOOKS / "p2_puppet_dispatch.o"
    elf = HOOKS / "p2_puppet_dispatch.elf"
    subprocess.run([str(bin_dir / "powerpc-eabi-as.exe"), "-mbig", "-mregnames",
                    "-o", str(obj), str(ASM)], check=True)
    subprocess.run([str(bin_dir / "powerpc-eabi-ld.exe"), f"-Ttext={L.DISPATCHER:#x}",
                    "-o", str(elf), str(obj)], check=True, capture_output=True)
    subprocess.run([str(bin_dir / "powerpc-eabi-objcopy.exe"), "-O", "binary",
                    str(elf), str(BIN)], check=True)


def montar_hook(bin_dir: Path) -> None:
    """Reconstroi hook.bin dos fontes (hook_trampoline.s + hook_main.c + link_hook.ld)."""
    tramp_o = HOOKS / "hook_trampoline.o"
    main_o = HOOKS / "hook_main.o"
    elf = HOOKS / "hook_reconstruido.elf"
    saida = HOOKS / "hook_reconstruido.bin"
    subprocess.run([str(bin_dir / "powerpc-eabi-as.exe"), "-mregnames",
                    "-o", str(tramp_o), str(HOOKS / "hook_trampoline.s")], check=True)
    subprocess.run([str(bin_dir / "powerpc-eabi-gcc.exe"), "-c", "-O2", "-m32",
                    "-mcpu=750", "-meabi", "-msdata=none", "-fno-builtin", "-nostdlib",
                    str(HOOKS / "hook_main.c"), "-o", str(main_o)], check=True)
    subprocess.run([str(bin_dir / "powerpc-eabi-ld.exe"), "-T", str(HOOKS / "link_hook.ld"),
                    "--defsym", "FUN_8006454C=0x8006454C",
                    "--defsym", "FUN_800A4260=0x800A4260",
                    "--defsym", "dispatcher_cave=0x80409100",
                    "-o", str(elf), str(tramp_o), str(main_o)], check=True,
                   capture_output=True)
    subprocess.run([str(bin_dir / "powerpc-eabi-objcopy.exe"), "-O", "binary",
                    str(elf), str(saida)], check=True)
    if saida.read_bytes() != HOOK_BIN.read_bytes():
        raise SystemExit("hook reconstruido diverge do hook.bin preservado")
    print("hook.bin reconstruido dos fontes: identico")
    for f in (tramp_o, main_o, elf, saida):
        f.unlink(missing_ok=True)


def manifesto() -> dict:
    dados = {
        "hook.bin": {
            "sha256": sha256(HOOK_BIN),
            "origem": ("reconstruivel de hooks/hook_trampoline.s + hooks/hook_main.c "
                       "+ hooks/link_hook.ld (ld com --defsym FUN_8006454C, "
                       "FUN_800A4260, dispatcher_cave=0x80409100)"),
        },
        "p2_puppet_dispatch.bin": {
            "sha256": sha256(BIN),
            "origem": f"montado de p2_puppet_dispatch.s com -Ttext={L.DISPATCHER:#x}",
        },
    }
    if MANIFESTO.exists():
        antigo = json.loads(MANIFESTO.read_text(encoding="utf-8"))
        if antigo.get("hook.bin", {}).get("sha256") not in (None, dados["hook.bin"]["sha256"]):
            raise SystemExit("hook.bin mudou em relacao ao manifesto; revise a origem")
    return dados


def verificar() -> int:
    dados = json.loads(MANIFESTO.read_text(encoding="utf-8"))
    rc = 0
    for nome, info in dados.items():
        atual = sha256(HOOKS / nome)
        ok = atual == info["sha256"]
        print(f"{nome}: {'OK' if ok else 'DIVERGENTE'} {atual}")
        rc |= 0 if ok else 1
    return rc


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--check", action="store_true")
    a = p.parse_args(argv)
    if a.check:
        return verificar()
    bin_dir = devkitppc()
    if not bin_dir:
        print("devkitPPC ausente; nao foi possivel remontar o dispatcher")
        return 2
    montar(bin_dir)
    montar_hook(bin_dir)
    MANIFESTO.write_text(json.dumps(manifesto(), indent=2), encoding="utf-8")
    print("manifesto:", MANIFESTO)
    return verificar()


if __name__ == "__main__":
    raise SystemExit(main())
