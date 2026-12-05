"""Varredura somente leitura: qual slot do pool tem +0x70 valido?"""
import os,struct,01-engenharia-reversa/executavel/sys,time
from pathlib import Path
01-engenharia-reversa/executavel/sys.path.insert(0,str(Path(__file__).resolve().parent))
import mg_automacao as mg
P=(Path(os.environ.get("LOCALAPPDATA",str(Path.home())))/"RFCoopMg"/"perfil-ab")
mg.AUTO=P/"automation"; mg._next[0]=50000
def u32(n,a):
    r=mg.cmd("read_memory",address=a,size=4,path="memory/%s.bin"%n,timeout=20)
    if r!="processed": return None
    return struct.unpack(">I",(mg.AUTO/"memory"/(n+".bin")).read_bytes())[0]
for slot in range(33):
    p=u32("ps%d"%slot, 0x804863D8+slot*4)
    if p is None or not(0x80000000<=p<=0x92FFFFFF): continue
    c=u32("cs%d"%slot, p+0x70)
    st=u32("ss%d"%slot, p+0x254)
    if c and 0x80000000<=c<=0x92FFFFFF:
        print("slot %2d: ator=0x%08X +0x70=0x%08X +0x254=%d" % (slot,p,c,st),flush=True)
print("frame",u32("fz",0x80570FF4))
