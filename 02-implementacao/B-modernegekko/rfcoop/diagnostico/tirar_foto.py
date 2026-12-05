"""Inicia o jogo, espera boot e tira uma screenshot via automacao."""
import os, 01-engenharia-reversa/executavel/sys, time
from pathlib import Path
BASE = Path(__file__).resolve().parent.parent
01-engenharia-reversa/executavel/sys.path.insert(0, str(BASE))
from iniciar_duas_janelas import preparar, iniciar_jogo, esperar, BASE as B

os.environ["MODERNGEKKO_STATICRECOMP"] = "0"
u, a = preparar("foto")
r = iniciar_jogo(u, a)
print("[foto] esperando boot...", flush=True)
if not esperar(a):
    print("[foto] TIMEOUT", flush=True); r.terminate(); 01-engenharia-reversa/executavel/sys.exit(1)
import time as _t
for i in range(5):
    tmp = a / "staging" / f"a{i}.tmp"
    tmp.write_text("command=pad_frames\nport=0\nframes=10\nwii_a=1\na=1\n")
    os.replace(tmp, a / "commands" / f"a{i}.cmd")
    _t.sleep(1.5)
_t.sleep(12)  # espera o carregamento apos o A
tmp = a / "staging" / "shot.tmp"
tmp.write_text("command=screenshot\npath=screenshots/campo.png\n")
os.replace(tmp, a / "commands" / "shot.cmd")
time.sleep(5)
print(f"[foto] screenshot: {a / 'screenshots' / 'estado.png'}", flush=True)
print(f"[foto] processed: {len(list((a / 'processed').glob('*')))}", flush=True)
print(f"[foto] failed: {len(list((a / 'failed').glob('*')))}", flush=True)
r.terminate()
