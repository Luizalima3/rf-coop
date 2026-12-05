
from pathlib import Path

pasta = Path(r"C:\Users\JAN\rf coop\01-engenharia-reversa\assets\dat_extraido\Chara")

for nome in [
    "PC00N_model.bin",
    "PC01N_model.bin",
    "PC13S1_model.bin"
]:
    arquivo = pasta / nome

    if not arquivo.exists():
        print(nome, "NAO ENCONTRADO")
        continue

    dados = arquivo.read_bytes()

    pos = dados.find(b"HXHB0001")

    print("\nArquivo:", nome)
    print("Tamanho:", len(dados))
    print("HXHB encontrado:", hex(pos) if pos >= 0 else "NAO")
