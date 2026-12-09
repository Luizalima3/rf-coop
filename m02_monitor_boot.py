"""
M02 — Monitor boot limpo (read-only), canal 0 vs canal 1.
Roda 240s; imprime mudanças de devType/wpadErr/sticks/botões e contagem de bytes hex alterados.
"""
import struct, time, sys
import dolphin_memory_engine as dme

CH0 = 0x803BFF2C
CH1 = 0x803C0880
FR = 0x80570FF4

def f(a): return struct.unpack('>f', dme.read_bytes(a,4))[0]
def s8(a): return struct.unpack('>b', dme.read_bytes(a,1))[0]
def s32(a): return struct.unpack('>i', dme.read_bytes(a,4))[0]
def u16(a): return struct.unpack('>H', dme.read_bytes(a,2))[0]
def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def hexdump(base): return bytes(dme.read_bytes(base,0x120))

def snap(b):
    return (s8(b+0xFC), s32(b+0x104), f(b+0x58), f(b+0x5C), u16(b+0x2C), hexdump(b))

dme.hook()
if not dme.is_hooked(): print("hook falhou"); sys.exit(1)

print("=== M02 BOOT LIMPO — monitor 240s ===")
t0=time.time(); n=0
prev={}; mud={0:0,1:0}
try:
    while time.time()-t0 < 240:
        n+=1
        for nome,base in (("CH0",CH0),("CH1",CH1)):
            try: cur=snap(base)
            except Exception as e: print(f"{nome} erro: {e}"); continue
            idx = 0 if nome=="CH0" else 1
            if nome not in prev:
                prev[nome]=cur
                print(f"[{time.time()-t0:6.1f}s] {nome} init: dev={cur[0]} err={cur[1]} X={cur[2]:.4f} Y={cur[3]:.4f} btn=0x{cur[4]:04X}")
            elif cur!=prev[nome]:
                mud[idx]+=1
                p=prev[nome]; d=[]
                if cur[0]!=p[0]: d.append(f"dev {p[0]}->{cur[0]}")
                if cur[1]!=p[1]: d.append(f"err {p[1]}->{cur[1]}")
                if cur[2]!=p[2]: d.append(f"X {p[2]:.3f}->{cur[2]:.3f}")
                if cur[3]!=p[3]: d.append(f"Y {p[3]:.3f}->{cur[3]:.3f}")
                if cur[4]!=p[4]: d.append(f"btn 0x{p[4]:04X}->0x{cur[4]:04X}")
                if cur[5]!=p[5]:
                    nb=sum(1 for a,b in zip(p[5],cur[5]) if a!=b)
                    d.append(f"hex {nb}b")
                print(f"[{time.time()-t0:6.1f}s] {nome} MUDOU: " + " | ".join(d))
                prev[nome]=cur
        time.sleep(0.2)
except KeyboardInterrupt:
    pass
print()
print(f"=== RESUMO: {n} ciclos, {time.time()-t0:.1f}s ===")
print(f"CH0 mudancas: {mud[0]} | CH1 mudancas: {mud[1]}")
print(f"CH1 final: dev={s8(CH1+0xFC)} err={s32(CH1+0x104)} X={f(CH1+0x58):.4f} Y={f(CH1+0x5C):.4f}")
print(f"CH0 final: dev={s8(CH0+0xFC)} err={s32(CH0+0x104)} X={f(CH0+0x58):.4f} Y={f(CH0+0x5C):.4f}")
print(f"frame final: 0x{u32(FR):08X}")
