# Achados estáticos — Janela B (somente leitura no Ghidra)

Programa analisado: `main.dol`, projeto `RFF.gpr`, 13.232 funções, linguagem
`PowerPC:BE:32:Gekko_Broadway`, image base `0x80000000`.
Nenhuma renomeação, comentário, bookmark, xref, save ou import foi feito.
Nenhuma consulta ao Dolphin. Nenhuma escrita na RAM.

## Tabela de achados

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Extração do disco: sem símbolos | `disc/` e `sys/` | Arquivos listados: `header.bin` (256), `region.bin` (32), `sys/bi2.bin` (8192), `sys/boot.bin` (1088), `sys/fst.bin` (185660), `sys/main.dol` (3803104). Nenhum `.map`, `.sym`, `.elf`, `.rel`, `.arc`, `.arg`, `.rso`, `.lst`, `.nm`. | Alta (varredura recursiva direta) |
| Arquivo `.map` encontrado — Tarefa 0 interrompida | `E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop\.config\memory_map\MyMod.map` | 4669 bytes, 82 linhas. É o **linker map do mod**, não um mapa de símbolos do jogo: define `UpdateActorState = 0x80067984`, `ModMain @ 0x80408000`, `rf_frame_hook @ 0x8003CE20`, e carrega `projects/rfcoop/symbols/NTSC-U.txt` (78 bytes). Conforme a regra da Tarefa 0: reportado, **não importado**, tarefa parada. | Alta |
| Busca de strings no main.dol (Tarefa 0) | — | **Não executada**: a regra manda parar a Tarefa 0 quando existe um `.map`. | Alta (registro de não execução) |
| Base do pool de atores | `0x804863D8` | Calculada em `FUN_80073584`: `lis r29,-0x7fb9` + `subi r29,r29,0x66b8` (r29=`0x80469948`), `addis r31,r29,0x2` (r31=`0x80489948`), `subi r30,r31,0x3570` → `0x804863D8`. Em `FUN_800731ec`: `lis r30,-0x7fb8` + `addi r30,r30,0x63d8` (base `0x80480000` + `0x63D8`). | Alta (duas computações independentes) |
| **Pool = array de ponteiros, passo 4, 33 entradas** | `0x804863D8 + i*4` (i=0..32) | `FUN_80073584`: `lwz r3,0x0(r30)` … `stw r31,0x0(r30)` (r31=0), `cmplwi r27,0x21`, `addi r30,r30,0x4`, `blt`. `FUN_80071230`: `subi r4,r31,0x3570` → base, `li r0,0xb` + `stwx r5,r4,r3` com `addi r3,r3,0x4` (zera 44 ponteiros no init). **Não há `mulli`/`mullw` por `0x1640` em todo o programa** (0 matches em 791.006 instruções). | Alta |
| Entrada do slot 7 (Raguna) no pool | `0x804863F4` | Consequência direta do passo 4: `0x804863D8 + 7*4`. O endereço `0x8048FF98` (`base + 7*0x1640`) **não é a entrada do slot 7**; é hipótese descartada pelo código. | Alta para o cálculo; identificação de Raguna no slot 7 vem da Janela A |
| Tabela paralela de estado dos slots | `0x804866E4`, passo `0x34`, 33 entradas | `FUN_80073544`: `mulli r5,r3,0x34`, `lis r4,-0x7fb8` + `addi r4,r4,0x66e4`, zera offsets `0x0,0x4,0x8,0xc,0x10,0x14,0x18` (`stwx r0,r4,r5`). Chamada 33× por `FUN_80071230` (`li r28,0` … `cmplwi r28,0x21`, `blt 0x800712c0`). | Alta |
| Tabela dos 33 construtores | `0x803502D0`, 33 ponteiros (0x8007173c … 0x800728bc) | `read_memory(0x803502D0,132)`; único xref: leitura em `0x80071730` dentro de `FUN_800716f4`. O slot 7 aponta para `0x80071b10`. | Alta |
| Topo da cadeia de spawn | `FUN_800716f4` (`0x800716f4`) | Chamador único: `FUN_80071230`. Decomp mostra laço `i<0x21` chamando `PTR_LAB_803502d0[i]` com argumento `0x80480000`; assembly confirma `addi r26,r4,0x63d8` + `stwx r25,r26,r27` (escreve o ponteiro retornado no pool). | Alta |
| Bloco construtor do slot 7 | `0x80071b10` | Entrada 7 da tabela `0x803502D0`; dentro de `FUN_800716f4`, o bloco chama `FUN_80040db8`, `FUN_80094e80`, `FUN_80040cd8`, `FUN_8013db70` e grava o resultado com `stwx`. (Comparar com `FUN_8010A964`, indicado pela Janela A como construtor do ator do jogador — **relação ainda não provada**.) | Média |
| Iterador de 33 slots com verificação de estado | `FUN_800731ec` (`0x800731ec`) | `addi r30,r30,0x63d8` (pool), `addi r31,r31,0x66e4` (estado); por entrada: `lwz r0,0x18(r31)` vs 1, `lwz r0,0x0(r31)` vs 2, `+0x8` vs 2, `+0x10` vs 2; se casar, `stw r25,0x18(r31)` (r25=2) e inicializa a entidade. `addi r30,r30,0x4`, `addi r31,r31,0x34`, `cmplwi r29,0x21`. | Alta como iterador; **critério "livre" é hipótese** (usa os campos da tabela 0x34, não `+0x254` do ator) |
| Campo de estado `+0x254` do ator | vários | `FUN_80093790`: `lwz r0,0x254(r3); cmpwi r0,0x3`, e grava 2/0. `FUN_800d07ec`: `lwz r3,0x254(r5); stw r3,0x50(r30); stw r0,0x254(r5)` (r0=1) e, em `0x800d1144`, `lwz r0,0x50(r30); stw r0,0x254(r3)`. `FUN_80056604` e `FUN_8006d898` também leem/escrevem. Valores observados estaticamente: 0,1,2,3. **Não encontrei nenhuma função que leia `+0x254` dentro de um laço de 33 entradas.** | Alta (campo de estado); baixa para "critério de livre" |
| Setter central do ponteiro raiz (`+0x70`/`+0x74`) | `FUN_80040040` (`0x80040040`) | Corpo completo: `stw r4,0x70(r3)`; `stw r5,0x74(r3)`; `blr`. 12 chamadores diretos (`FUN_8005854c`, `FUN_800776b4`, `FUN_8008722c`, `FUN_80090ac4`, `FUN_800916ac`, `FUN_800bede4`, `FUN_8013eae8`, `FUN_8014f368`, `FUN_80175e44`, `FUN_8018a21c`, `FUN_8020e228`, `FUN_8020fb5c`). | Alta |
| Outras escritas em `+0x70` (não são a raiz) | `FUN_800d07ec` (`0x800d0f80`, `0x800d0f8c`, `0x800d1144`) | Grava `0xf` ou `0x7` conforme comparação de float, e depois `subic. r0,r3,0x1` (decremento) — objeto diferente do ator. `FUN_80084df4` zera uma faixa contígua (`+0x24` a `+0x160`, inclui `+0x70` e `+0x254`) — é um memset, não uma atribuição semântica. | Alta |
| Atualizador da árvore | `FUN_80031520` (`0x80031520`) | Copia 0x30 bytes com `psq_l`/`psq_st` de `r4` para `r3`; depois laço: `lwz r0,0x34(r30)` (contagem), `lwz r3,0x38(r30)` (base), `lwz r0,0x3c(r30)` (passo), `mullw`, `lwz r12,0x58(r4)` e `bctrl`. Casa com a raiz `0x92A020C0` (`+0x38` = filhos, passo `0xC8`) observada pela Janela A. | Alta |
| Único chamador do atualizador | `FUN_800315c0` (`0x800315c0`) | `lha r0,0x32(r3)`; se 1 ou 2, chama `FUN_80031520` (`0x80031604`). 26 chamadores diretos (lista em `docs/LOG_B.md`). | Alta |
| Passo `0xC8` da árvore | `FUN_80030eb4` (`0x80030ee8`), `FUN_8003140c` (`0x8003145c`) | `FUN_80030eb4` retorna 0x68 (tipo 0), 0x98 (tipo 1), 0xC8 (tipo 2), 0 (tipo 3). `FUN_8003140c` usa `mulli r4,r6,0xc8` para o tipo 2 e soma 0x90. | Alta para o valor do passo; identificação da árvore do Raguna depende da Janela A |
| Variáveis `0x80492824`/`0x80492825` | base `0x80492800 + 0x24/+0x25` | Escritas juntas em `FUN_80076994`: `lis r5,-0x7fb7` + `addi r5,r5,0x2800`, `stb r3,0x24(r5)`, `stb r4,0x25(r5)`. Valores de `r3` selecionados do estado global: 6, 8, 9, 10; `r4=0`. Dezenas de leitores. **Papel "horário" é hipótese** (não confirmado estaticamente). | Alta para localização/escrita; baixa para semântica |
| Bloco `0x80492B9C` … `0x80492BBC` | base `0x80492800 + 0x39C..0x3BB` | 9 entradas de 4 bytes, passo 4. `FUN_8017bff8`: `lis r10,-0x7fb7` + `addi r10,r10,0x2800`; `add r9,r10,r4` com `r4 = 0,4,8,…`; lê `lbz` em `+0x39c,+0x39d,+0x39e,+0x39f`, compara com `0x23` (35) e 0, monta bits (0x10 / 0x1) e grava em tabela (`stwx`). **Papel "runeys por área" é hipótese**. | Alta para estrutura; baixa para semântica |
| Essas variáveis NÃO são IDs do setter | `FUN_800A4914` (`0x800a4914`) | Dispatch: `cmplwi r30,0x8a` (0..138), jump table em `0x803524C0`, `mtspr CTR` + `bctr`. Escreve na base `0x80499060` (`lis r3,-0x7fb6` + `subi r3,r3,0x6fa0`; ex.: `stw r31,0x30(r3)` = ouro em `0x80499090`) e na base `0x80492800` nos offsets `0x30..0x34, 0x36, 0x380, 0x384, 0x388, 0x398, 0x399` — **nenhum** em `0x24/0x25` nem em `0x39c..0x3bb`. | Alta |
| Pool de cena `0x8046D8C8` | — | Confirmado pela Janela A como não referenciando o Raguna; não investigado novamente. | Alta (herdado, não refeito) |

## Hipóteses que permanecem em aberto

1. O alocador de "slot livre" lendo `+0x254` do ator dentro de um laço de 33
   entradas **não foi encontrado**. O que existe é o iterador `FUN_800731ec`,
   que verifica quatro campos da tabela paralela de passo `0x34`.
2. Qual dos 12 chamadores de `FUN_80040040` grava especificamente a raiz
   `0x92A020C0` no Raguna — exige watchpoint de escrita.
3. Se o bloco `0x80071b10` (slot 7) chama `FUN_8010A964` direta ou
   indiretamente (via `FUN_8013db70`).
4. Semântica exata de `0x80492824/25` e de `0x80492B9C..BBC`.

## PERGUNTAS PARA A JANELA A

Watchpoints de **escrita** no GDB (4 bytes, exceto onde indicado):

1. `0x804863F4` — entrada 7 do pool de ponteiros (`base + 7*4`).
2. `0x804863F8` — entrada 8 do pool (candidato).
3. `0x80486850` — estado do slot 7 na tabela paralela (`0x804866E4 + 7*0x34`).
4. `0x80486884` — estado do slot 8 (`0x804866E4 + 8*0x34`).
5. `0x929EA410` — ator do Raguna + `0x70` (ponteiro da raiz; endereço da sua sessão).
6. `0x929EA5F4` — ator do Raguna + `0x254` (campo de estado).
7. `0x92A020F8` — raiz + `0x38` (base da árvore de filhos).
8. `0x80492824` — 1 byte; e `0x80492B9C` — 1 byte (opcional; confirma papel das variáveis).

Perguntas curtas:
- No watchpoint 1/2: quem escreve o ponteiro e com que valor? Confirma passo 4?
- No watchpoint 5: o valor escrito é `0x92A020C0`? Em que PC?
- No watchpoint 6: `+0x254` passa por 4 no slot 8? É o critério de "livre"/"ocupado"?
- No watchpoint 7: a base `0x92A02150` e o passo `0xC8` são gravados juntos? Por qual PC?
