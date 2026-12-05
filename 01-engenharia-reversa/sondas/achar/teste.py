from pathlib import Path

# ==========================================
# CONFIGURAÇÃO - EDITE OS NOMES AQUI SE PRECISAR
# ==========================================
PASTA_DUMP = Path.home() / "AppData/Roaming/Dolphin Emulator/Dump"

ARQUIVO_1 = "mem1_1.raw"  # Dump 1 (ex.: parado)
ARQUIVO_2 = "mem1_2.raw"  # Dump 2 (ex.: apertando botão ou andando)
ARQUIVO_RUIDO = None      # Opcional: coloque "mem1_ruido.raw" para ignorar valores que mudam sozinhos

BASE = 0x80000000
INICIO = 0x80000000
FIM = 0x81800000
PASSO = 4      # 1 = byte, 2 = 2 bytes (botões), 4 = 4 bytes (ponteiros / floats)
LIMITE = 100   # Quantidade máxima de resultados na tela
# ==========================================


def resolver_arquivo(nome: str) -> Path:
    caminho = PASTA_DUMP / nome
    if caminho.exists():
        return caminho
    # Tenta trocar entre .raw e .bin automaticamente caso o nome tenha outra extensão
    alternativa = caminho.with_suffix(".bin" if caminho.suffix == ".raw" else ".raw")
    if alternativa.exists():
        return alternativa
    raise FileNotFoundError(
        f"Arquivo não encontrado em: {caminho}\n"
        f"Arquivos disponíveis na pasta Dump: {[f.name for f in PASTA_DUMP.glob('*') if f.is_file()]}"
    )


def main() -> None:
    arq_a = resolver_arquivo(ARQUIVO_1)
    arq_b = resolver_arquivo(ARQUIVO_2)

    print(f"Comparando:\n  A: {arq_a.name}\n  B: {arq_b.name}\n")

    data_a = arq_a.read_bytes()
    data_b = arq_b.read_bytes()
    size = min(len(data_a), len(data_b))

    noise_offsets: set[int] = set()
    if ARQUIVO_RUIDO:
        arq_n = resolver_arquivo(ARQUIVO_RUIDO)
        data_n = arq_n.read_bytes()
        noise_size = min(size, len(data_n))
        for off in range(0, noise_size, PASSO):
            if data_a[off : off + PASSO] != data_n[off : off + PASSO]:
                noise_offsets.add(off)

    start_off = max(0, INICIO - BASE)
    end_off = min(size, FIM - BASE)
    start_off -= start_off % PASSO

    matches = 0
    for off in range(start_off, end_off, PASSO):
        if off in noise_offsets:
            continue
        chunk_a = data_a[off : off + PASSO]
        chunk_b = data_b[off : off + PASSO]
        if len(chunk_a) == PASSO and chunk_a != chunk_b:
            addr = BASE + off
            hex_a = chunk_a.hex().upper()
            hex_b = chunk_b.hex().upper()
            print(f"0x{addr:08X} (+0x{off:07X}): {hex_a} -> {hex_b}")
            matches += 1
            if matches >= LIMITE:
                print(f"\n... limite de {LIMITE} resultados atingido.")
                break

    print(f"\nTotal exibido: {matches}")


if __name__ == "__main__":
    main()