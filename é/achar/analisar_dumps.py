import re
import sys
import hashlib
from pathlib import Path

TAMANHO_MINIMO_STRING = 5
ARQUIVO_SAIDA = "00-comum/logs/relatorio_dumps.txt"


def extrair_strings(dados: bytes, min_len: int = 5) -> list[tuple[int, str]]:
    """Extrai sequências ASCII legíveis junto com o offset em hexadecimal."""
    padrao = re.compile(rb"[\x20-\x7E]{" + str(min_len).encode() + rb",}")
    resultados = []
    for match in padrao.finditer(dados):
        offset = match.start()
        texto = match.group().decode("ascii", errors="ignore").strip()
        if texto:
            resultados.append((offset, texto))
    return resultados


def analisar_arquivo(caminho: Path, min_len: int) -> dict:
    dados = caminho.read_bytes()
    strings_com_offset = extrair_strings(dados, min_len)
    strings_unicas = sorted(set(s for _, s in strings_com_offset))

    palavras_chave = [
        "Metrowerks",
        "Target Resident Kernel",
        "PowerPC",
        "TRK",
        "RUFEMV",
        "STUBHAXX",
        "Error",
        "Exception",
    ]
    ocorrencias_chave = [
        (off, txt)
        for off, txt in strings_com_offset
        if any(k.lower() in txt.lower() for k in palavras_chave)
    ]

    zeros = dados.count(b"\x00")
    perc_zeros = (zeros / len(dados) * 100) if dados else 0

    return {
        "nome": caminho.name,
        "tamanho_bytes": len(dados),
        "sha256": hashlib.sha256(dados).hexdigest(),
        "cabecalho_hex": dados[:32].hex(" ").upper(),
        "perc_zeros": perc_zeros,
        "strings_com_offset": strings_com_offset,
        "strings_unicas": strings_unicas,
        "ocorrencias_chave": ocorrencias_chave,
    }


def comparar_dumps(d1: dict, d2: dict) -> dict:
    set1 = set(d1["strings_unicas"])
    set2 = set(d2["strings_unicas"])

    return {
        "em_comum": sorted(set1 & set2),
        "apenas_no_1": sorted(set1 - set2),
        "apenas_no_2": sorted(set2 - set1),
    }


def gerar_relatorio(d1: dict, d2: dict, comp: dict) -> str:
    linhas = [
        "=" * 60,
        "RELATÓRIO DE ANÁLISE E COMPARAÇÃO DE DUMPS",
        "=" * 60,
    ]

    for idx, d in enumerate([d1, d2], start=1):
        linhas.extend([
            f"\n--- DUMP {idx}: {d['nome']} ---",
            f"Tamanho: {d['tamanho_bytes']:,} bytes ({d['tamanho_bytes'] / 1024:.2f} KB)",
            f"SHA-256: {d['sha256']}",
            f"Primeiros 32 bytes (Hex): {d['cabecalho_hex']}",
            f"Bytes nulos (0x00): {d['perc_zeros']:.1f}%",
            f"Total de strings legíveis: {len(d['strings_com_offset'])} ({len(d['strings_unicas'])} únicas)",
            "\n[Indícios / Palavras-chave detectadas]",
        ])
        if d["ocorrencias_chave"]:
            for off, txt in d["ocorrencias_chave"][:30]:
                linhas.append(f"  0x{off:08X}: {txt}")
        else:
            linhas.append("  Nenhuma palavra-chave padrão encontrada.")

    linhas.extend([
        "\n" + "=" * 60,
        "COMPARAÇÃO ENTRE OS DOIS DUMPS",
        "=" * 60,
        f"Strings em comum: {len(comp['em_comum'])}",
        f"Exclusivas do Dump 1: {len(comp['apenas_no_1'])}",
        f"Exclusivas do Dump 2: {len(comp['apenas_no_2'])}",
        "\n>>> EXCLUSIVAS DO DUMP 1 (até 100 primeiras) <<<",
    ])
    for s in comp["apenas_no_1"][:100]:
        linhas.append(f"  - {s}")

    linhas.append("\n>>> EXCLUSIVAS DO DUMP 2 (até 100 primeiras) <<<")
    for s in comp["apenas_no_2"][:100]:
        linhas.append(f"  - {s}")

    linhas.append("\n>>> EM COMUM ENTRE OS DOIS (até 100 primeiras) <<<")
    for s in comp["em_comum"][:100]:
        linhas.append(f"  - {s}")

    return "\n".join(linhas)


def escolher_arquivos() -> tuple[Path, Path]:
    # 1) Se você passar os nomes direto no comando: python analisar_dumps.py arq1 arq2
    if len(sys.argv) >= 3:
        p1, p2 = Path(sys.argv[1]), Path(sys.argv[2])
        if p1.exists() and p2.exists():
            return p1, p2

    # 2) Caso contrário, lista os arquivos da pasta atual para você escolher pelo número
    arquivos = sorted(
        [
            f for f in Path(".").iterdir()
            if f.is_file() and f.name not in {"analisar_dumps.py", ARQUIVO_SAIDA}
        ],
        key=lambda x: x.name.lower(),
    )

    if len(arquivos) < 2:
        raise FileNotFoundError(
            "Não encontrei pelo menos 2 arquivos na pasta atual. "
            "Coloque o script na mesma pasta dos seus dois dumps."
        )

    print("Arquivos encontrados na pasta:")
    for i, arq in enumerate(arquivos, start=1):
        print(f"  [{i}] {arq.name} ({arq.stat().st_size:,} bytes)")

    idx1 = int(input("\nDigite o número do DUMP 1: ").strip()) - 1
    idx2 = int(input("Digite o número do DUMP 2: ").strip()) - 1
    return arquivos[idx1], arquivos[idx2]


if __name__ == "__main__":
    try:
        arq1, arq2 = escolher_arquivos()
        info1 = analisar_arquivo(arq1, TAMANHO_MINIMO_STRING)
        info2 = analisar_arquivo(arq2, TAMANHO_MINIMO_STRING)
        comparacao = comparar_dumps(info1, info2)

        relatorio = gerar_relatorio(info1, info2, comparacao)
        Path(ARQUIVO_SAIDA).write_text(relatorio, encoding="utf-8")

        print(f"\nPronto! Relatório salvo em: {ARQUIVO_SAIDA}")
        print("Cole o conteúdo desse arquivo aqui para eu analisar tudo para você.")
    except Exception as e:
        print(f"Erro: {e}")