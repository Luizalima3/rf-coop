"""Sessao A/B: lanca o runner (se necessario), carrega o savestate de
gameplay e roda o teste A/B da fonte de desenho.

Uso:
  python mg_ab_avancar.py load     # carrega state e mostra posicao
  python mg_ab_avancar.py ab       # baseline + write 9F94 + write 9F14 + shots
"""
import os
import struct
import subprocess
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg  # noqa: E402

PROFILE = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
           / "RFCoopMg" / "perfil-ab")
STATE = PROFILE / "states" / "gameplay.sav"


def conectar():
    """Conecta a um runner ja rodando (proc externo) ou lanca um novo."""
    mg.AUTO = PROFILE / "automation"
    for sub in ("commands", "staging", "processed", "failed", "memory",
                "screenshots"):
        (mg.AUTO / sub).mkdir(parents=True, exist_ok=True)
    procs = subprocess.run(
        ["tasklist", "/FI", "IMAGENAME eq moderngekko-run.exe", "/NH"],
        capture_output=True, text=True).stdout
    if "moderngekko-run.exe" in procs:
        mg.PROC = "externo"
        print("runner externo encontrado; usando", mg.AUTO)
    else:
        args = mg.launch(str(PROFILE))
        print("runner lancado")
        mg.wait_state({"running"}, timeout=240)


def ler3(addr, nome):
    r = mg.cmd("read_memory", address=addr, size=12,
               path="memory/%s.bin" % nome)
    if r != "processed":
        return None
    d = (mg.AUTO / "memory" / (nome + ".bin")).read_bytes()
    return struct.unpack(">fff", d)


def frame():
    return mg.read_u32(0x80570FF4)


def escrever3(addr, x, y, z, nome="w"):
    data = struct.pack(">fff", x, y, z).hex(" ")
    r = mg.cmd("write_memory", address=addr, data=data)
    p = ler3(addr, nome)
    print("  write %08X <- (%.1f,%.1f,%.1f): %s | lido: %s" % (addr, x, y, z, r, p))
    return r == "processed" and p is not None


def shot(tag):
    r = mg.cmd("screenshot", path="screenshots/%s.png" % tag)
    print("  shot %s: %s" % (tag, r))
    return r


def main():
    acao = 01-engenharia-reversa/executavel/sys.argv[1] if len(01-engenharia-reversa/executavel/sys.argv) > 1 else "load"
    conectar()
    if not STATE.is_file():
        print("savestate nao encontrado:", STATE)
        return 1
    if acao in ("load", "ab"):
        print("load:", mg.cmd("load_state", path="states/gameplay.sav",
                              timeout=180))
        time.sleep(2)
        print("frame:", frame(), "pos:", ler3(0x804B9F14, "s0"),
              "mirror:", ler3(0x804B9F94, "s1"))
        shot("pos-load")
    if acao == "ab":
        print("=== A: baseline ===")
        shot("ab-A")
        p_a = (ler3(0x804B9F94, "pa"), ler3(0x804B9F14, "pa2"))
        print("  9F94=%s 9F14=%s" % p_a)
        print("=== B: write 0x804B9F94 = (252,1,323) ===")
        escrever3(0x804B9F94, 252.0, 1.0, 323.0, "pb")
        shot("ab-B")
        print("=== C: write 0x804B9F14 = (252,1,323) ===")
        escrever3(0x804B9F14, 252.0, 1.0, 323.0, "pc")
        shot("ab-C")
        print("frame final:", frame())
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
