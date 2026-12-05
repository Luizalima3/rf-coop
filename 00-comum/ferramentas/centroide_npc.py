"""Centroide do vestido rosa do NPC e do Raguna (baseado em cor)."""
import 01-engenharia-reversa/executavel/sys

from PIL import Image


def centroid(im, pred, box):
    x0, y0, x1, y1 = box
    pts = []
    px = im.load()
    for y in range(y0, y1):
        for x in range(x0, x1):
            r, g, b = px[x, y][:3]
            if pred(r, g, b):
                pts.append((x, y))
    if not pts:
        return None, 0
    return (sum(p[0] for p in pts) / len(pts), sum(p[1] for p in pts) / len(pts)), len(pts)


def rosa(r, g, b):
    # cabelo verde claro e vestido rosa/branco da NPC da vassoura
    return r > 165 and g > 160 and b > 135 and (g >= r - 12 or r > g + 5)


def cinza_azul(r, g, b):
    return 60 < r < 150 and 60 < g < 150 and 70 < b < 170 and abs(r - g) < 35 and b >= r - 10


for path in 01-engenharia-reversa/executavel/sys.argv[1:]:
    im = Image.open(path).convert("RGB")
    c_npc, n_npc = centroid(im, rosa, (90, 180, 340, 380))
    c_rag, n_rag = centroid(im, cinza_azul, (350, 180, 440, 330))
    print(path.split("\\")[-1], "NPC", tuple(round(v, 1) for v in c_npc) if c_npc else None, n_npc,
          "Raguna", tuple(round(v, 1) for v in c_rag) if c_rag else None, n_rag)
    if c_npc and c_rag:
        print("  dx NPC-Raguna =", round(c_npc[0] - c_rag[0], 1))
