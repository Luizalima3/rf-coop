"""
M02 — Monitor de boot limpo do canal 1 (read-only).
Sem savestate, sem GDB resume (core roda naturalmente no boot limpo).
Monitores CH0 (0x803BFF2C) e CH1 (0x803C0880):
  devType (+0xFC s8), wpadErr (+0x104 s32), btns (+0x2C u16),
  sticks (+0x58/+0x5C float BE), e hex de 0x120 bytes quando mudar.
"""

import struct
import time
import sys

import dolphin_memory_engine as dme

CH0 = 0x803BFF2C
CH1 = 0x803C0880
FRAME = 0x80570FF4

def f(a): return struct.unpack('>f', dme.read_bytes(a, 4))[0]
def s8(a): return struct.unpack('>b', dme.read_bytes(a, 1))[0]
def s32(a): return struct.unpack('>i', dme.read_bytes(a, 4))[0]
def u16(a): return struct.unpack('>H', dme.read_bytes(a, 2))[0]
def u32(a): return struct.unpack('>I', dme.read_bytes(a, 4))[0]

def snapshot(base):
    return (
        s8(base + 0xFC), s32(base + 0x104),
        f(base + 0x58), f(base + 0x5C),
        u16(base + 0x2C),
        bytes(dme.read_bytes(base, 0x120)),
    )

dme.hook()
if not dme.is_hooked():
    print("ERRO hook"); sys.exit(1)

print("="*70)
print("M02 — BOOT LIMPO (sem savestate) — monitor canal 0 vs canal 1")
print("="*70)

prev = {}
t0 = time.time()
n = 0
mudancas = {"CH0": 0, "CH1": 0}
ultimo_log = 0.0

try:
    while time.time() - t0 < 300:   # 5 minutos de monitoramento
        n += 1
        for nome, base in (("CH0", CH0), ("CH1", CH1)):
            try:
                cur = snapshot(base)
            except Exception as e:
                print(f"[{nome}] erro leitura: {e}")
                continue
            if nome not in prev:
                prev[nome] = cur
                print(f"[{time.time()-t0:6.1f}s] {nome} inicial: dev={cur[0]} err={cur[1]} "
                      f"X={cur[2]:.4f} Y={cur[3]:.4f} btn=0x{cur[4]:04X}")
            elif cur != prev[nome]:
                mudancas[nome] += 1
                p = prev[nome]
                diffs = []
                if cur[0] != p[0]: diffs.append(f"devType {p[0]}->{cur[0]}")
                if cur[1] != p[1]: diffs.append(f"wpadErr {p[1]}->{cur[1]}")
                if cur[2] != p[2]: diffs.append(f"X {p[2]:.3f}->{cur[2]:.3f}")
                if cur[3] != p[3]: diffs.append(f"Y {p[3]:.3f}->{cur[3]:.3f}")
                if cur[4] != p[4]: diffs.append(f"btn 0x{p[4]:04X}->0x{cur[4]:04X}")
                if cur[5] != p[5]:
                    pb, cb = p[5], cur[5]
                    nbytes = sum(1 for a, b in zip(pb, cb) if a != b)
                    diffs.append(f"hex {nbytes} bytes diferentes")
                print(f"[{time.time()-t0:6.1f}s] {nome} MUDOU: " + " | ".join(diffs))
                prev[nome] = cur
        time.sleep(0.2)
except KeyboardInterrupt:
    print("interrompido")

print()
print("="*70)
print(f"RESUMO: {n} ciclos, {time.time()-t0:.1f}s")
print(f"  CH0: {mudancas['CH0']} mudanças | CH1: {mudancas['CH1']} mudanças")
print(f"  CH1 final: dev={s8(CH1+0xFC)} err={s32(CH1+0x104)} X={f(CH1+0x58):.4f} Y={f(CH1+0x5C):.4f}")
print(f"  CH0 final: dev={s8(CH0+0xFC)} err={s32(CH0+0x104)} X={f(CH0+0x58):.4f} Y={f(CH0+0x5C):.4f}")
print(f"  Frame: 0x{u32(FRAME):08X}")
