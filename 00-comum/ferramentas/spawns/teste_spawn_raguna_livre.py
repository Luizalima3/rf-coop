#!/usr/bin/env python3
"""Spawn de classe Raguna (0x23) em slot livre, com backup e reversao.

Uso: --check (padrao) | --apply --confirm WRITE --slot N | --restore
"""
import json
import struct
import sys
import time
from pathlib import Path
import dolphin_memory_engine as d

MB = 0x80408220
LIMITE = 0x8046B7EC
POOL = 0x804863D8
FRAME = 0x80570FF4
HOOK = 0x800F35E8
OFFSETS = {1:0xB,2:0xF,3:0x13,4:0x17,5:0x1B,6:0x1F,8:0x2A,9:0x2E,10:0x32}
BACKUP = Path(__file__).resolve().parent.parent / "evidencias" / "backup_spawn_raguna_livre.json"

def u32(a): return struct.unpack(">I",d.read_bytes(a,4))[0]
def f32(a): return struct.unpack(">f",d.read_bytes(a,4))[0]
def addr_b(slot): return 0x8049B035 + slot*0x38 + 1
def save(data):
    BACKUP.parent.mkdir(parents=True,exist_ok=True)
    BACKUP.write_text(json.dumps(data,indent=2),encoding="utf-8")
    print("backup:", BACKUP, data)
def load(): return json.loads(BACKUP.read_text(encoding="utf-8"))
def restore(data):
    d.write_bytes(addr_b(data["slot"]), bytes.fromhex(data["b"]))
    d.write_bytes(LIMITE, bytes.fromhex(data["limite"]))
    d.write_bytes(MB, bytes.fromhex(data["mb"]))
    print("restaurado b=%s limite=%s mb=%s" % (
        d.read_bytes(addr_b(data["slot"]),1).hex(),
        d.read_bytes(LIMITE,4).hex(), d.read_bytes(MB,20).hex()))
def report(slot, tag):
    p=u32(POOL+slot*4)
    print("[%s] slot=%d frame=%s hook=%s limite=%d" % (
        tag,slot,hex(u32(FRAME)),u32(HOOK)==0x48314A19,u32(LIMITE)))
    print("  b=%s estado=%d pool=%s +A4=%s +A8=%s +AC=%s" % (
        d.read_bytes(addr_b(slot),1).hex(), u32(0x804866FC+slot*0x34), hex(p),
        hex(u32(p+0xA4)),hex(u32(p+0xA8)),hex(u32(p+0xAC))))
    root=u32(p+0x70) if p else 0
    if root:
        n=u32(root+0x78); arr=u32(root+0x78+4)
        for k in range(min(n,12)):
            e=u32(arr+k*4)
            if e and u32(e+0x5C)==0x8007C164:
                m=u32(e+0x38)
                name=d.read_bytes(m,12).split(b"\x00")[0].decode("ascii","replace") if m else None
                print("  ent=%s cb=0x8007C164 mesh=%s skel=%s" % (hex(e),name,hex(u32(e+0x3C))))

def apply(slot, alvo=0x23):
    if slot not in OFFSETS:
        print("slot sem offset conhecido"); return 1
    if u32(HOOK)!=0x48314A19:
        print("hook inativo"); return 1
    frames=[]
    for i in range(4):
        frames.append(u32(FRAME)); time.sleep(1)
    if len(set(frames))==1:
        print("core pausado"); return 1
    data={"slot":slot,"b":d.read_bytes(addr_b(slot),1).hex(),
          "limite":d.read_bytes(LIMITE,4).hex(),"mb":d.read_bytes(MB,20).hex()}
    save(data)
    p7=u32(POOL+7*4)
    X,Y,Z=f32(p7+0x84)+30.0,f32(p7+0x88),f32(p7+0x8C)
    b=(alvo-OFFSETS[slot]) & 0xFF
    try:
        d.write_bytes(addr_b(slot), bytes([b]))
        print("b=",hex(b),"limite inicial=",u32(LIMITE),"pos=",(X,Y,Z))
        d.write_bytes(MB, struct.pack(">IIfff",1,slot,X,Y,Z))
        for i in range(30):
            time.sleep(1)
            flag=u32(MB)
            p=u32(POOL+slot*4)
            print("t=%d mb=%d pool=%s state=%d" % (i,flag,hex(p),u32(0x804866FC+slot*0x34)))
            if flag==0 and u32(p+0x70):
                break
        d.write_bytes(LIMITE, struct.pack(">I",9))
        print("limite elevado para 9 apos carga")
        time.sleep(4)
        report(slot,"APPLY")
    finally:
        restore(data)
        report(slot,"RESTORED")
    return 0

def main():
    d.hook() if not d.is_hooked() else None
    args=sys.argv[1:]
    slot=1
    if "--slot" in args: slot=int(args[args.index("--slot")+1])
    if "--restore" in args:
        restore(load()); report(load()["slot"],"RESTORE"); return 0
    if "--apply" in args and "--confirm" in args and args[args.index("--confirm")+1]=="WRITE":
        alvo=0x23
        if "--class" in args: alvo=int(args[args.index("--class")+1],0)
        return apply(slot,alvo)
    report(slot,"CHECK")
    return 0

if __name__=="__main__":
    sys.exit(main())


