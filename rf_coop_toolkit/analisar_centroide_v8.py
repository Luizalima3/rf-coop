"""Compara CENT-A (X=50) vs CENT-B (X original). Somente leitura."""
import os
from pathlib import Path
from PIL import Image, ImageChops
D=(Path(os.environ.get("LOCALAPPDATA",str(Path.home())))
   /"RFCoopMg"/"perfil-ab"/"automation"/"screenshots")
a=Image.open(D/"CENT-A.png").convert("RGB")
b=Image.open(D/"CENT-B.png").convert("RGB")
print("tamanho",a.size)
d=ImageChops.difference(a,b).convert("L")
mask=d.point(lambda v:255 if v>28 else 0)
bbox=mask.getbbox()
print("bbox",bbox)
if bbox:
    px=mask.load(); sx=sy=n=0
    xs=[];ys=[]
    for y in range(bbox[1],bbox[3]):
        for x in range(bbox[0],bbox[2]):
            if px[x,y]:
                sx+=x; sy+=y; n+=1; xs.append(x); ys.append(y)
    print("pixels",n,"centroide",(sx//n,sy//n) if n else None)
    if xs:
        print("faixa X",min(xs),max(xs),"faixa Y",min(ys),max(ys))
