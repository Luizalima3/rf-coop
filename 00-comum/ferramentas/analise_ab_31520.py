"""Analisa os screenshots A/B do hook de FUN_80031520 ja capturados."""
import 01-engenharia-reversa/executavel/sys
from pathlib import Path

import numpy as np
from PIL import Image

D = Path(r"C:\Users\JAN\rf coop\dolphin1\ScreenShots\RUFEMV")
ARQ = {
    0.0: "RUFEMV_2026-12-02_01-59-49.png",
    100.0: "RUFEMV_2026-12-02_01-59-57.png",
    200.0: "RUFEMV_2026-12-02_02-00-04.png",
}


def main():
    base = Image.open(D / ARQ[0.0]).convert("L")
    W, _ = base.size
    ba = np.asarray(base, dtype="float32")
    for dx in (100.0, 200.0):
        a = np.asarray(Image.open(D / ARQ[dx]).convert("L"), dtype="float32")
        melhor = None
        for shift in range(-160, 161, 2):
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
        print("dx=%g: melhor deslocamento horizontal = %+d px (mse %.1f)"
              % (dx, melhor[0], melhor[1]))


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
