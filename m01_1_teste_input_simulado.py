"""M01.1 — Monitora canal 1 com envio de teclas simuladas (SendKeys).
Nao escreve na RAM. Apenas le memoria e envia teclas do Windows
(Mapeamento DInput/0/Keyboard Mouse do Wiimote2).
"""
import struct
import subprocess
import time
import os
import sys

os.environ["DME_DOLPHIN_PROCESS_NAME"] = "Dolphin.exe"
import dolphin_memory_engine as dme
dme.hook()

CH1 = 0x803C0880
CH0 = 0x803BFF2C
FRAME = 0x80570FF4
DOLPHIN_EXE = "E:\\GAMES\\Dolphin-x64\\Dolphin.exe"

def f(a): return struct.unpack('>f', dme.read_bytes(a, 4))[0]
def s8(a): return struct.unpack('>b', dme.read_bytes(a, 1))[0]
def s32(a): return struct.unpack('>i', dme.read_bytes(a, 4))[0]
def u16(a): return struct.unpack('>H', dme.read_bytes(a, 2))[0]
def u32(a): return struct.unpack('>I', dme.read_bytes(a, 4))[0]

def ativar_janela():
    """Ativa janela do Dolphin para receber teclado."""
    subprocess.Popen([
        "powershell", "-NoProfile", "-Command",
        "Add-Type -AssemblyName System.Windows.Forms;"
        "(New-Object -ComObject WScript.Shell).AppActivate("
        "(Get-Process Dolphin|Select -First 1).Id) | Out-Null"
    ], creationflags=0x08000000)
    time.sleep(1.5)

def enviar_teclas(tecla, vezes, intervalo=0.15):
    """Envia teclas via SendKeys."""
    ps = ("Add-Type -AssemblyName System.Windows.Forms;"
          "(New-Object -ComObject WScript.Shell).AppActivate("
          "(Get-Process Dolphin|Select -First 1).Id) | Out-Null;"
          "1..%d | ForEach-Object { "
          "[System.Windows.Forms.SendKeys]::SendWait('{%s}');"
          "Start-Sleep -Milliseconds %d }" % (vezes, tecla, int(intervalo*1000)))
    subprocess.Popen(["powershell", "-NoProfile", "-Command", ps],
                     creationflags=0x08000000)

def coletar(label, dur):
    xs=[];ys=[];devs=[];errs=[];btns=[]
    t0=time.time()
    n=0
    while time.time()-t0 < dur:
        xs.append(f(CH1+0x58)); ys.append(f(CH1+0x5C))
        devs.append(s8(CH1+0xFC)); errs.append(s32(CH1+0x104))
        btns.append(u16(CH1+0x2C))
        n+=1
        time.sleep(0.05)
    print("[" + label + "] %ds %d amostras | CH1 dev=%s err=%s btn=0x%04X | "
          "X(%.4f..%.4f amp=%.4f) Y(%.4f..%.4f amp=%.4f)" % (
          dur, n, sorted(set(devs)), sorted(set(errs)), max(set(btns), key=btns.count),
          min(xs), max(xs), max(xs)-min(xs), min(ys), max(ys), max(ys)-min(ys)))
    return xs, ys, devs, errs, btns

print("="*70)
print("M01.1 - TESTE CANAL 1 COM INPUT SIMULADO")
print("="*70)
print("Wiimote2 Device = DInput/0/Keyboard Mouse")
print("Mapeamento Wiimote2: Nunchuk/Stick/Up=UP DOWN=DOWN LEFT=LEFT RIGHT=RIGHT")
print("Mapeamento Wiimote2: Buttons/A=A B=Z 1=S 2=X -=D +=C Home=E")
print("Obs: mapeamento no perfil dolphin1 nao usa setas (usa UP/DOWN/LEFT/RIGHT)")
print("     mapeamento no AppData usa setas")
print()

print(">>> FASE 0: repouso (5s)")
ativar_janela()
r0 = coletar("REPOUSO-INICIAL", 5)

print()
print(">>> FASE 1: tecla UP (nunchuk stick up) 20x em 3s")
enviar_teclas("UP", 20)
r1 = coletar("UP", 6)

print()
print(">>> FASE 2: repouso (3s)")
r2 = coletar("REPOUSO", 3)

print()
print(">>> FASE 3: tecla RIGHT 20x em 3s")
enviar_teclas("RIGHT", 20)
r3 = coletar("RIGHT", 6)

print()
print(">>> FASE 4: repouso (3s)")
r4 = coletar("REPOUSO-2", 3)

print()
print(">>> FASE 5: tecla A (botao A do Wiimote2) 15x em 3s")
enviar_teclas("A", 15)
r5 = coletar("BOTAO-A", 5)

print()
print(">>> FASE 6: monitoramento final (5s, sem input)")
r6 = coletar("REPOUSO-FINAL", 5)

print()
print("Comparacao com canal 0 (P1):")
x0,y0 = f(CH0+0x58), f(CH0+0x5C)
print("  CH0 final: dev=%d err=%d X=%.4f Y=%.4f" % (s8(CH0+0xFC), s32(CH0+0x104), x0, y0))
print("  CH1 final: dev=%d err=%d X=%.4f Y=%.4f" % (s8(CH1+0xFC), s32(CH1+0x104), f(CH1+0x58), f(CH1+0x5C)))
print("  Frame: 0x%08X" % u32(FRAME))

print()
print("="*70)
print("RESUMO / CLASSIFICACAO")
print("="*70)
def amp(a): return max(a)-min(a)
print("CH1 ampX por fase: repouso=%.4f UP=%.4f RIGHT=%.4f botaoA=%.4f" % (
    amp(r0[0]), amp(r1[0]), amp(r3[0]), amp(r5[0])))
print("CH1 ampY por fase: repouso=%.4f UP=%.4f RIGHT=%.4f botaoA=%.4f" % (
    amp(r0[1]), amp(r1[1]), amp(r3[1]), amp(r5[1])))
print("CH1 devType: %s | wpadErr: %s" % (sorted(set(r0[2])), sorted(set(r0[3]))))
print("CH1 botao:   0x%04X (maior frequencia)" % max(set(r0[4]), key=r0[4].count))
