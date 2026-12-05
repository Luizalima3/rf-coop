"""Recorte 200x200 em volta do centroide medido do slot 0."""
import os
import 01-engenharia-reversa/executavel/sys

from PIL import Image

SRC = 01-engenharia-reversa/executavel/sys.argv[1] if len(01-engenharia-reversa/executavel/sys.argv) > 1 else r"dolphin1\ScreenShots\RUFEMV\RUFEMV_2026-11-29_22-41-24.png"
CX, CY = 245, 342  # centroide medido do vestido rosa no screenshot A
OUT = os.path.join("00-comum/docs", "slot0.png")

im = Image.open(SRC).convert("RGB")
w, h = im.size
x0 = max(0, min(CX - 100, w - 200))
y0 = max(0, min(CY - 100, h - 200))
im.crop((x0, y0, x0 + 200, y0 + 200)).save(OUT)
print("origem", SRC, "centro", (CX, CY), "crop", (x0, y0), "salvo", OUT)
