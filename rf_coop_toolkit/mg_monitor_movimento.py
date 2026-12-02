"""Monitor SOMENTE LEITURA do port durante roteiro de movimento.

Le a cada 10 Hz: frame, stick (0x803BFF84/+88), ator BSS
0x804B9DA0..+0x400 (256 floats), bitmask dos 33 slots do pool com
+0x70 != 0, e pool[7]/pool[0] +0x00..+0xA0 (floats).
Roteiro via pad_frames (port=0): parado 3 s, esquerda 5 s, parado 2 s,
direita 5 s, frente 5 s, tras 5 s, circulo 20 s.
CSV em port/perfis-teste/monitor_movimento.csv.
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
CSV = (Path(__file__).resolve().parents[1] / "port" / "perfis-teste"
       / "monitor_movimento.csv")

CAMPOS = ["t", "fase", "frame", "sx", "sy"]

# ator BSS: 256 floats de +0x000 a +0x400
N_FLOATS = 256

HEADERS = (CAMPOS
           + ["bss%03X" % (i * 4) for i in range(N_FLOATS)]
           + ["slots70"]
           + ["p7base"] + ["p7%03X" % (i * 4) for i in range(0x28)]
           + ["p0base"] + ["p0%03X" % (i * 4) for i in range(0x28)])


def ler(nome, addr, n):
    r = mg.cmd("read_memory", address=addr, size=n,
               path="memory/%s.bin" % nome, timeout=30)
    if r != "processed":
        return None
    return (mg.AUTO / "memory" / (nome + ".bin")).read_bytes()


def amostra(fase):
    t = time.time()
    linha = [t, fase]
    frame = ler("fr.bin", 0x80570FF4, 4)
    frame = struct.unpack(">I", frame)[0] if frame else -1
    linha.append(frame)
    stick = ler("st.bin", 0x803BFF84, 8)
    if stick:
        sx, sy = struct.unpack(">ff", stick)
    else:
        sx = sy = float("nan")
    linha += [sx, sy]
    bss = ler("bss.bin", 0x804B9DA0, N_FLOATS * 4)
    if bss:
        vals = struct.unpack(">" + "f" * N_FLOATS, bss)
    else:
        vals = [float("nan")] * N_FLOATS
    linha += list(vals)
    pool = ler("pool.bin", 0x804863D8, 33 * 4)
    slots70 = -1
    p7 = p0 = 0
    pool7_f = [float("nan")] * 0x28
    pool0_f = [float("nan")] * 0x28
    if pool:
        ptrs = struct.unpack(">" + "I" * 33, pool)
        p7 = ptrs[7] if len(ptrs) > 7 else 0
        p0 = ptrs[0] if len(ptrs) > 0 else 0
    linha.append(slots70)
    linha += [p7]
    if p7:
        b = ler("p7.bin", p7, 0x28 * 4)
        if b:
            pool7_f = list(struct.unpack(">" + "f" * 0x28, b))
    linha += pool7_f
    linha += [p0]
    if p0:
        b = ler("p0.bin", p0, 0x28 * 4)
        if b:
            pool0_f = list(struct.unpack(">" + "f" * 0x28, b))
    linha += pool0_f
    return linha


ROTEIRO = [
    ("parado1", 3.0, {}),
    ("esquerda", 5.0, {"nunchuk_x": -1}),
    ("parado2", 2.0, {}),
    ("direita", 5.0, {"nunchuk_x": 1}),
    ("frente", 5.0, {"nunchuk_y": 1}),
    ("tras", 5.0, {"nunchuk_y": -1}),
]


def circulo(dur=20.0):
    """Nunchuk em circulo (8 direcoes, 2.5 s cada)."""
    seq = [(-1, 0), (-0.7, 0.7), (0, 1), (0.7, 0.7), (1, 0),
           (0.7, -0.7), (0, -1), (-0.7, -0.7)]
    t0 = time.time()
    i = 0
    while time.time() - t0 < dur:
        x, y = seq[i % 8]
        mg.cmd("pad_frames", port=0, frames=1, nunchuk_x=x, nunchuk_y=y)
        # wait curto via pad_frames sem input
        mg.cmd("pad_frames", port=0, frames=14)
        i += 1


def main():
    if not CSV.parent.is_dir():
        CSV.parent.mkdir(parents=True, exist_ok=True)
    rodando = False
    procs = subprocess.run(
        ["tasklist", "/FI", "IMAGENAME eq moderngekko-run.exe", "/NH"],
        capture_output=True, text=True).stdout
    rodando = "moderngekko-run.exe" in procs
    if not rodando:
        print("runner nao esta rodando; abortando")
        return 1
    mg.AUTO = PROFILE / "automation"
    for sub in ("commands", "staging", "processed", "failed", "memory",
                "screenshots"):
        (mg.AUTO / sub).mkdir(parents=True, exist_ok=True)
    mg._next[0] = 10000
    mg.PROC = "externo"
    print("runner externo; CSV:", CSV, flush=True)

    f = open(CSV, "w", encoding="ascii", newline="")
    f.write(",".join(HEADERS) + "\n")

    def monitorar(fase, dur):
        fim = time.time() + dur
        while time.time() < fim:
            linha = amostra(fase)
            f.write(",".join(fmt(v) for v in linha) + "\n")
            f.flush()
            time.sleep(0.1)
        print("fase", fase, "concluida", flush=True)

    # 1 s parado antes
    monitorar("pre", 1.0)
    for fase, dur, inp in ROTEIRO:
        if inp:
            mg.cmd("pad_frames", port=0, frames=1, **inp)
        monitorar(fase, dur)
        mg.cmd("clear_pad", port=0)
        if fase != ROTEIRO[-1][0]:
            pass  # o proximo parado monitora o retorno
    # circulo
    import threading
    th = threading.Thread(target=circulo, daemon=True)
    th.start()
    monitorar("circulo", 20.0)
    th.join(timeout=25)
    monitorar("pos", 2.0)
    mg.cmd("clear_pad", port=0)
    f.close()
    print("CSV fechado:", CSV, flush=True)
    return 0


def fmt(v):
    if isinstance(v, float):
        if v != v:  # nan
            return "nan"
        return "%.4f" % v
    return str(v)


if __name__ == "__main__":
    import subprocess  # noqa: E402
    sys.exit(main())
