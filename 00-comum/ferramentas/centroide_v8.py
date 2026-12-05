"""A/B de screenshot: X=50 vs X original; mede centroide da diferenca.
Somente escreve UM float em entidade+0x0C, com core pausado.
"""
import os, struct, 01-engenharia-reversa/executavel/sys, time
from pathlib import Path
01-engenharia-reversa/executavel/sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg

P=(Path(os.environ.get("LOCALAPPDATA",str(Path.home())))
   /"RFCoopMg"/"perfil-ab")
mg.AUTO=P/"automation"; mg._next[0]=70000
ENT=0x92A00210
X0=0.031

def u32(n,a):
    r=mg.cmd("read_memory",address=a,size=4,path="memory/%s.bin"%n,timeout=25)
    return struct.unpack(">I",(mg.AUTO/"memory"/(n+".bin")).read_bytes())[0] if r=="processed" else None

def write_f(a,v):
    return mg.cmd("write_memory",address=a,data=struct.pack(">f",v).hex(" "))

def shot(tag):
    r=mg.cmd("screenshot",path="screenshots/%s.png"%tag,timeout=90)
    print("shot",tag,r,flush=True)

def main():
    print("state",mg.status("state"),"frame",u32("f",0x80570FF4))
    # A: estado atual (X=50)
    shot("CENT-A")
    # B: volta ao X original com core pausado
    print("pause",mg.cmd("pause"),flush=True)
    print("write X0",write_f(ENT+0x0C,X0),flush=True)
    d=mg.cmd("read_memory",address=ENT+0x0C,size=4,path="memory/chk.bin",timeout=25)
    print("le X:",struct.unpack(">f",(mg.AUTO/"memory"/"chk.bin").read_bytes())[0],flush=True)
    shot("CENT-B")
    print("resume",mg.cmd("resume"),flush=True)
    try:
        from PIL import Image, ImageChops
        a=Image.open(mg.AUTO/"screenshots"/"CENT-A.png").convert("RGB")
        b=Image.open(mg.AUTO/"screenshots"/"CENT-B.png").convert("RGB")
        diff=ImageChops.difference(a,b).convert("L")
        bbox=diff.point(lambda v:255 if v>28 else 0).getbbox()
        print("bbox diferenca:",bbox,"tamanho",a.size,flush=True)
        if bbox:
            px=diff.load(); sx=sy=n=0
            for y in range(bbox[1],bbox[3]):
                for x in range(bbox[0],bbox[2]):
                    if px[x,y]>28:
                        sx+=x; sy+=y; n+=1
            print("pixels mudados",n,"centroide",(sx//n,sy//n) if n else None,flush=True)
    except Exception as e:
        print("PIL/analise falhou:",e,flush=True)
    return 0

if __name__=="__main__": 01-engenharia-reversa/executavel/sys.exit(main())
