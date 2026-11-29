# O que falta para o mod ser co-op de verdade

## Bloqueio único
O corpo do segundo jogador exige uma **REL customizada com o compilador
original do jogo** (`mwcceppc` 1.5, do Wii SDK). Isso é o que o `ss-coop`
fez: usou a decomp `zeldaret/ss` + `mwcceppc` para criar um ator no slot
livre `J_TEST`.

`mwcceppc` é proprietário e não há fonte legal/download disponível. Sem ele,
o GCC do devkitPPC gera código diferente do DOL, então não há matching
byte-a-byte nem REL segura.

## O que já está pronto (não precisa refazer)
- `decomp/out,0/` — dump de 13.232 funções descompiladas + `index.tsv`.
- `decomp/functions/` — uma função por arquivo.
- `decomp/src/*.c` — 7 arquivos com o caminho crítico tipado (construtor do
  ator, máquina de estados, lista/callbacks de desenho, transformações,
  visibilidade, submissão de modelo). Todos passam em `decomp/tools/verificar.py`.
- `decomp/include/` — structs (`RenderEntity`, `DrawEntry`, `PlayerActor`) e
  endereços reais das funções auxiliares.
- Entidades de desenho do jogador identificadas em MEM2:
  `0x92A05990`, `0x929FF658`, `0x929FF720` (callback `0x8007C164`).
- Cena de desenho: base `0x8046D8C8`, entradas em `+0x7A4` com passo
  `0x8C`, contagem em `+0x2288`.
- Injeção C automatizada (`injetar_mod.py`) e limpeza de JIT
  automatizada (`refresh_jit.ps1`).

## O que fazer quando houver `mwcceppc`
1. Compilar os `.c` de `decomp/src` com `mwcceppc -O2 -mcpu=750` e comparar
   o assembly resultante com o DOL (`main_dol_extraido/`).
2. Ajustar tipos/assembler até cada função bater byte a byte.
3. Escolher um slot de ator não usado no jogo (equivalente ao `J_TEST`).
4. Escrever a REL do puppet: ler posição/rotação/animação da caixa de correio
   que a ponte UDP escreve, e desenhar o corpo.
5. Trocar o módulo na cópia extraída (mantendo o original), como o ss-coop
   faz com `rels.arc`.
6. Rodar os testes QA com dois Dolphins.

## Estado atual do mod
Protótipo funcional de sincronização (progresso + posição), **não co-op
jogável**. Nenhuma ISO alterada, nenhum dado pessoal no Git.
