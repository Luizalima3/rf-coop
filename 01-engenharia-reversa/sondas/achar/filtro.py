import dolphin_memory_engine as dme

dme.hook()

candidatos = [0x80337ba4, 0x80499090]

valor = int(input("Quanto dinheiro você tem agora? "))

for a in candidatos:
    atual = dme.read_word(a)
    print(hex(a), "=", atual, "<-- bate" if atual == valor else "")