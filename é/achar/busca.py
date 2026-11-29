import time
import dolphin_memory_engine as dme

dme.hook()
ENDERECO = 0x803BFF28   # resultado do KPADRead (hipótese)
SEGUNDOS = 20

print("Clique no Dolphin. Por 20 s, aperte botões no Wiimote 1 e depois no Wiimote 2.\n")
ult = None
t0 = time.time()
while time.time() - t0 < SEGUNDOS:
    v = dme.read_word(ENDERECO)
    if v != ult:
        print(f"{time.time()-t0:5.1f}s  resultado = {v}")
        ult = v
    time.sleep(0.05)
print("fim")