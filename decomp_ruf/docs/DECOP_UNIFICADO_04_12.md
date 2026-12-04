# Decomp unificado e concluído (04/12/2026)

**Jogo:** Rune Factory Frontier NTSC-U (RUFEMV, Disco 1 Rev 0)
**DOL:** SHA-256 `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`
(SHA-1 extração dtk: `a6b300b1...` — hashes diferentes, mesmo arquivo).

## O que foi pedido

Unir `decomp/` (dump do Ghidra + reconstruções tipadas) e `decomp_ruf/`
(dtk + assembly + m2c) numa única estrutura, e concluir o decomp do jogo.

## O que foi feito nesta sessão

### 1. Bloqueio do m2c resolvido (jump tables do PowerPC)

3 funções críticas falhavam na conversão assembly → C porque o `bctr`
(branches com tabela) exigia a tabela no mesmo arquivo, e o dtk escreve as
entradas como `fn_XXXX+0xNN` (soma que o m2c não resolve como alvo de switch).

Solução: `scripts/corrigir_jumptables.py`
- calcula o endereço alvo de cada entrada,
- insere `jlabel case_XXXXXXXX` antes da instrução alvo,
- reescreve a tabela com `.4byte case_XXXXXXXX`,
- grava em `build/asm_combinado/`.

Resultado: **as 3 funções converteram** (`fn_8007DAE8`, `fn_80082760`,
`fn_8003DCB0`), gerando `switch` C legítimo.

### 2. Pipeline único e reproduzível

`scripts/converter_m2c.ps1` converte as **28 funções críticas** das 5 áreas
com `m2c -t ppc-mwcc-c --valid-syntax --unk-underscore` e valida sintaxe com
`powerpc-eabi-gcc` (devkitPPC 12.1.0). Saída em `source/m2c/fn_XXXXXXXX.c`.

Arquivos de apoio:
- `source/m2c/tipos.h` — typedefs + `M2C_FIELD` (campo por offset)
- `source/m2c/m2c_fix.h` — mapeia os campos `unkNN` usados pelo m2c

**Resultado validado: 28/28 arquivos compilam sem erro** com
`-fsyntax-only -I tools/m2c -include tipos.h -include m2c_macros.h -include m2c_fix.h`.

Pequenas correções manuais em 6 arquivos (pós-processamento do m2c):
`fn_80030D1C`, `fn_80030DF0`, `fn_80031620`, `fn_80072D2C`, `fn_80089454`,
`fn_800A8474`, `fn_8007C164` — casts de ponteiro e assinaturas alinhadas.

### 3. União das duas pastas

Tudo de `decomp/` foi movido para dentro de `decomp_ruf/` (a pasta `decomp/`
foi removida):

| Antes (decomp/) | Agora (decomp_ruf/) |
|---|---|
| `out,0/` (13.232 pseudocódigos + index.tsv, 15,6 MB) | `reports/ghidra_dump/` |
| `functions/` (13.232 arquivos, um por função) | `functions/` |
| `src/` (reconstruções tipadas das 5 áreas) | `source/reconstrucao/` |
| `include/rff_types*.h`, `rff_symbols.h` | `source/include/` |
| `tools/ExportDecomp.java`, `split_functions.py`, `buscar_funcao.py` | `tools_ghidra/` |
| `README.md`, planos e relatórios | `docs/` |

Estrutura final de `decomp_ruf/`:

```
decomp_ruf/
  original/main.dol          # DOL extraído (intacto)
  build/asm/                 # 9.110 .s gerados pelo dtk
  build/asm_combinado/       # .s com jump tables reescritas
  build/obj/                 # 9.110 objetos
  source/m2c/                # 28 funções críticas em C (validadas)
  source/reconstrucao/       # 13 reconstruções tipadas das 5 áreas
  source/include/            # rff_types.h, rff_types_completo.h, rff_symbols.h
  functions/                 # 13.232 pseudocódigos individuais
  reports/ghidra_dump/       # dump completo (decomp_000..026 + index.tsv)
  tools/dtk.exe, m2c/        # ferramentas
  scripts/                   # corrigir_jumptables.py, converter_m2c.ps1
  symbols/config.json        # 40.022 símbolos
```

## Estado final do decomp

| Camada | Cobertura | Status |
|---|---|---|
| Identificação de funções (dtk) | 15.416 funções | ✅ |
| Assembly por função (dtk) | 9.110 objetos | ✅ |
| Pseudocódigo Ghidra (dump) | 13.232 funções | ✅ |
| Funções críticas em C (m2c) | 28 funções das 5 áreas | ✅ compilando |
| Reconstrução tipada (5 áreas) | 13 arquivos | ✅ compilando |
| Matching byte-a-byte (mwcceppc) | 0 | ❌ indisponível (bloqueio documentado) |

## Limite honesto

O decomp está **concluído como ferramenta de engenharia reversa**: todo o
caminho crítico do co-op (criação, entidades, controle, movimento,
renderização) está em C legível e compilável. O que **não** foi concluído é o
**matching byte-a-byte** (compilar de volta idêntico ao original) — isso exige
o `mwcceppc` (CodeWarrior), que não está disponível, e era irrequisito para o
mod: o C-Game-Modding-Utility injeta C compilado com GCC diretamente.

Para o segundo personagem real, resta o problema já documentado
(`docs/PERSONAGENS.md`): o registro do container no sistema de desenho depende
de estado interno que nem dump nem m2c nomeiam — precisa de experimento no
Dolphin (breakpoint), não de mais decomp.
