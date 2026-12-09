"""M02.1 — Teste de coleta orientada a eventos, read-only (Frente A).
Monitora CH0/CH1 com evento-imediato: imprime e grava CSV a cada MUDANÇA
ou a cada 60 frames. Executar com o jogo na tela que responde ao controle.
Uso: python frente_a_eventos.py [duracao_segundos]
"""
import struct, time, sys, os
import dolphin_memory_engine as dme

CH0 = 0x803BFF2C
CH1 = 0x803C0880
FR  = 0x80570FF4

def f(a):  return struct.unpack('>f', dme.read_bytes(a,4))[0]
def s8(a): return struct.unpack('>b', dme.read_bytes(a,1))[0]
def s32(a):return struct.unpack('>i', dme.read_bytes(a,4))[0]
def u16(a):return struct.unpack('>H', dme.read_bytes(a,2))[0]
def u32(a):return struct.unpack('>I', dme.read_bytes(a,4))[0]

def snap(b):
    return (s8(b+0xFC), s32(b+0x104), round(f(b+0x58),4), round(f(b+0x5C),4), u16(b+0x2C))

dur = int(sys.argv[1]) if len(sys.argv)>1 else 120
out = os.path.join(os.path.dirname(__file__), 'frente_a_eventos.csv')
dme.hook()
if not dme.is_hooked(): print('hook falhou'); sys.exit(1)

print(f'=== Frente A: coleta orientada a eventos, {dur}s ===')
print('Formato CSV: t;frame;ch1_dev;ch1_err;ch1_x;ch1_y;ch1_btn;ch0_dev;ch0_err;ch0_x;ch0_y')
csv = open(out,'w'); csv.write('t;frame;ch1_dev;ch1_err;ch1_x;ch1_y;ch1_btn;ch0_dev;ch0_err;ch0_x;ch0_y\n')
t0=time.time(); prev1=prev0=None; n=0; ev1=0; ev0=0; last_log=-999
while time.time()-t0 < dur:
    fr = u32(FR)
    s1 = snap(CH1); s0 = snap(CH0)
    n += 1
    if s1 != prev1: ev1 += 1; prev1 = s1; log = True
    elif s0 != prev0: ev0 += 1; prev0 = s0; log = True
    elif fr - last_log >= 60: log = True
    else: log = False
    if log:
        last_log = fr
        ts = round(time.time()-t0,2)
        row = f'{ts};{fr};{s1[0]};{s1[1]};{s1[2]};{s1[3]};{s1[4]:04X};{s0[0]};{s0[1]};{s0[2]};{s0[3]}'
        print(f'[{ts:7.2f}s fr={fr}] CH1 dev={s1[0]} err={s1[1]} X={s1[2]} Y={s1[3]} btn={s1[4]:04X} | CH0 dev={s0[0]} err={s0[1]} X={s0[2]} Y={s0[3]}')
        csv.write(row+'\n'); csv.flush()
    time.sleep(0.02)
csv.close()
print(f'=== {n} polls, {ev1} eventos CH1, {ev0} eventos CH0. CSV: {out} ===')
