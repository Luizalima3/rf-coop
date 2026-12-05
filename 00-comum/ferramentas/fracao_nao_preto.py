"""Fracao de pixels nao pretos na regiao 3D (HUD excluido)."""
import 01-engenharia-reversa/executavel/sys

from PIL import Image

X0, Y0, X1, Y1 = 120, 120, 660, 440
LIMIAR = 25


def main():
    for path in 01-engenharia-reversa/executavel/sys.argv[1:]:
        im = Image.open(path).convert("RGB")
        px = im.load()
        total = 0
        vivos = 0
        for y in range(Y0, Y1):
            for x in range(X0, X1):
                r, g, b = px[x, y]
                total += 1
                if max(r, g, b) > LIMIAR:
                    vivos += 1
        print("%s  frac=%.4f  vivos=%d/%d  veto=%s" %
              (path.split("\\")[-1], vivos / total, vivos, total,
               "PRETO" if vivos / total < 0.05 else "cena visivel"), flush=True)


if __name__ == "__main__":
    main()
