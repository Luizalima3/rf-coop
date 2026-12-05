import time
import dolphin_memory_engine as dme

dme.hook()
if not dme.is_hooked():
    raise SystemExit("Abra o jogo no Dolphin primeiro.")

ENDERECO = 0x800432C8
ORIGINAL = 0x3B600000   # li r27, 0  (controle 0)
NOVO     = 0x3B600001   # li r27, 1  (controle 1)

atual = dme.read_word(ENDERECO)
if atual not in (ORIGINAL, NOVO):
    raise SystemExit(f"Valor inesperado ({atual:08x}). Não mexi em nada.")

print("Patch ativo: controle 1. Teste o Wiimote 2 no jogo.")
print("Ctrl+C aqui desfaz o patch.\n")
try:
    while True:
        if dme.read_word(ENDERECO) != NOVO:
            dme.write_word(ENDERECO, NOVO)
            print("(reaplicado)")
        time.sleep(0.5)
except KeyboardInterrupt:
    dme.write_word(ENDERECO, ORIGINAL)
    print("Patch removido.")