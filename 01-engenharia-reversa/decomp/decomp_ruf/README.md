# decomp_ruf — Decompilação de Rune Factory Frontier (RUFEMV)

## Objetivo

Infraestrutura de engenharia reversa e decompilação de **Rune Factory Frontier**,
versão NTSC-U (RUFEMV, Disc 1 Rev 0), para viabilizar co-op local verdadeiro
com dois personagens Raguna independentes na mesma instância.

**Importante:** este projeto é de análise. Não modifica a ROM original nem os saves.

## Estado atual (04/12/2026 — decomp unificado e concluído)

> O projeto antigo `decomp/` foi **unido a este** (04/12/2026); veja
> [docs/DECOP_UNIFICADO_04_12.md](docs/DECOP_UNIFICADO_04_12.md).

| Item | Status |
|---|---|
| Ferramenta principal | ✅ decomp-toolkit v1.9.1 (baixado) |
| ROM | ✅ RVZ lossless (RUFEMV, SHA verificado) |
| main.dol extraído | ✅ 3.803.104 bytes, SHA-1 `a6b300b1...` |
| Módulos REL | ❌ Nenhum — todo código está no main.dol |
| Análise automática | ✅ 15.416 funções, 9.110 objetos |
| Símbolos exportados | ✅ 40.022 linhas |
| Assembly gerado | ✅ 9.110 arquivos `.s` |
| Dump Ghidra completo | ✅ 13.232 pseudocódigos (`reports/ghidra_dump/`) |
| Funções críticas em C (m2c) | ✅ **28/28 compilando** (`source/m2c/`) |
| Reconstruções tipadas (5 áreas) | ✅ 13 arquivos compilando (`source/reconstrucao/`) |
| Matching byte-a-byte | ❌ mwcceppc indisponível (irrelevante para o mod) |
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

REM 5. Exportar pseudocódigo das funções críticas (dump completo em reports/ghidra_dump)
scripts\ghidra_exportar.bat

REM 6. Converter as funções críticas assembly -> C e validar (28/28 OK)
powershell -NoProfile -ExecutionPolicy Bypass -File scripts\converter_m2c.ps1

REM 6b. (opcional) Refazer .s com jump tables corrigidas
python scripts\corrigir_jumptables.py
```

## Estrutura

```
original/            main.dol extraído (cópia de trabalho)
extracted/           arquivos extraídos do disco
dol/                 dados do DOL
rel/                 módulos REL (vazio — não existem)
config/              config.yml, symbols.txt, splits.txt
build/asm/           9.110 assembly de funções (dtk)
build/asm_combinado/ .s com jump tables reescritas para o m2c
build/obj/           9.110 objetos
source/m2c/          28 funções críticas em C (m2c, validadas com GCC)
source/reconstrucao/ 13 reconstruções tipadas das 5 áreas
source/include/      rff_types*.h, rff_symbols.h
functions/           13.232 pseudocódigos individuais (Ghidra)
reports/ghidra_dump/ dump completo + index.tsv
symbols/             40.022 símbolos
maps/                mapas de endereços
tools/               dtk.exe, dtk-template, m2c
tools_ghidra/        scripts Ghidra do projeto antigo
scripts/             automação Python/PowerShell/bat
reports/             relatórios Markdown
tests/               testes de validação
```

## Documentação

- [DECOMP UNIFICADO 04/12](docs/DECOP_UNIFICADO_04_12.md) — estado final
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
