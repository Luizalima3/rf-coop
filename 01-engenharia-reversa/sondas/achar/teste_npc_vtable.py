"""Teste reversivel: move o NPC em 0x80587BE0 em X+300 por 2 s e restaura."""
import struct
import time

import dolphin_memory_engine as dme

dme.hook()
END = 0x80587BE0
DELTA = 300.0
DURACAO = 2.0
original = struct.unpack(">f", dme.read_bytes(END, 4))[0]
print(f"X original={original:.3f}; escrevendo {original+DELTA:.3f} por {DURACAO}s", flush=True)
try:
    fim = time.time() + DURACAO
    while time.time() < fim:
        dme.write_bytes(END, struct.pack(">f", original + DELTA))
        time.sleep(0.016)
finally:
    dme.write_bytes(END, struct.pack(">f", original))
print(f"Restaurado: {struct.unpack('>f', dme.read_bytes(END,4))[0]:.3f}", flush=True)
