"""Verifica se o jogo esta avancando frames e se ha entrada de controle."""
import time

import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ENDERECOS = [0x80570FF0, 0x80570FE8, 0x80570FEC, 0x803BFF2C, 0x803BFF84, 0x803BFF88, 0x803C02D8, 0x803BF74C]
print("Amostra 1 / Amostra 2 (1 segundo depois):")
a = {e: dme.read_bytes(e, 8).hex() for e in ENDERECOS}
time.sleep(1.0)
b = {e: dme.read_bytes(e, 8).hex() for e in ENDERECOS}
for e in ENDERECOS:
    print(f"  {hex(e)}  {a[e]}  ->  {b[e]}  {'IGUAL' if a[e] == b[e] else 'MUDOU'}")
