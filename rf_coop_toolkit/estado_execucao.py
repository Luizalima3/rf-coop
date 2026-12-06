"""Estado de execucao: 2 screenshots com 4 s de intervalo + diff de pixels.

O relogio do jogo (canto) avanca em tempo real quando a emulacao roda.
"""
import os
import subprocess
import sys
import time

from PIL import Image, ImageChops

PASTA = r"C:\Users\JAN\rf coop\dolphin1\ScreenShots\RUFEMV"


def tiro():
    antes = set(os.listdir(PASTA))
    subprocess.run(["powershell", "-ExecutionPolicy", "Bypass", "-File",
                    "02-implementacao/C-dolphin/automacao/tirar_screenshot.ps1"],
                   capture_output=True, timeout=30)
    for _ in range(20):
        time.sleep(0.3)
        novos = set(os.listdir(PASTA)) - antes
        pngs = [f for f in novos if f.endswith(".png")]
        if pngs:
            return pngs[0]
    return max((f for f in os.listdir(PASTA) if f.endswith(".png")),
               key=lambda f: os.path.getmtime(os.path.join(PASTA, f)))


def main():
    a = tiro()
    time.sleep(4.0)
    b = tiro()
    im1 = Image.open(os.path.join(PASTA, a)).convert("L")
    im2 = Image.open(os.path.join(PASTA, b)).convert("L")
    if im1.size != im2.size:
        im1 = im1.resize(im2.size)
    diff = ImageChops.difference(im1, im2)
    bbox = diff.getbbox()
    px = sum(1 for v in diff.getdata() if v > 8)
    print("imgs:", a, b)
    print("pixels diferentes (>8):", px, "bbox:", bbox)
    print("EMULACAO:", "RODANDO" if px > 500 else "PAUSADA (ou cena estatica)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
