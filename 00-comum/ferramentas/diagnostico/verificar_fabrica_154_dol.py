"""Verifica o artefato da fabrica de Player Object contra o main.dol.

Reproduz, a partir dos dados versionados (JSON) e do DOL local:
  - 154 indices unicos;
  - alvo do switch igual ao da tabela 0x80357308;
  - casos nulos exatamente onde a tabela e nula;
  - TODAS as 129 linhas validas com vtable final resolvida;
  - vtables finais estruturalmente plausiveis (126 entradas, cada uma 0,
    0xFFFFFFFF ou dentro de UMA secao .text individual);
  - exatamente 78 vtables distintas, com a vtable do Player presente.

Uso:
    python 00-comum/ferramentas/diagnostico/verificar_fabrica_154_dol.py \
        --dol 01-engenharia-reversa/decomp/decomp_ruf/original/main.dol
"""
from __future__ import annotations

import argparse
import json
import struct
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
ARTEFATO = RAIZ / "00-comum" / "evidencias" / "fabrica_player_154_casos.json"
DOL_PADRAO = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / "original" / "main.dol"
TABELA = 0x80357308
POSICOES = 154
TAMANHO_VTABLE = 0x1F8
PLAYER_VTABLE = 0x80366250
VTABLES_ESPERADAS = 78


class Dol:
    def __init__(self, caminho: Path) -> None:
        self.dados = caminho.read_bytes()
        texto_off = struct.unpack(">7I", self.dados[0x00:0x1C])
        dados_off = struct.unpack(">11I", self.dados[0x1C:0x48])
        texto_addr = struct.unpack(">7I", self.dados[0x48:0x64])
        dados_addr = struct.unpack(">11I", self.dados[0x64:0x90])
        texto_size = struct.unpack(">7I", self.dados[0x90:0xAC])
        dados_size = struct.unpack(">11I", self.dados[0xAC:0xD8])
        # .text e .data ficam SEPARADOS: um ponteiro de funcao so vale em .text.
        self.secoes_texto = [
            (a, a + s)
            for a, s in zip(texto_addr, texto_size)
            if s
        ]
        self.secoes_dados = [
            (a, a + s, o)
            for o, a, s in zip(dados_off, dados_addr, dados_size)
            if s
        ]
        self.secoes = [
            (a, a + s, o)
            for o, a, s in list(zip(texto_off, texto_addr, texto_size))
            + list(zip(dados_off, dados_addr, dados_size))
            if s
        ]

    def ler(self, endereco: int, tamanho: int) -> bytes:
        for inicio, fim, offset in self.secoes:
            if inicio <= endereco and endereco + tamanho <= fim:
                pos = offset + endereco - inicio
                return self.dados[pos:pos + tamanho]
        raise ValueError(f"endereco 0x{endereco:08X} fora das secoes do DOL")

    def u32(self, endereco: int) -> int:
        return struct.unpack(">I", self.ler(endereco, 4))[0]

    def em_texto(self, valor: int) -> bool:
        """True se o valor cai em UMA secao .text individual (sem lacunas)."""
        return any(inicio <= valor < fim for inicio, fim in self.secoes_texto)


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--dol", type=Path, default=DOL_PADRAO)
    parser.add_argument("--artefato", type=Path, default=ARTEFATO)
    args = parser.parse_args(argv)

    dol = Dol(args.dol)
    dados = json.loads(args.artefato.read_text(encoding="utf-8"))
    linhas = dados["linhas"]
    erros: list[str] = []

    indices = [linha["indice"] for linha in linhas]
    if sorted(indices) != list(range(POSICOES)):
        erros.append(f"indices invalidos/duplicados: {len(indices)}")

    tabela = [dol.u32(TABELA + i * 4) for i in range(POSICOES)]
    for i, (alvo, linha) in enumerate(zip(tabela, sorted(linhas, key=lambda x: x["indice"]))):
        if alvo == 0:
            if linha.get("valido_fabrica"):
                erros.append(f"indice {i}: tabela nula mas linha valida")
        else:
            if not linha.get("valido_fabrica"):
                erros.append(f"indice {i}: tabela nao nula mas linha invalida")
            elif int(linha["alvo_switch"], 16) != alvo:
                erros.append(f"indice {i}: alvo {linha['alvo_switch']} != 0x{alvo:08X}")

    vtables: dict[int, int] = {}
    com_sentinelas: dict[int, int] = {}
    for linha in linhas:
        if not linha.get("valido_fabrica"):
            continue
        if not linha.get("vtable_final"):
            erros.append(f"indice {linha['indice']}: linha valida sem vtable_final")
            continue
        end = int(linha["vtable_final"], 16)
        if end in vtables:
            vtables[end] += 1
            continue
        try:
            palavras = struct.unpack(f">{TAMANHO_VTABLE // 4}I", dol.ler(end, TAMANHO_VTABLE))
        except ValueError:
            erros.append(f"vtable 0x{end:08X} fora do DOL")
            continue
        invalidas = [
            w for w in palavras
            if w not in (0, 0xFFFFFFFF) and not dol.em_texto(w)
        ]
        if invalidas:
            erros.append(f"vtable 0x{end:08X}: {len(invalidas)} entradas fora de .text")
        sentinelas = sum(1 for w in palavras if w == 0xFFFFFFFF)
        if sentinelas:
            com_sentinelas[end] = sentinelas
        vtables[end] = 1

    if len(vtables) != VTABLES_ESPERADAS:
        erros.append(f"vtables distintas: {len(vtables)} != {VTABLES_ESPERADAS}")
    if PLAYER_VTABLE not in vtables:
        erros.append(f"vtable do Player 0x{PLAYER_VTABLE:08X} ausente")

    print(f"artefato: {args.artefato.name}")
    print(f"casos: {len(linhas)}  validos: {sum(1 for x in linhas if x.get('valido_fabrica'))}")
    print(f"vtables distintas: {len(vtables)}  (Player 0x{PLAYER_VTABLE:08X} presente: {PLAYER_VTABLE in vtables})")
    print(f"vtables com entradas 0xFFFFFFFF (sentinela): "
          f"{ {f'0x{k:08X}': v for k, v in com_sentinelas.items()} }")
    print(f"alvos distintos: {dados.get('alvos_distintos')}")
    if erros:
        print("FALHAS:")
        for erro in erros[:20]:
            print("  -", erro)
        return 1
    print("OK: artefato consistente com o DOL e vtables plausiveis")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
