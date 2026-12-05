"""Compara duas capturas do Dolphin (TAREFA B).

Uso: py comparar_screenshots.py <A.png> <B.png> [limiar]

Reporta:
  - soma das diferencas absolutas por canal
  - pixel com maior diferenca
  - bounding box dos pixels acima do limiar
"""
import 01-engenharia-reversa/executavel/sys

from PIL import Image, ImageChops


def main():
    a, b = 01-engenharia-reversa/executavel/sys.argv[1], 01-engenharia-reversa/executavel/sys.argv[2]
    limiar = int(01-engenharia-reversa/executavel/sys.argv[3]) if len(01-engenharia-reversa/executavel/sys.argv) > 3 else 24

    ia = Image.open(a).convert("RGB")
    ib = Image.open(b).convert("RGB")
    print("A:", a, ia.size)
    print("B:", b, ib.size)
    if ia.size != ib.size:
        print("TAMANHOS DIFERENTES - sem comparacao")
        return 1

    diff = ImageChops.difference(ia, ib)
    canais = diff.split()
    somas = [sum(c.getdata()) for c in canais]
    print("soma(abs) por canal R,G,B:", somas, "total:", sum(somas))

    # bounding box dos pixels cujo canal maximo passa do limiar
    maxc = ImageChops.lighter(ImageChops.lighter(canais[0], canais[1]), canais[2])
    mascara = maxc.point(lambda v: 255 if v >= limiar else 0)
    bbox = mascara.getbbox()
    n_pixels = sum(1 for v in mascara.getdata() if v)
    print(f"pixels acima do limiar {limiar}: {n_pixels}")
    print("bounding box:", bbox)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
