import struct, time
import dolphin_memory_engine as dme

dme.hook()

ENDERECO = 0x803d18cc   # troque a cada teste
atual = struct.unpack(">f", dme.read_bytes(ENDERECO, 4))[0]
alvo = atual + 200.0
print("Forçando", ENDERECO, "para", alvo, "(Ctrl+C para parar)")

try:
    while True:
        dme.write_bytes(ENDERECO, struct.pack(">f", alvo))
        time.sleep(0.005)
except KeyboardInterrupt:
    dme.write_bytes(ENDERECO, struct.pack(">f", atual))
    print("Restaurado.")