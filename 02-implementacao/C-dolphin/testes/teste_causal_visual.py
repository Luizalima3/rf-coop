"""Teste causal FINAL v2: move o Raguna 2 (slot 5) para X=400 (MUITO longe,
fora da sala), com 3 screenshots. Se a figura ao fundo SUMIR, é o Raguna 2."""
import struct, subprocess, time
import dolphin_memory_engine as d

d.hook()
u = lambda a: struct.unpack(">I", d.read_bytes(a, 4))[0]
f = lambda a: struct.unpack(">f", d.read_bytes(a, 4))[0]

pool5 = u(0x804863D8 + 5 * 4)
raiz = u(pool5 + 0x70)
offs = [0x04, 0x28, 0x4C, 0x84]
print(f"pool5={pool5:#x} raiz={raiz:#x}")

def shot():
    subprocess.run(["powershell", "-NoProfile", "-ExecutionPolicy", "Bypass",
                    "-File", r"02-implementacao\C-dolphin\automacao\tirar_screenshot_janela.ps1",
                    "-Processo", "Dolphin.exe",
                    "-Pasta", r"C:\Users\JAN\rf coop\dolphin1\ScreenShots"],
                   cwd=".", capture_output=True)
    time.sleep(0.5)

bks = {o: d.read_bytes(pool5 + o, 4) for o in offs}
shot()  # antes

for X in (130.0, 60.0, 130.0, 60.0):   # 130 = 78 unidades à direita do original
    # alterna entre perto das mesas e a posição inicial — movimento VISÍVEL
    for o in offs:
        d.write_bytes(pool5 + o, struct.pack(">f", X))
    time.sleep(3)
    print(f"X={X}: raiz X = {f(raiz+0x0C):.1f}")
    shot()

for o in offs:
    d.write_bytes(pool5 + o, bks[o])
time.sleep(3)
shot()