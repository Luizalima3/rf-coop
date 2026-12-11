"""Executa UMA elevacao unica (um prompt UAC, uma janela) do diagnostico Etapa 1.
Sem loop, sem multiplas janelas: aguarda o processo elevado terminar.
"""
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, "..", "..", ".."))
OUT = os.path.join(ROOT, "00-comum", "logs", "diag_etapa1_out.txt")

cmd = (
    f"$o = '{OUT}'; "
    f"if (Test-Path $o) {{ Remove-Item $o -ErrorAction SilentlyContinue }}; "
    f"$p = Start-Process -FilePath 'python' -ArgumentList "
    f"'\"{os.path.join(HERE, 'diag_etapa1_slot5.py')}\"' -Verb RunAs -PassThru -Wait; "
    f"exit $p.ExitCode"
)
r = subprocess.run(["powershell", "-NoProfile", "-Command", cmd], cwd=ROOT)
print(f"exit={r.returncode}")
if os.path.exists(OUT):
    print(open(OUT, encoding="utf-8").read())
