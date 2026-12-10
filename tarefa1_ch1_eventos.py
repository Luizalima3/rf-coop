"""Teste de eventos do CH1 — tentativa com foco também em:
- cmd buffer do ctrl P1 (detectar escritas de comandos pelo jogo, ex. quando herói anda)
- botões em 0x80546192 (byte observado da missão)
Executa 60s. Ctrl+C para parar.
"""
import struct, time, sys
import dolphin_memory_engine as dme

FR = 0x80570FF4
CH0 = 0x803BFF2C; CH1 = 0x803C0880
BTN = 0x80546192
CTRL0 = 0x80B3EDE0

def u16(a): return struct.unpack('>H', dme.read_bytes(a,2))[0]
def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def f32(a): return struct.unpack('>f', dme.read_bytes(a,4))[0]
def s8(a):  return struct.unpack('>b', dme.read_bytes(a,1))[0]
def s32(a): return struct.unpack('>i', dme.read_bytes(a,4))[0]

dme.hook()
print("=== EVENTOS 60s: CH0/CH1/btn/cmds P1 ===")
print("mova os controles agora. Ctrl+C para parar.")
prev=None; t0=time.time(); n=0
try:
    while time.time()-t0 < 60:
        st = (
            s8(CH1+0xFC), s32(CH1+0x104), round(f32(CH1+0x58),3), round(f32(CH1+0x5C),3),
            s8(CH0+0xFC), s32(CH0+0x104), round(f32(CH0+0x58),3), round(f32(CH0+0x5C),3),
            u16(CH0+0x2C), u16(CH1+0x2C), u16(BTN),
            tuple(struct.unpack('>i', dme.read_bytes(CTRL0+0x28+i*4,4))[0] for i in range(4)),
        )
        n+=1
        if st != prev:
            ts=round(time.time()-t0,1)
            print(f"[{ts:5.1f}s] CH1 dev={st[0]} err={st[1]} X={st[2]} Y={st[3]} btn={st[9]:04X} | "
                  f"CH0 dev={st[4]} err={st[5]} X={st[6]} Y={st[7]} btn={st[8]:04X} | "
                  f"BTN@80546192={st[10]:04X} | cmds0-3={st[11]}")
            prev=st
        time.sleep(0.03)
except KeyboardInterrupt:
    pass
print(f"fim: {n} polls")
