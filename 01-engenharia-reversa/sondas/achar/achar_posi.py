import time
import dolphin_memory_engine as dme

dme.hook()
BASE, TAM = 0x80545C58, 0x538

def fotos(n=5, pausa=0.1):
    r = []
    for _ in range(n):
        r.append(dme.read_bytes(BASE, TAM))
        time.sleep(pausa)
    return r

def estavel(fs):
    return {i: fs[0][i] for i in range(TAM) if all(f[i] == fs[0][i] for f in fs)}

def contagem(msg, seg=6):
    print(f"\n>>> {msg}")
    print("    Clique no Dolphin e prepare-se...")
    for s in range(seg, 0, -1):
        print(f"    {s}...", end=" ", flush=True)
        time.sleep(1)
    print("\n    LENDO AGORA (continue segurando)")

contagem("Deixe TUDO solto e o Wiimote parado")
nada = estavel(fotos())

for nome in ("A", "B", "1"):
    contagem(f"SEGURE só o botão {nome} (sem mexer o controle)")
    ativo = estavel(fotos())
    achou = [i for i in nada if i in ativo and nada[i] != ativo[i]]
    print(f"    Botão {nome}: {len(achou)} offsets consistentes")
    for i in achou[:20]:
        print(f"      offset {hex(i)}: {nada[i]:02x} -> {ativo[i]:02x}")
    print("    Solte o botão. Próximo em instantes...")
    time.sleep(2)