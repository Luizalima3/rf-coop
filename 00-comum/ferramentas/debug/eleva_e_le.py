"""eleva_e_le.py — roda a leitura pre-spawn como ADMIN (UAC) e salva saida.
Uso: python eleva_e_le.py   (solicita elevacao via UAC; apenas LEITURA)
"""
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, "..", "..", ".."))
SCRIPT = os.path.join(HERE, "leitura_pre_spawn_pc07.py")
OUT = os.path.join(ROOT, "00-comum", "logs", "leitura_pre_spawn_elevada.txt")

if len(sys.argv) > 1 and sys.argv[1] == "--admin":
    # processo ja elevado: roda a leitura e grava
    with open(OUT, "w", encoding="utf-8") as fh:
        r = subprocess.run([sys.executable, SCRIPT], stdout=fh, stderr=subprocess.STDOUT,
                           cwd=ROOT)
    os._exit(r.returncode)
else:
    # eleva e espera
    cmdline = f'"{sys.executable}" "{os.path.abspath(__file__)}" --admin'
    p = subprocess.run(
        ["powershell", "-NoProfile", "-Command",
         f"Start-Process -FilePath '{sys.executable}' -ArgumentList '\"{os.path.abspath(__file__)}\" --admin' -Verb RunAs -Wait"],
        cwd=ROOT)
    print("=== saida do processo elevado ===")
    if os.path.exists(OUT):
        with open(OUT, encoding="utf-8") as fh:
            print(fh.read())
    sys.exit(p.returncode)
