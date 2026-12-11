"""wrapper admin para spawn_controlado_pc07.py (leitura e escritas W4 autorizadas)."""
import os, subprocess, sys
HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.normpath(os.path.join(HERE, "..", "..", ".."))
SCRIPT = os.path.join(HERE, "spawn_controlado_pc07.py")
OUT = os.path.join(ROOT, "00-comum", "logs", "spawn_controlado_out.txt")

if len(sys.argv) > 1 and sys.argv[1] == "--admin":
    r = subprocess.run([sys.executable, SCRIPT] + sys.argv[2:],
                       stdout=open(OUT, "w", encoding="utf-8"),
                       stderr=subprocess.STDOUT, cwd=ROOT)
    os._exit(r.returncode)
args = " ".join(f'"{a}"' for a in sys.argv[1:])
subprocess.run(["powershell", "-NoProfile", "-Command",
                f"Start-Process -FilePath '{sys.executable}' -ArgumentList '\"{os.path.abspath(__file__)}\" {args} --admin' -Verb RunAs -Wait"],
               cwd=ROOT)
if os.path.exists(OUT):
    print(open(OUT, encoding="utf-8").read())
