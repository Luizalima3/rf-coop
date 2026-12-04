# decomp_ruf — Decompilação de Rune Factory Frontier (RUFEMV)

## Objetivo

Infraestrutura de engenharia reversa e decompilação de **Rune Factory Frontier**,
versão NTSC-U (RUFEMV, Disc 1 Rev 0), para viabilizar co-op local verdadeiro
com dois personagens Raguna independentes na mesma instância.

**Importante:** este projeto é de análise. Não modifica a ROM original nem os saves.

## Estado atual (03/12/2026)

| Item | Status |
|---|---|
| Ferramenta principal | ✅ decomp-toolkit v1.9.1 (baixado) |
| ROM | ✅ RVZ lossless (RUFEMV, SHA verificado) |
| main.dol extraído | ✅ 3.803.104 bytes, SHA-1 `a6b300b1...` |
| Módulos REL | ❌ Nenhum — todo código está no main.dol |
| Análise automática | ✅ 15.416 funções, 9.110 objetos |
| Símbolos exportados | ✅ 40.022 linhas |
| Assembly gerado | ✅ 9.110 arquivos `.s` |
| Ghidra headless | ⏳ exportando funções críticas |
| C reconstruído (5 áreas) | ✅ 6 arquivos compilando (no projeto `decomp/`) |
| Co-op segundo Raguna | ❌ pendente (depende de ponteiro interno não identificado) |

## Ferramentas

- **decomp-toolkit v1.9.1** (`tools/dtk.exe`) — extração, análise, split,
  geração de linker script. Suporta RVZ diretamente.
- **Ghidra 12.2** — descompilação (pseudocódigo C).
- **m2c** (`tools/m2c`) — conversão assembly → C.
- **devkitPPC** (`powerpc-eabi-gcc`) — validação de sintaxe.
- **Python 3.11.9** — automação.

## Como executar

```bat
REM 1. Extrair DOL da RVZ (já feito)
tools\dtk.exe vfs cp "RFF_USA.rvz:sys/main.dol" original/main.dol

REM 2. Gerar config inicial
tools\dtk.exe dol config original/main.dol -o config/config.yml

REM 3. Análise + split
tools\dtk.exe dol split config/config.yml build

REM 4. Inventário
python scripts/analisar_dol.py

REM 5. Exportar pseudocódigo das funções críticas
scripts\ghidra_exportar.bat
```

## Estrutura

```
original/    main.dol extraído (cópia de trabalho)
extracted/   arquivos extraídos do disco
dol/         dados do DOL
rel/         módulos REL (vazio — não existem)
config/      config.yml, symbols.txt, splits.txt
source/      código C reconstruído
asm/         assembly das funções
symbols/     símbolos
maps/        mapas de endereços
tools/       dtk.exe, dtk-template, m2c
scripts/     automação Python/bat
reports/     relatórios Markdown
tests/       testes de validação
build/       objetos e projeto Ghidra temporário
```

## Documentação

- [ARQUITETURA](docs/ARQUITETURA.md)
- [FUNCOES](docs/FUNCOES.md)
- [PERSONAGENS](docs/PERSONAGENS.md)
- [PROGRESSO](docs/PROGRESSO.md)
- [PROBLEMAS](docs/PROBLEMAS.md)

## Regras

- ROM e saves são somente leitura.
- Não publicar conteúdo protegido (ROM, DAT, modelos, texturas).
- Não fazer commits/pushes automáticos.
- Não inventar nomes de funções — usar `fn_800XXXXX` quando a semântica não estiver provada.
