#!/usr/bin/env python3
"""Dumps completos para os testes de coop. Somente leitura da RAM.

Cria diretorio 00-comum/evidencias/backup_coop_<timestamp>/ com .bin e
manifesto.json. Nao cria savestate do Dolphin e nao sobrescreve backups.
"""
import json
import struct
import time
from pathlib import Path
import dolphin_memory_engine as d

d.hook() if not d.is_hooked() else None
def u32(a):
    try: return struct.unpack(">I",d.read_bytes(a,4))[0]
    except Exception: return 0
stamp=time.strftime("%Y%m%d_%H%M%S")
out=Path(__file__).resolve().parent.parent/"evidencias"/("backup_coop_"+stamp)
out.mkdir(parents=True,exist_ok=False)
regions={}
def add(name,addr,size):
    try:
        b=d.read_bytes(addr,size)
        (out/(name+".bin")).write_bytes(b)
        regions[name]={"addr":hex(addr),"size":size,"sha256":__import__("hashlib").sha256(b).hexdigest()}
    except Exception as ex:
        regions[name]={"addr":hex(addr),"size":size,"erro":type(ex).__name__}
for slot in (1,5,7):
    p=u32(0x804863D8+slot*4)
    add("pool%d"%slot,p,0x400)
for name,a in (("ent7",0x92A05990),("ent5",0x92A0B318),("ent1_head",0x92A11A88),("ent1_l",0x92A119C0)):
    add(name,a,0x200)
add("estados",0x804866E4,0x700)
add("pool_array",0x804863D8,0x84)
add("class_bytes",0x8049B035,0x738)
add("gfx_ctx",0x803C62F0,0x120)
add("gfx_matrizes",0x803C6300,0x110)
add("globals_input",0x805711B8,0x20)
add("dir_globals",0x803541C0,0x20)
for n in range(4):
    add("input%d"%n,0x803BFF2C+n*0x954,0x10C)
add("cave",0x80408000,0x100)
add("hook_patch",0x800F35E8,0x4)
add("mailbox",0x80408220,0x40)
add("const_pos",0x804890C8,0x20)
nodes=[]
no=u32(0x8046B7E4)
for i in range(10):
    if not no: break
    add("no_lista_%d"%i,no,0x10)
    nodes.append(hex(no))
    no=u32(no)
manifest={"timestamp":stamp,"savestate":"RUFEMV.s05 (preservado, nao sobrescrito)","regions":regions,"lista_nos":nodes}
(out/"manifesto.json").write_text(json.dumps(manifest,indent=2),encoding="utf-8")
print("backup:",out)
print("regioes:",len(regions),"falhas:",[k for k,v in regions.items() if "erro" in v])
