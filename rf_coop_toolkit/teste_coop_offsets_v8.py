"""Teste de translacao da entidade com offsets corrigidos (02/12).

Somente UM float escrito em entidade+0x0C (X). Nunca tres floats
consecutivos. Le a matriz inteira (12 floats) antes/depois.

Fases:
  RODANDO: write X+50; leitura em 0, 1, 5, 30 quadros
  PAUSADO: pause -> write -> le -> screenshot -> resume

Uso:
  python teste_coop_offsets_v8.py
"""
import os
import struct
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg  # noqa: E402

PROFILE = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
           / "RFCoopMg" / "perfil-ab")
STATE = PROFILE / "states" / "gameplay.sav"
POOL7 = 0x804863D8 + 7 * 4
FRAME_ADDR = 0x80570FF4
CHILD_IDX = 72
CHILD_STRIDE = 0xC8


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
    mg._next[0] = 20000
    print("runner:", mg.status("state"), flush=True)


def ler(nome, addr, n, timeout=60):
    r = mg.cmd("read_memory", address=addr, size=n,
               path="memory/%s.bin" % nome, timeout=timeout)
    if r != "processed":
        print("  LEITURA FALHOU %s @ %08X: %s" % (nome, addr, r), flush=True)
        return None
    return (mg.AUTO / "memory" / (nome + ".bin")).read_bytes()


def u32(nome, addr):
    d = ler(nome, addr, 4)
    return struct.unpack(">I", d)[0] if d else None


def matriz(nome, ent):
    d = ler(nome, ent, 48)
    if not d or len(d) < 48:
        return None
    return struct.unpack(">12f", d)


def esc(u, nome, addr, valor):
    data = struct.pack(">f", valor).hex(" ")
    r = mg.cmd("write_memory", address=addr, data=data)
    print("  ESCREVEU %s @ %08X = %.3f : %s" % (nome, addr, valor, r), flush=True)
    return r == "processed"


def frame():
    return u32("frm", FRAME_ADDR)


def shot(tag):
    r = mg.cmd("screenshot", path="screenshots/%s.png" % tag, timeout=90)
    print("  SHOT %s: %s" % (tag, r), flush=True)


def avancar(n):
    mg.cmd("pad_frames", port=0, frames=n)
    time.sleep(0.5)


def resolver_entidade():
    # aguarda a memoria estabilizar apos load_state (o pool pode vir zerado
    # nos primeiros frames enquanto o savestate termina de restaurar)
    p7 = None
    for tentativa in range(12):
        p7 = u32("p7", POOL7)
        if p7 and 0x80000000 <= p7 <= 0x92FFFFFF:
            break
        print("  pool7 ainda instavel (tentativa %d): %s" % (tentativa, p7), flush=True)
        time.sleep(2)
    if p7 is None or not (0x80000000 <= p7 <= 0x92FFFFFF):
        return None, None, None
    cont = u32("cont", p7 + 0x70)
    if cont is None or not (0x80000000 <= cont <= 0x92FFFFFF):
        return p7, None, None
    base = u32("base", cont + 0x38)
    stride = u32("stride", cont + 0x3C)
    if base is None or not (0x80000000 <= base <= 0x92FFFFFF):
        return p7, cont, None
    ent = base + CHILD_IDX * (stride or CHILD_STRIDE)
    print("pool7=0x%08X container=0x%08X base=0x%08X stride=0x%X ent=0x%08X"
          % (p7, cont, base, stride or CHILD_STRIDE, ent), flush=True)
    return p7, cont, ent


def fmt(m):
    if not m:
        return "None"
    return ("X=%.3f Y=%.3f Z=%.3f | " % (m[3], m[7], m[11]) +
            " ".join("%.2f" % v for v in m))


def main():
    conectar()
    if not STATE.is_file():
        print("savestate nao encontrado:", STATE)
        return 1
    # O jogo ja esta em gameplay estavel (confirmado pelo usuario).
    # Nao recarregar o savestate: isso reiniciaria o estado e tornaria
    # a memoria instavel (causa da falha da primeira tentativa).
    print("estado atual:", mg.status("state"), flush=True)
    p7, cont, ent = resolver_entidade()
    if not ent:
        print("FALHA: nao resolveu entidade")
        return 1

    m0 = matriz("m0", ent)
    print("BASE: %s" % fmt(m0), flush=True)
    if not m0:
        return 1
    x0 = m0[3]

    # ---------------- FASE 1: CORE RODANDO ----------------
    print("\n=== FASE 1: CORE RODANDO (write X+50 em +0x0C) ===", flush=True)
    esc(u, "wrun", ent + 0x0C, x0 + 50.0)
    for espera in (0, 1, 5, 30):
        if espera:
            avancar(espera if espera == 1 else espera - (1 if espera == 5 else 5))
        m = matriz("mr%d" % espera, ent)
        print("  +%02d frames: %s (frame=%s)" % (espera, fmt(m), frame()), flush=True)
    shot("OFFS-RUN")

    # ---------------- FASE 2: CORE PAUSADO ----------------
    print("\n=== FASE 2: CORE PAUSADO ===", flush=True)
    print("  pause:", mg.cmd("pause"), flush=True)
    time.sleep(0.5)
    mp0 = matriz("mp0", ent)
    esc(u, "wpause", ent + 0x0C, x0 + 50.0)
    mp1 = matriz("mp1", ent)
    print("  PAUSADO antes: %s" % fmt(mp0), flush=True)
    print("  PAUSADO depois: %s" % fmt(mp1), flush=True)
    shot("OFFS-PAUSE")
    print("  resume:", mg.cmd("resume"), flush=True)
    time.sleep(1)
    print("  frame apos resume:", frame(), flush=True)

    print("\n=== RESUMO ===", flush=True)
    print("  entidade: 0x%08X (via pool7+0x70 -> +0x38+72*0xC8)" % ent)
    print("  escrito: somente +0x0C (UM float), X %.3f -> %.3f" % (x0, x0 + 50))
    if mp0 and mp1:
        diffs = [i for i in range(12) if abs(mp0[i] - mp1[i]) > 1e-4]
        print("  matriz pausada: indices mudados = %s" % diffs)
    return 0


if __name__ == "__main__":
    sys.exit(main())
