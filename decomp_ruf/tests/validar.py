#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
validar.py — Valida a infraestrutura de decompilacao.
Verifica: DOL, hash, config, simbolos, splits, asm, m2c, documentacao.
"""
import hashlib
import subprocess
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
SHA1_ESPERADO = "a6b300b1534efffa687ab2d47302b7df424b435b"

def sha1(p):
    h = hashlib.sha1()
    with open(p, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()

def main():
    ok = 0
    fail = 0
    def check(nome, cond, detalhe=""):
        nonlocal ok, fail
        if cond:
            print(f"  [OK]   {nome} {detalhe}")
            ok += 1
        else:
            print(f"  [FALHA] {nome} {detalhe}")
            fail += 1

    print("=" * 70)
    print("  Validacao da infraestrutura de decomp — RUFEMV")
    print("=" * 70)

    # 1. DOL e hash
    dol = BASE / "original" / "main.dol"
    check("main.dol existe", dol.exists(), f"({dol.stat().st_size} bytes)" if dol.exists() else "")
    if dol.exists():
        h = sha1(dol)
        check("SHA-1 do DOL", h == SHA1_ESPERADO, h)

    # 2. Config
    cfg = BASE / "config" / "config.yml"
    check("config.yml existe", cfg.exists())
    if cfg.exists():
        t = cfg.read_text()
        check("config referencia hash", SHA1_ESPERADO in t)

    # 3. Simbolos e splits
    simb = BASE / "config" / "symbols.txt"
    n_sim = len(simb.read_text(errors="ignore").splitlines()) if simb.exists() else 0
    check("symbols.txt", n_sim > 10000, f"({n_sim} linhas)")
    spl = BASE / "config" / "splits.txt"
    n_spl = len(spl.read_text(errors="ignore").splitlines()) if spl.exists() else 0
    check("splits.txt", n_spl > 5, f"({n_spl} linhas)")

    # 4. Assembly e objetos
    n_asm = len(list((BASE / "build" / "asm").glob("*.s"))) if (BASE / "build" / "asm").exists() else 0
    check("arquivos .s gerados", n_asm > 5000, f"({n_asm})")
    n_obj = len(list((BASE / "build" / "obj").glob("*.o"))) if (BASE / "build" / "obj").exists() else 0
    check("objetos .o gerados", n_obj > 5000, f"({n_obj})")

    # 5. m2c
    m2c = BASE / "source" / "m2c"
    n_c = len(list(m2c.glob("*.c"))) if m2c.exists() else 0
    check("funcoes convertidas por m2c", n_c >= 20, f"({n_c})")

    # 6. Ferramentas
    dtk = BASE / "tools" / "dtk.exe"
    check("decomp-toolkit", dtk.exists())
    if dtk.exists():
        r = subprocess.run([str(dtk), "--version"], capture_output=True, text=True)
        check("dtk executavel", "1.9.1" in r.stdout, r.stdout.strip())

    # 7. Documentacao
    for doc in ("README.md", "docs/ARQUITETURA.md", "docs/FUNCOES.md",
                "docs/PERSONAGENS.md", "docs/PROGRESSO.md", "docs/PROBLEMAS.md"):
        check(f"doc {doc}", (BASE / doc).exists())

    # 8. Relatorio de inventario
    check("relatorio inventario", (BASE / "reports" / "INVENTARIO_DOL.md").exists())

    print()
    print("=" * 70)
    print(f"  RESULTADO: {ok} OK, {fail} FALHAS")
    print("=" * 70)
    return 0 if fail == 0 else 1

if __name__ == "__main__":
    raise SystemExit(main())
