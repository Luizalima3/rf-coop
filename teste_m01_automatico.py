import dolphin_memory_engine as dme
import struct
import time
import sys

dme.hook()
if not dme.is_hooked():
    print("ERRO: hook falhou"); sys.exit(1)

CH1 = 0x803C0880
CH0 = 0x803BFF2C

def f(a): return struct.unpack('>f', dme.read_bytes(a, 4))[0]
def s8(a): return struct.unpack('>b', dme.read_bytes(a, 1))[0]
def s32(a): return struct.unpack('>i', dme.read_bytes(a, 4))[0]
def u16(a): return struct.unpack('>H', dme.read_bytes(a, 2))[0]

def stats(vals):
    if not vals:
        return "sem amostras"
    return "min=%.4f max=%.4f amp=%.4f n=%d" % (min(vals), max(vals), max(vals)-min(vals), len(vals))

def coletar(label, dur):
    xs1=[];ys1=[];xs0=[];ys0=[]
    t0=time.time()
    n=0
    while time.time()-t0 < dur:
        xs1.append(f(CH1+0x58)); ys1.append(f(CH1+0x5C))
        xs0.append(f(CH0+0x58)); ys0.append(f(CH0+0x5C))
        n+=1
        time.sleep(0.05)
    print("[" + label + "] %ds, %d amostras (Hz=%.1f)" % (dur, n, n/dur))
    print("  CH1 X: " + stats(xs1))
    print("  CH1 Y: " + stats(ys1))
    print("  CH0 X: " + stats(xs0))
    print("  CH0 Y: " + stats(ys0))
    return xs1, ys1, xs0, ys0

print("=== M01 LEITURA CANAL 1 - AUTOMATICO ===")
print("CH1 base=0x803C0880  X=0x803C08D8  Y=0x803C08DC")
print("CH0 base=0x803BFF2C  X=0x803BFF84  Y=0x803BFF88")
print()

d1 = s8(CH1+0xFC); e1 = s32(CH1+0x104)
d0 = s8(CH0+0xFC); e0 = s32(CH0+0x104)
print("devType:  CH1=%d  CH0=%d" % (d1, d0))
print("wpadErr:  CH1=%d  CH0=%d" % (e1, e0))
print("btn CH1:  0x%04X" % u16(CH1+0x2C))
print()

print("--- Condicao 1: REPOUSO (10s) ---")
r = coletar("REPOUSO", 10)

print()
print("--- Condicao 2: MONITORAMENTO CONTINUO (30s) ---")
print("Aguarde: sem entrada fisica, apenas observando valores")
last = None
t0 = time.time()
n = 0
changes_ch1 = 0
changes_ch0 = 0
while time.time()-t0 < 30:
    x1, y1 = f(CH1+0x58), f(CH1+0x5C)
    x0, y0 = f(CH0+0x58), f(CH0+0x5C)
    cur = (round(x1,3), round(y1,3), round(x0,3), round(y0,3))
    if cur != last:
        ts = time.time()-t0
        print("[%6.1fs] CH1=(%.4f,%.4f)  CH0=(%.4f,%.4f)" % (ts, x1, y1, x0, y0))
        if last is not None:
            if cur[0] != last[0] or cur[1] != last[1]:
                changes_ch1 += 1
            if cur[2] != last[2] or cur[3] != last[3]:
                changes_ch0 += 1
        last = cur
    n += 1
    time.sleep(0.05)
print("Total %d leituras, mudancas CH1=%d CH0=%d" % (n, changes_ch1, changes_ch0))

print()
print("--- Condicao 3: REPOUSO FINAL (10s) ---")
r2 = coletar("REPOUSO-FINAL", 10)

print()
print("=== RESUMO ===")
print("CH1 devType final: %d   wpadErr final: %d" % (s8(CH1+0xFC), s32(CH1+0x104)))
print("CH0 devType final: %d   wpadErr final: %d" % (s8(CH0+0xFC), s32(CH0+0x104)))
amp1x = max(r[0])-min(r[0]); amp1y = max(r[1])-min(r[1])
print("CH1 amp repouso:  X=%.4f Y=%.4f" % (amp1x, amp1y))
print("Classificacao:")
if not (abs(r[0][0]) < 1.5 and abs(r[1][0]) < 1.5):
    print("  FAIL - valores fora de range float [-1,1]")
elif amp1x > 0.1 or amp1y > 0.1:
    print("  canal 1 tem variacao sem entrada fisica -> INCONCLUSIVO/verificar interferencia")
else:
    print("  Canal 1 estavel em repouso (valores %.4f,%.4f)" % (r[0][0], r[1][0]))
    print("  -> Para PASS completo e preciso input fisico no controle 2")
