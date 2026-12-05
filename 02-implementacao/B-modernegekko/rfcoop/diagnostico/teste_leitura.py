"""Teste rapido: o coop_auto.py consegue ler a posicao?(caminho relativo)."""
import os, subprocess, 01-engenharia-reversa/executavel/sys, time
from pathlib import Path
BASE = Path(__file__).resolve().parent.parent
01-engenharia-reversa/executavel/sys.path.insert(0, str(BASE))
from iniciar_duas_janelas import preparar, iniciar_jogo, esperar

os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
u, a = preparar("leitura")
r = iniciar_jogo(u, a)
print("[leitura] esperando boot...", flush=True)
if not esperar(a):
    print("[leitura] TIMEOUT", flush=True); r.terminate(); 01-engenharia-reversa/executavel/sys.exit(1)
print("[leitura] BOOT OK. rodando coop host 20s...", flush=True)
py = 01-engenharia-reversa/executavel/sys.executable
p = subprocess.Popen([py, str(BASE / "coop_auto.py"), "--role", "host",
                      "--automation-dir", str(a)],
                     stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True)
time.sleep(20)
p.terminate()
out, _ = p.communicate(timeout=5)
for linha in out.splitlines():
    if "enviados" in linha or "role=" in linha or "Traceback" in linha:
        print(linha, flush=True)
print(f"[leitura] pos.bin existe: {(a / 'pos.bin').exists()}", flush=True)
r.terminate()
