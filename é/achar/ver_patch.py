import struct
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ENDERECO = 0x803BF74C  # analógico Y que você achou

valor = struct.unpack(">f", dme.read_bytes(ENDERECO, 4))[0]
bytes_atuais = dme.read_bytes(ENDERECO, 4)

print(f"Endereço: {hex(ENDERECO)}")
print(f"Valor atual: {valor}")
print(f"Bytes: {bytes_atuais.hex()}")

# Mostra a instrução original que deve estar no endereço do patch
# Se o patch estiver ativo, deve ser: 3b 60 00 01  (li r0, 1)