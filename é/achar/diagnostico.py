import time
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

PATCH = 0x800432C8
C0, C1 = 0x80545C5A, 0x80546192

v = dme.read_word(PATCH)
estado = {0x3B600000: "li r27,0 (controle 0, SEM patch)",
          0x3B600001: "li r27,1 (controle 1, COM patch)"}.get(v, "valor inesperado")
print(f"Instrução em {PATCH:08x}: {v:08x} -> {estado}\n")

print("Clique no Dolphin. Por 15 s aperte A no Wiimote 1 e depois A no Wiimote 2.")
ult = None
t0 = time.time()
while time.time() - t0 < 15:
    atual = (dme.read_byte(C0), dme.read_byte(C1))
    if atual != ult:
        print(f"{time.time()-t0:5.1f}s  botões ctrl0={atual[0]:02x}  ctrl1={atual[1]:02x}")
        ult = atual
    time.sleep(0.02)
print("fim")