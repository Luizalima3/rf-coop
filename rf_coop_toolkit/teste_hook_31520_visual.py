"""A/B VISUAL do hook de FUN_80031520: centroide do Raguna na tela
com dx=0 vs dx=100 vs dx=200 (valid=1 no mailbox 0x80408260).
Tira 2 screenshots por estado, espera estabilizar, e calcula o
deslocamento horizontal do cenario via cross-correlation simples.
"""
import os
import struct
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme  # noqa: E402

CAVE = 0x80408C00
HOOK = 0x80031520
MB = 0x80408260
BIN = Path(__file__).resolve().parents[1] / "port" / "binarios" / "hook_31520.bin"
SHOTS = Path(os.environ["LOCALAPPDATA"]) / "RFCoopMg" / "perfil-ab" / "automation" / "screenshots"
PS1 = Path(__file__).resolve().parent / "tirar_screenshot_janela.ps1"


def branch_to(src, dst):
    return (0x48000000 | ((dst - src) & 0x03FFFFFF)).to_bytes(4, "big")


def set_mail(dx, valid):
    dme.write_bytes(MB, struct.pack(">IfffI", 1, dx, 0.0, 0.0, valid))


def tirar(tag):
    r = subprocess.run(
        ["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass", "-File",
         str(PS1), "-Processo", "Dolphin.exe",
         "-Pasta", r"C:\Users\JAN\rf coop\dolphin1\ScreenShots"],
        capture_output=True, text=True)
    out = (r.stdout or "").strip().splitlines()
    return out[-1] if out else None


def main():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado")
        return 1
    orig = dme.read_bytes(HOOK, 4)
    print("instrucao atual em hook site:", orig.hex(), flush=True)
    if orig.hex() == "9421fff0":
        pass  # original, aplicar
    elif orig.hex() == "483d76e0":
        pass  # hook da rodada anterior ainda aplicado (branch p/ cave)
    else:
        print("instrucao inesperada; abortando")
        return 1
    dme.write_bytes(CAVE, BIN.read_bytes())
    dme.write_bytes(HOOK, branch_to(HOOK, CAVE))
    print("hook aplicado", flush=True)

    resultados = {}
    for dx in (0.0, 100.0, 200.0):
        set_mail(dx, 1)
        time.sleep(2.5)
        f1 = tirar("dx%d_A" % dx)
        time.sleep(1.0)
        f2 = tirar("dx%d_B" % dx)
        resultados[dx] = (f1, f2)
        print("dx=%g: %s | %s" % (dx, f1, f2), flush=True)
    set_mail(0, 0)
    time.sleep(1.0)
    dme.write_bytes(HOOK, orig)
    dme.write_bytes(MB, b"\x00" * 0x20)
    print("hook removido", flush=True)

    # analise: cross-correlacao horizontal entre dx=0 e dx=100/200
    from PIL import Image
    base = resultados[0.0]
    b = Image.open(base[0]).convert("L")
    W, H = b.size
    import numpy as np
    ba = np.asarray(b, dtype="float32")
    for dx in (100.0, 200.0):
        try:
            img = Image.open(resultados[dx][0]).convert("L")
            a = np.asarray(img, dtype="float32")
        except Exception as e:
            print("dx=%g sem imagem: %s" % (dx, e))
            continue
        melhor = None
        for shift in range(-120, 121, 2):
            # janela comum: [max(0,shift), min(W, W+shift)) em b,
            # equivalente deslocado em a
            x0b = max(0, shift)
            x1b = min(W, W + shift)
            larg = x1b - x0b
            if larg < 100:
                continue
            x0a = x0b - shift
            seg_b = ba[:, x0b:x1b]
            seg_a = a[:, x0a:x0a + larg]
            d = ((seg_b - seg_a) ** 2).mean()
            if melhor is None or d < melhor[1]:
                melhor = (shift, d)
        print("dx=%g: melhor deslocamento horizontal = %+d px"
              % (dx, melhor[0] if melhor else None), flush=True)
    return 0


if __name__ == "__main__":
    sys.exit(main())
