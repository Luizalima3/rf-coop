# Decompilação do Rune Factory Frontier (início)

Meta: reconstruir `main.dol` em C PowerPC de forma **byte-idêntica**, para
transformar o mod de "marcador" em um segundo personagem real (o caminho do
`ss-coop`, que só foi possível por causa da decomp `zeldaret/ss`).

## Identidade do alvo (registro antes de seguir qualquer write-up)
- Jogo: Rune Factory Frontier, Wii, NTSC-U, código RUFEMV, Disco 1 Rev 0.
- Arquivo: `sys/main.dol` da cópia do usuário (não distribuído).
- SHA-256: `6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11`
- Engine: RVL SDK (KPAD/WPAD), sem símbolos públicos e sem decomp conhecido.
- Emulador: Dolphin 2609b. Ferramenta: Ghidra 12.2 + GhidraMCP.

## O que já existe aqui
- `tools/ExportDecomp.java` — script Ghidra que descompila **todas** as
  funções e escreve `out/decomp_NNN.c` + `out/index.tsv`.
- `out/` — dump gerado (regenerável; ignorado pelo Git por ser grande).
- `main_dol_extraido/` na raiz do projeto — DOL extraído, disassembly
  completo, strings e mapa de seções.

## Como regenerar o dump
O projeto Ghidra original (`C:\Users\JAN\RFF.gpr` / `RFF.rep`) está em uso pelo
Ghidra com MCP, então o headless trabalha numa **cópia** em `%TEMP%`:

```
copy C:\Users\JAN\RFF.gpr  <temp>\RFF_headless\
copy C:\Users\JAN\RFF.rep  <temp>\RFF_headless\  /recurse

"<ghidra>\support\analyzeHeadless.bat" <temp>\RFF_headless RFF ^
  -process main.dol -noanalysis ^
  -scriptPath "<raiz>\decomp\tools" ^
  -postScript ExportDecomp.java "<raiz>\decomp\out,0" ^
  -deleteProject
```

O argumento depois do nome do script é `<diretorio>,<limite>`; use `0` para
todas as funções ou um número pequeno para teste.

## Próximos passos (ordem do playbook de decomp)
1. Separar `decomp_*.c` em um arquivo por função, usando `index.tsv`.
2. Anotar assinaturas e tipos conhecidos (já temos vários via Ghidra).
3. Escolher as funções do caminho crítico do mod (ator, desenho, input) e
   torná-las *matching* (C → PowerPC idêntico ao DOL).
4. Só então montar uma REL de puppet num slot livre, como o ss-coop fez com
   `J_TEST`.

## Ferramentas auxiliares
- `tools/buscar_funcao.py <endereco|nome>` — mostra o código C de uma função.
- `tools/split_functions.py` — gera `functions/<endereco>_<nome>.c` (13.232 arquivos).

## Estado (29/11/2026)
- Dump headless concluído: **13.232 funções**, 27 arquivos, 15,6 MB em
  `out,0/` (inclui os renomes e comentários que fizemos no Ghidra).
- Funções separadas em `functions/` (uma por arquivo).
- **Não há `mwcceppc` instalado** — só `powerpc-eabi-gcc` 12.1.0 (devkitPPC).
  O jogo foi compilado com outro compilador, então **matching byte-a-byte com
  GCC não é realista**. Para este mod não é necessário: o C-Game-Modding-
  Utility já injeta C compilado com GCC no Dolphin. O dump serve como
  **referência** para achar funções, offsets e chamar o código do jogo, que é
  exatamente o que o hook `ModMain()` faz hoje.
- Tentativa de usar o loop de desenho: `FUN_80089454` percorre uma lista com
  passo `0x8C`, contagem em `+0x2288`, entidade em `+0x7A8`, e chama o callback
  em `+0x5C` via `FUN_8007B1A8`. O ponteiro da cena vem de `FUN_80255A04`, mas
  esta função é um **thunk de restaurar registradores** (a descompilação do
  Ghidra a interpreta errado como retorno de valor): chamá-la do C devolveu
  `0x800366C8`, um endereço de código, não a cena. A varredura da RAM também
  não encontrou entradas com callback `0x8007C164`. **Ponto em aberto.**
- **Experimento de clonar entidade (FALHOU):** encontramos a cena real em
  `0x8046D8C8` (calculada em `FUN_8008BF14`: `base + *(base+0x4150)*0x4150`),
  a lista em `cena + i*0x8C + 0x7A4`, contagem em `cena+0x2288`, e a entidade
  com matriz em `+0x00`, modelo em `+0x4C`, callback `0x8007BF90` em `+0x5C`.
  Copiamos uma entidade para `0x80408400`, deslocamos a matriz e registramos
  a entrada 40. A entrada foi aceita (contagem 41), mas o Dolphin crashou:
  `Invalid read from 0x00000034, PC=0x8007B184` — falta um ponteiro interno
  da entidade que o callback usa. Sem os tipos da decomp original não há
  como reconstruí-lo sem adivinhar. **Experimento desfeito; C voltou a no-op.**
- **Tentativa de desenhar duas vezes (FALHOU):** movendo o hook para o `bl` de
  `FUN_8007B1A8` dentro do loop (`0x800895F4`), recebendo `ctx` e `ent` reais,
  e chamando `DesenharEntidade` com a matriz deslocada e depois restaurada:
  o hook executa, mas nenhum segundo objeto aparece. As matrizes das
  entidades da lista não são posições no espaço do jogador, então o corpo
  desenhado fica fora da vista. Sem os tipos da decomp não há como saber
  qual entidade é o Raguna nem como montar a matriz certa.
- Conclusão: o dump é uma referência útil, mas transformá-lo em segundo
  personagem exige a decompilação completa com tipos reais. Não inventar
  endereços. Experimentos desfeitos; `main.c` voltou a no-op.

## Tipagem das funções críticas (iniciada)
- `include/rff_types.h` — `RenderEntity` (matriz em +0x00, flags em +0x34,
  holder em +0x38, modelo em +0x4C, matriz em +0x50, callbacks em +0x58/+0x5C),
  `DrawEntry` e constantes da cena (base `0x8046D8C8`, passo `0x4150`,
  entradas em `+0x7A4` com passo `0x8C`, contagem em `+0x2288`).
- `src/entity_draw.c` — versões **tipadas** de `FUN_8007B1A8`, `FUN_8007C218`,
  `FUN_8007C250`, `FUN_8007C164`, `FUN_80030D1C` e do resumo de `FUN_80089454`.
  As funções auxiliares (`DES_IsActive`, `DES_SubmitModel`, etc.) ainda são
  stubs: cada uma precisa ser ligada ao endereço real do DOL
  (`FUN_80031774`, `FUN_8003A22C`, `FUN_80040278`, `FUN_800309C8`, ...).
- `src/actor_init.c` — reconstrução tipada de `FUN_8010A964` (construtor do
  ator) e `FUN_8010B7A8` (inicialização do jogador em `0x804B9DA0`).
- `tools/verificar.py` — checa a sintaxe de todos os `.c` com o
  `powerpc-eabi-gcc` do devkitPPC (ambos passaram).
- **Último experimento (FALHOU):** construir o segundo ator com
  `FUN_8010A964` e chamar a máquina de estados `FUN_80067984` nele a cada
  frame, com posição deslocada. O ator existe na RAM, mas o jogo não o desenha.
  Isto confirma que falta o **registro no sistema de desenho do jogador**,
  que não é a lista genérica de entidades nem os callbacks que encontramos.
- **Busca automatizada pelo corpo do Raguna (sem resultado):** só existe uma
  cena com callbacks de desenho (`0x8046D8C8`); os 27 ``RenderEntity`` dela
  usam `FUN_8007BF90`, mas nenhum holder bate com os holders do sub-objeto do
  jogador (`0x804BB6E0`), e os modelos não têm nomes identificáveis. Ou seja,
  o corpo do jogador não passa por essa lista — é desenhado por outro caminho
  que o dump não nomeia.
- **Entidade de desenho do jogador identificada:** só 3 entidades em MEM2 usam
  o callback `FUN_8007C164` (`0x929FF658`, `0x929FF720`, `0x92A05990`); a
  terceira tem matriz `52,1,323`, igual ao global do ator em `+0x1F0`.
  Tentativas de (a) clonar essa entidade, (b) deslocar a matriz original
  durante o desenho e (c) trocar o callback em `+0x5C` pelo nosso, todas
  com injeção automática e limpeza de JIT, **não produziram segundo corpo**.
  Conclusão: o desenho dessas entidades depende de estado interno que o
  Ghidra não nomeia; sem os tipos originais não há como clonar com segurança.
- `src/entity_state.c` — reconstrução tipada de `FUN_8007BF90`
  (`DES_DrawSimple`, com os 6 modos de transformação em `+0x37`) e de
  `FUN_80031620` (`DES_SetupTransform`, que lê `+0x1E`/`+0x20` da entidade).
  Os 3 arquivos passam na checagem de sintaxe com `powerpc-eabi-gcc`.
- `src/model_submit.c` — reconstrução tipada das transformações
  `FUN_8007BE18`/`FUN_8007BB88`/`FUN_8007B894` e da submissão de modelo
  `FUN_8003A404`. Os 4 arquivos passam na checagem de sintaxe PowerPC.
- `src/entity_rotate.c` — reconstrução tipada de `FUN_8007BCA8` e
  `FUN_8007B9FC` (modos 3 e 4 de transformação da entidade). Todos os 5
  arquivos passam na checagem de sintaxe com `powerpc-eabi-gcc`.
- `src/entity_visibility.c` — `FUN_80031774` (entidade ativa), `FUN_8007BE9C`
  (blend/visibilidade) e os ponteiros globais de matriz
  `0x803C6408`/`0x803C6430`/`0x803C6564`.
- `src/actor_state.c` — esqueleto tipado da máquina de estados
  `FUN_80067984`, com os campos confirmados (`+0x27`, `+0x1C`, `+0x223`,
  `+0x252`, `+0x297`, `+0x299`, `+0x2A0`, `+0xA4`/`+0xA5`, `+0x282..285`)
  e a transição para o estado `0x21`.
- **Status:** os 7 arquivos passam na checagem de sintaxe PowerPC. O caminho
  crítico (construtor, desenho, transformações, visibilidade, estado) está
  tipado. Ainda falta o matching com o compilador original para gerar uma
  REL de puppet.
- Isto é reconstrução semântica, **não matching byte-a-byte**.
