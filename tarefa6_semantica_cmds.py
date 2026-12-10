"""SEMÁNTICA DOS COMANDOS — observação dinâmica do buffer de comandos do P1
durante gameplay. Roda 90s; registra mudanças por cmd quando o herói se move.
Requisito: alguém jogando com o controle 1 (ou input do usuário).
"""
import struct, time, sys, os
os.environ["PYTHONIOENCODING"] = "utf-8"
sys.stdout.reconfigure(encoding="utf-8", errors="replace")
import dolphin_memory_engine as dme

CTRL_P1 = 0x80B3EDE0     # ctrl[0] do herói — confirmado dinamicamente
FR = 0x80570FF4

def u32(a): return struct.unpack('>I', dme.read_bytes(a,4))[0]
def i32(a): return struct.unpack('>i', dme.read_bytes(a,4))[0]

dme.hook()
print("=== SEMÂNTICA COMANDOS P1 (90s) — mova o herói! ===")
prev=None; t0=time.time(); n=0
try:
    while time.time()-t0 < 90:
        cmds = tuple(i32(CTRL_P1+0x28+i*4) for i in range(10))
        fr = u32(FR)
        # hex raw dos 40 bytes para ver padrões
        raw = bytes(dme.read_bytes(CTRL_P1+0x28, 40))
        st = (cmds, raw.hex())
        if st != prev:
            print(f"[{time.time()-t0:6.1f}s fr={fr}] cmds0-9={cmds}")
            print(f"          raw={raw.hex()}")
            prev = st; n += 1
        time.sleep(0.05)
except KeyboardInterrupt:
    pass
print(f"fim: {n} mudanças registradas")
