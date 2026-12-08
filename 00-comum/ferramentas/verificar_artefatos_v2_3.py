#!/usr/bin/env python3
"""Verifica os binarios v2.3 sem precisar baixar arquivos ignorados pelo Git.

Fontes comparadas:
  - *.b64 (texto versionavel, publicado no repositorio)
  - *.bin (gerados por dispatcher_fix_v2.py --emit)
  - codigo montado novamente por Keystone a partir do proprio script

Nao acessa o Dolphin. Exit 0 = artefatos conferem; exit 1 = divergencia.
"""
import base64
import hashlib
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
EVID = HERE.parent / "evidencias"
V23 = EVID / "dispatcher_fix_v2_3"

spec = importlib.util.spec_from_file_location(
    "dispatcher_fix_v2", HERE / "dispatcher_fix_v2.py")
mod = importlib.util.module_from_spec(spec)
spec.loader.exec_module(mod)

EXPECTED = {
    "controller_hook": (mod.CONTROLLER_HOOK_CODE,
                        "23f907e1b0ad0df48bca6cefc6237ed4e80c5dfb6ba869ee995adb6c2c946038"),
    "dispatcher": (mod.DISPATCHER_CODE,
                   "17c21e92ddff111bc66dd8713abc29281ab79a02b31c6470b03c93058231b2bb"),
}

ok = True
for name, (source, expected_hash) in EXPECTED.items():
    b64_path = V23 / f"{name}.bin.b64"
    bin_paths = (EVID / f"{name}.bin", V23 / f"{name}.bin")
    if not b64_path.exists():
        print(f"[FAIL] {b64_path.name} ausente")
        ok = False
        continue
    decoded = base64.b64decode("".join(
        b64_path.read_text(encoding="ascii").split()), validate=True)
    checks = [
        ("b64 == codigo-fonte", decoded == source),
        ("sha256 b64", hashlib.sha256(decoded).hexdigest() == expected_hash),
    ]
    for p in bin_paths:
        checks.append((f"{p.parent.name}/{p.name} == b64",
                       p.exists() and p.read_bytes() == decoded))
    for label, passed in checks:
        print(f"[{'PASS' if passed else 'FAIL'}] {name}: {label}")
        ok = ok and passed

print("TODOS OS ARTEFATOS CONFEREM" if ok else "DIVERGENCIA NOS ARTEFATOS")
sys.exit(0 if ok else 1)
