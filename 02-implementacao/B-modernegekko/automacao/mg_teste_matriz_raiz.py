"""Teste da MATRIZ DA RAIZ (container pool7+0x70) no port:
relanca o runner, carrega o savestate de gameplay, chega ao controle
livre (state carregado + 1 A), e faz:
  pause -> le matriz da raiz -> escreve translacao (252,1,323) ->
  screenshot pausado -> resume -> screenshot rodando.
Saida: screenshots MAT-A/B/C + hex da matriz antes/depois.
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
    mg.AUTO = PROFILE / "automation"
    for sub in ("commands", "staging", "processed", "failed", "memory",
                "screenshots"):
        (mg.AUTO / sub).mkdir(parents=True, exist_ok=True)
    procs = subprocess.run(
        ["tasklist", "/FI", "IMAGENAME eq moderngekko-run.exe", "/NH"],
        capture_output=True, text=True).stdout
    if "moderngekko-run.exe" not in procs:
        mg.launch(str(PROFILE))
        mg.wait_state({"running"}, timeout=240)
        time.sleep(15)
    else:
        mg.PROC = "externo"
        mg._next[0] = 16000
    mg._next[0] = 16000
    print("runner ok; state:", mg.status("state"), flush=True)


def ler(nome, addr, n, timeout=60):
    r = mg.cmd("read_memory", address=addr, size=n,
               path="memory/%s.bin" % nome, timeout=timeout)
    if r != "processed":
        return None
    return (mg.AUTO / "memory" / (nome + ".bin")).read_bytes()


def shot(tag):
    r = mg.cmd("screenshot", path="screenshots/%s.png" % tag, timeout=60)
    print("  shot %s: %s" % (tag, r), flush=True)


def main():
    conectar()
    # state de gameplay
    if STATE.is_file():
        print("load:", mg.cmd("load_state", path="states/gameplay.sav",
                              timeout=120), flush=True)
        time.sleep(8)
        # pode ter caido no journal/abertura: A varias vezes
        for i in range(6):
            mg.cmd("pad_frames", port=0, frames=1, wii_a=1)
            mg.cmd("pad_frames", port=0, frames=120)
    # localizar pool7/container
    d = ler("p7", 0x804863F4, 4)
    if not d:
        print("falha lendo pool[7]")
        return 1
    p7 = struct.unpack(">I", d)[0]
    c = ler("c70", p7 + 0x70, 4)
    cont = struct.unpack(">I", c)[0]
    print("p7=0x%08X container=0x%08X" % (p7, cont), flush=True)
    m0 = ler("m0", cont, 48)
    mat0 = struct.unpack(">12f", m0)
    print("matriz raiz atual:", " ".join("%.2f" % v for v in mat0), flush=True)

    # pausa + escrita da translacao
    print("pause:", mg.cmd("pause", timeout=60), flush=True)
    time.sleep(0.3)
    novo = list(mat0)
    novo[3] = 252.0     # X na coluna de translacao (layout 3x4: coluna 3)
    novo[7] = mat0[7]   # Y mantem
    novo[11] = 323.0    # Z
    data = struct.pack(">12f", *novo).hex(" ")
    print("write:", mg.cmd("write_memory", address=cont, data=data,
                           timeout=60), flush=True)
    m1 = ler("m1", cont, 48)
    print("matriz apos write:", " ".join("%.2f" % v for v in
                                         struct.unpack(">12f", m1)), flush=True)
    shot("MAT-B")
    print("resume:", mg.cmd("resume", timeout=60), flush=True)
    time.sleep(0.8)
    shot("MAT-C")
    m2 = ler("m2", cont, 48)
    print("matriz 0.8s depois:", " ".join("%.2f" % v for v in
                                          struct.unpack(">12f", m2)), flush=True)
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
