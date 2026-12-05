"""Boota o runner ate o gameplay (controle livre) sem savestate:
seguranca -> A -> nome (plus) -> abertura (A x N) -> igreja (A x N)
-> nome AAAAAA (start) -> dialogos (A x N) -> controle livre.
Verifica por leitura de posicao (0x804B9F14 != 0 e muda com input).
"""
import os
import struct
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg  # noqa: E402

PROFILE = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
           / "RFCoopMg" / "perfil-ab")


def conectar(nova_sessao=False):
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
    mg._next[0] = 18000
    print("runner ok; state:", mg.status("state"), flush=True)


def ler3(nome, addr=0x804B9F14):
    r = mg.cmd("read_memory", address=addr, size=12,
               path="memory/%s.bin" % nome, timeout=60)
    if r != "processed":
        return None
    d = (mg.AUTO / "memory" / (nome + ".bin")).read_bytes()
    return struct.unpack(">fff", d)


def A(n=1, espera=110):
    for _ in range(n):
        mg.cmd("pad_frames", port=0, frames=1, wii_a=1)
        mg.cmd("pad_frames", port=0, frames=espera)


def main():
    conectar()
    print("frame:", mg.read_u32(0x80570FF4), flush=True)
    # tela de seguranca
    mg.cmd("pad_frames", port=0, frames=1, wii_a=1)
    mg.cmd("pad_frames", port=0, frames=600)
    # nome
    mg.cmd("pad_frames", port=0, frames=1, wii_plus=1)
    mg.cmd("pad_frames", port=0, frames=180)
    # abertura: ate 12 falas
    for i in range(12):
        A(1)
        p = ler3("bp%d" % i)
        if p and p != (0.0, 0.0, 0.0) and abs(p[0]) < 6000:
            print("gameplay possivel na abertura %d: %s" % (i, p), flush=True)
            break
    # igreja: ate 10 falas
    for i in range(10):
        A(1)
        p = ler3("ci%d" % i)
        print("ci%d: %s" % (i, p), flush=True)
    # nome AAAAAA + start
    mg.cmd("pad_frames", port=0, frames=1, start=1)
    mg.cmd("pad_frames", port=0, frames=120)
    # dialogos finais: ate 8
    for i in range(8):
        A(1)
    p = ler3("fim")
    print("posicao final:", p, flush=True)
    return 0


if __name__ == "__main__":
    import subprocess  # noqa: E402
    01-engenharia-reversa/executavel/sys.exit(main())
