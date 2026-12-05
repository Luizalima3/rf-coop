import struct, time
import dolphin_memory_engine as dme

dme.hook()

ENDERECO = 0x803be3a0   # <- este é o endereço que você testa
atual = struct.unpack(">f", dme.read_bytes(ENDERECO, 4))[0]
alvo = atual + 200.0
print("Forçando", hex(ENDERECO), "para", alvo, "(Ctrl+C para parar)")

try:
    while True:
        dme.write_bytes(ENDERECO, struct.pack(">f", alvo))
        time.sleep(0.005)
except KeyboardInterrupt:
    dme.write_bytes(ENDERECO, struct.pack(">f", atual))
    print("Restaurado.")