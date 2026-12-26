> ⚠️ **DOCUMENTO HISTÓRICO (Dolphin).** Consulte `00-comum/historico/ESTADO_ATUAL.md` e
> `00-comum/docs/COMO_RODAR.md` para o estado e o procedimento atuais (ModernGekko).

# O que falta para o mod ser co-op de verdade

## CORREÇÃO (importantíssimo)
**`mwcceppc` NÃO é o bloqueio do mod.** Ele só importa para projetos de
decompilação byte-a-byte. Num mod basta que o código rode e siga a ABI do
jogo — o GCC do devkitPPC já compila e injeta C dentro do Dolphin neste
projeto (`injetar_mod.py`). O jogo também **não tem arquivos `.rel`**: tudo
está no `main.dol`, então code cave + hook bastam. O que o `ss-coop` fez com
REL foi uma escolha dele, não um pré-requisito geral.

## Bloqueio real (integração com o motor)
O ator construído por `FUN_8010A964` tem struct válida, mas **não entra nas
listas/fases que o jogo percorre**, então nunca é desenhado. Tentativas que
falharam: clonar entidade de desenho (crash), desenhar duas vezes, trocar
callback em `+0x5C`, rodar a máquina de estados no segundo ator. Nenhuma
produziu corpo visível.

Pistas ainda não esgotadas:
1. Registrar o ator na tabela de entidades em `0x80479A80` (passo `0x114`),
   achando quem escreve nela (xrefs de escrita) e chamando essa rotina pela
   injeção C.
2. Fazer o diff de ponteiros entre o ator real (`0x804B9DA0`) e o construído:
   campos que apontam para `0x92......` no real e estão zerados no clone são
   o que o spawn normal preenche depois do construtor — em especial o ponteiro
   para a entidade de desenho do Raguna (`0x92A05990`).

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

## Caminho de trabalho (sem compilador original, sem REL)
1. Seguir as duas pistas acima: registro na tabela de entidades e diff de
   ponteiros do ator real vs. construído.
2. Com o offset da entidade de desenho descoberto, preenchê-lo no segundo
   ator com uma entidade de desenho válida (a do próprio jogador, sem
   compartilhar recursos de forma segura).
3. Usar o hook C já existente para atualizar posição/rotação do puppet a
   partir da caixa de correio que a ponte UDP escreve.
4. Rodar os testes QA com dois Dolphins.
5. `mwcceppc`/REL só seriam necessários se quiséssemos reconstruir o jogo
   byte a byte — **não é este mod**.

## Estado atual do mod
Protótipo funcional de sincronização (progresso + posição), **não co-op
jogável**. Nenhuma ISO alterada, nenhum dado pessoal no Git.
