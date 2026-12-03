"""Teste de translacao com offsets corrigidos — resolve automaticamente
o slot com container visual valido (um float por vez em +0x0C).

Uso: python teste_coop_offsets_v8b.py
"""
import os, struct, sys, time
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import mg_automacao as mg

P = (Path(os.environ.get("LOCALAPPDATA", str(Path.home())))
     / "RFCoopMg" / "perfil-ab")
mg.AUTO = P / "automation"
mg._next[0] = 60000
FRAME = 0x80570FF4

def u32(n, a):
    r = mg.cmd("read_memory", address=a, size=4,
               path="memory/%s.bin" % n, timeout=25)
    if r != "processed": return None
    return struct.unpack(">I", (mg.AUTO/"memory"/(n+".bin")).read_bytes())[0]

def rd(n, a, size):
    r = mg.cmd("read_memory", address=a, size=size,
               path="memory/%s.bin" % n, timeout=25)
    if r != "processed": return None
    return (mg.AUTO/"memory"/(n+".bin")).read_bytes()

def write_f(n, a, v):
    r = mg.cmd("write_memory", address=a, data=struct.pack(">f", v).hex(" "))
    print("  WRITE %s @ 0x%08X = %.3f -> %s" % (n, a, v, r), flush=True)
    return r == "processed"

def shot(tag):
    print("  SHOT %s: %s" % (tag, mg.cmd("screenshot", path="screenshots/%s.png" % tag,
                 timeout=90)), flush=True)

def frame():
    return u32("fr", FRAME)

def fmt(m):
    return ("X=%.3f Y=%.3f Z=%.3f" % (m[3],m[7],m[11])) if m else "None"

def resolver():
    candidatos=[]
    for slot in range(33):
        p=u32("a%d"%slot, 0x804863D8+slot*4)
        if p is None or not(0x80000000<=p<=0x92FFFFFF): continue
        c=u32("c%d"%slot, p+0x70)
        if c is None or not(0x80000000<=c<=0x92FFFFFF): continue
        st=u32("s%d"%slot, p+0x254)
        candidatos.append((slot,p,c,st))
    print("slots com container:", [(s,hex(c),st) for s,_,c,st in candidatos], flush=True)
    if not candidatos: return None
    # prioriza slot 7 se tiver container; senao o primeiro ativo
    escolha = next((x for x in candidatos if x[0]==7), candidatos[0])
    slot,p,cont,st=escolha
    base=u32("b", cont+0x38)
    stride=u32("st", cont+0x3C)
    print("escolhido slot %d ator=0x%08X container=0x%08X base=%s stride=%s" %
          (slot,p,cont,hex(base) if base else None,hex(stride) if stride else None),flush=True)
    if base is None or not(0x80000000<=base<=0x92FFFFFF): return None
    ent=base+72*(stride or 0xC8)
    return slot,ent

def main():
    print("state:", mg.status("state"), "frame:", frame(), flush=True)
    r=resolver()
    if not r:
        print("FALHA: nenhum container valido")
        return 1
    slot,ent=r
    print("ENTIDADE 0x%08X (slot %d, +0x38+72*0xC8)" % (ent,slot), flush=True)
    d=rd("mbase", ent, 48)
    if not d:
        print("FALHA leitura matriz")
        return 1
    m0=struct.unpack(">12f", d)
    print("BASE: %s | %s" % (fmt(m0), d.hex(" ")), flush=True)
    x0=m0[3]

    print("\n=== FASE 1: CORE RODANDO ===",flush=True)
    write_f("w1", ent+0x0C, x0+50.0)
    for espera in (0,1,5,30):
        if espera: mg.cmd("pad_frames",port=0,frames=espera)
        d=rd("mr%d"%espera, ent, 48)
        m=struct.unpack(">12f",d) if d else None
        print("  +%02d frames: %s (frame=%s)" % (espera,fmt(m),frame()),flush=True)
    shot("OFFS2-RUN")

    print("\n=== FASE 2: CORE PAUSADO ===",flush=True)
    print("  pause:",mg.cmd("pause"),flush=True)
    time.sleep(0.5)
    d0=rd("mp0",ent,48); mp0=struct.unpack(">12f",d0) if d0 else None
    write_f("w2", ent+0x0C, x0+50.0)
    d1=rd("mp1",ent,48); mp1=struct.unpack(">12f",d1) if d1 else None
    print("  PAUSADO antes: %s" % fmt(mp0),flush=True)
    print("  PAUSADO depois: %s" % fmt(mp1),flush=True)
    shot("OFFS2-PAUSE")
    print("  resume:",mg.cmd("resume"),flush=True)
    time.sleep(1)
    print("  frame final:",frame(),flush=True)

    print("\n=== RESUMO ===",flush=True)
    print("  entidade=0x%08X  escrito APENAS +0x0C (1 float)" % ent)
    if mp0 and mp1:
        dif=[i for i in range(12) if abs(mp0[i]-mp1[i])>1e-4]
        print("  indices mudados no estado pausado:",dif)
    return 0

if __name__=="__main__":
    sys.exit(main())
