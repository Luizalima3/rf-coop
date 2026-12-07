#!/usr/bin/env python3
"""Compara uma regiao atual com o dump baseline. Somente leitura."""
import json,sys
from pathlib import Path
import dolphin_memory_engine as d
def main():
    base=Path(sys.argv[1]); region=sys.argv[2]
    man=json.loads((base/"manifesto.json").read_text(encoding="utf-8"))
    info=man["regions"][region]
    a=int(info["addr"],16); n=info["size"]
    old=(base/(region+".bin")).read_bytes()
    new=d.read_bytes(a,n)
    diffs=[]
    for i,(x,y) in enumerate(zip(old,new)):
        if x!=y: diffs.append((a+i,x,y))
    print("regiao",region,"endereco",hex(a),"bytes",n,"diferencas",len(diffs))
    for addr,x,y in diffs[:80]:
        print("  0x%08X: %02X -> %02X"%(addr,x,y))
if __name__=="__main__":
    if not d.is_hooked(): d.hook()
    main()
