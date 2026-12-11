"""Mata processos Dolphin zumbis - roda elevado."""
import ctypes
import ctypes.wintypes as wt
import subprocess

OUT = r"C:\Users\JAN\rf coop\limpar_zumbis_out.txt"
lines = []
def log(msg=""):
    print(msg)
    lines.append(str(msg))

log("admin:", bool(ctypes.windll.shell32.IsUserAnAdmin()))
r = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe"], capture_output=True, text=True)
log(r.stdout.strip())
for pid in ("39156", "41352"):
    r = subprocess.run(["taskkill", "/F", "/PID", pid], capture_output=True, text=True)
    log(f"taskkill {pid}: rc={r.returncode}")
    log((r.stdout or "") + (r.stderr or ""))
r = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe"], capture_output=True, text=True)
log("depois:")
log(r.stdout.strip())
with open(OUT, "w", encoding="utf-8") as f:
    f.write("\n".join(lines))