"""Recortes 200x200 dos personagens visíveis em cada mapa."""
from PIL import Image

CORTES = [
    (r"dolphin1\ScreenShots\RUFEMV\RUFEMV_2026-11-30_03-46-15.png", 390, 250, "00-comum/docs/casa_corte.png"),
    (r"dolphin1\ScreenShots\RUFEMV\RUFEMV_2026-11-30_03-47-55.png", 495, 150, "00-comum/docs/tavern_corte.png"),
    (r"dolphin1\ScreenShots\RUFEMV\RUFEMV_2026-11-30_03-49-31.png", 265, 120, "00-comum/docs/igreja_corte.png"),
]
for orig, cx, cy, saida in CORTES:
    im = Image.open(orig).convert("RGB")
    w, h = im.size
    x0 = max(0, min(cx - 100, w - 200))
    y0 = max(0, min(cy - 100, h - 200))
    im.crop((x0, y0, x0 + 200, y0 + 200)).save(saida)
    print(saida, (x0, y0))
