# Achados estáticos — Janela B (somente leitura no Ghidra)

> **CORREÇÃO (medição da Janela A, 2026-11-29):** está **refutado por medição**
> que `ator+0x1C/+0x20/+0x24` seja a posição lógica. O valor medido é
> `(1,1,1)` e não há escritas nesses campos. As linhas das rodadas 4–7 que
> chamam esses offsets de "posição", "trio de translação" ou "fonte real da
> matriz" estão **invalidadas**; veja a rodada 8 para a interpretação correta
> (fator de transformação lido por `FUN_802337A0`) e para os offsets de yaw
> (`+0x10/+0x14/+0x18`, confirmados no assembly).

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
| Único chamador do atualizador | `FUN_800315c0` (`0x800315c0`) | `lha r0,0x32(r3)`; se 1 ou 2, chama `FUN_80031520` (`0x80031604`). 26 chamadores diretos (lista em `00-comum/historico/janela-b-estatica/LOG_B.md`). | Alta |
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

## Segunda rodada — matriz, ordem no quadro, construtores e recursos

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Assinatura de `FUN_80031520` | `0x80031520` | Ghidra: `undefined __stdcall FUN_80031520(float * param_1, float * param_2)`. `r3`=param_1=**raiz/destino**; `r4`=param_2=**matriz de 0x30 bytes (origem)**, em geral `ator+0x40`. Cópia: `psq_l f1,0x0(r4)` → `psq_st f1,0x0(r3)` (repete em 0x8,0x10,0x18,0x20,0x28). `r30 = r3`; laço da árvore lê `0x34` (contagem), `0x38` (base), `0x3c` (passo) e chama `lwz r12,0x58(r4)`/`bctrl`. | Alta |
| `r3`/`r4` em `FUN_800315c0` | `0x800315c0` | `or r30,r3,r3`; `or r31,r4,r4`; `lha r0,0x32(r3)`; se 1 ou 2 → `bl 0x80031520` com os mesmos parâmetros. | Alta |
| `r3` nos 5 chamadores examinados | ver evidência | `FUN_800515dc`: `lwz r3,0x0(r31)`, `addi r4,r1,0x108`. `FUN_8006454c`: `lwz r3,0x70(r30)`, `addi r4,r30,0x40`. `FUN_8006ac58`: `lwz r3,0xc4c(r31)` (global `0x80472A1C`), `addi r4,r1,0x38`. `FUN_8007091c`: `lwz r3,0x70(r31)`, `addi r4,r31,0x40`. `FUN_800779b0`: `lwz r3,0x4(r31)` (global `0x804865DC`), `addi r4,r1,0x38`. Ou seja: **r3 = ponteiro da raiz (lido de +0x70 ou de global); r4 = matriz (ator+0x40 ou montada na stack)**. | Alta |
| Ordem dentro de `FUN_8003CDC0` | `0x8003cdc0` | Decomp: `FUN_8003ABB8()` → `FUN_8004D69C()` → `FUN_80252904()` → `FUN_8024FF34()` → `FUN_8004CA04()` → `if (param_9) { ReadAllControllerChannels(); FUN_8004F224(); }` → `FUN_80036E14(...)` → `FUN_80036660()`. | Alta |
| Ordem IA → matriz → desenho | `FUN_8007091c`, `FUN_8006ac58`, `FUN_800318a8` | `FUN_8007091c`: `bl 0x80070BE4` (escreve 12 floats em `r31+0x40..+0x6C`) → `lwz r3,0x70(r31)` → `addi r4,r31,0x40` → `bl 0x800315c0`. `FUN_8006ac58`: monta matriz na stack (`bl 0x802337a0`) → `bl 0x800315c0` → `bl 0x800318a8` (que chama `FUN_800317E0`). **A posição/matriz é escrita ANTES da cópia em `FUN_80031520`; o despachante roda DEPOIS.** Confiança alta dentro da função do ator; hipótese para a ordem global entre `ReadAllControllerChannels` e essas funções em todos os casos. | Alta (local) / hipótese (global) |
| Matriz do ator: 12 floats | `ator+0x40 .. +0x6C` | `FUN_80070BE4` e `FUN_8006454c` gravam `stfs` em `+0x40,+0x44,+0x48,+0x4C,+0x50,+0x54,+0x58,+0x5C,+0x60,+0x64,+0x68,+0x6C`. | Alta |
| Trio de translação X/Y/Z | `ator+0x4C`, `ator+0x5C`, `ator+0x6C` | `FUN_8006454c` (logo após `bl 0x800315c0`): `lfs f0,0x4c(r30)`, `lfs f1,0x5c(r30)`, `lfs f2,0x6c(r30)`, depois `stfs` em `+0x4/+0x8/+0xC` e `+0x84/+0x88/+0x8C`. Convenção row-major: translação nos elementos 3/7/11 (offsets 0x0C/0x1C/0x2C da matriz). Casa com o filho `0x92A05990` ter X em `+0x0C` (matriz base do filho em +0). **Ordem X/Y/Z inferida pela convenção, não medida.** | Média |
| Grupos dos 33 construtores | tabela `0x803502D0` | Os 33 blocos dentro de `FUN_800716f4` chamam sempre `FUN_80040DB8`, `FUN_80094E80`, `FUN_80040CD8`; a última chamada define o grupo: slot 0 → `FUN_80066204`; slots 1–13 → `FUN_8013DB70`; slots 14–29 e 32 → `FUN_800934F4`; slots 30–31 → `FUN_802228B0`. | Alta |
| Vtables por grupo | ver evidência | `FUN_80066204`: `lis r3,-0x7fcb` + `addi 0xd0` → `0x803500D0` gravada em `+0` (e `0x80350198` num subobjeto). `FUN_8013DB70`: `lis r5,-0x7fca` + `addi 0x3e80` → `0x80363E80` em `+0` (chama antes `FUN_800934F4`). `FUN_800934F4`: `lis r3,-0x7fcb` + `addi 0x1608` → `0x80351608`. `FUN_802228B0`: `lis r4,-0x7fc8` + `subi 0x70a0` → `0x80378F60` (chama antes `FUN_800934F4`). **A vtable NÃO é gravada nos blocos da tabela, mas nas funções chamadas.** | Alta |
| Slots 1–13 compartilham o construtor do slot 7 | `0x803502D0 + i*4` | Todos os blocos 1..13 chamam `FUN_8013DB70`, que grava a mesma vtable `0x80363E80`. Classificar cada um como jogador/NPC/monstro/efeito/câmera **sem símbolos é hipótese**; o que é fato é o agrupamento. | Alta (grupo) / hipótese (classe) |
| Nenhum bloco chama os resource loaders | `FUN_800716f4` | Os 33 blocos não contêm `bl 0x800580A0/800583C8/80058DEC`. Essas três funções têm **um único chamador cada**: `FUN_80072D2C` (`0x80072EBC`, `0x80072F00`, `0x80072F30`). | Alta |
| `FUN_80072D2C` — carregador por slot | `0x80072d2c` | Ghidra: `undefined __stdcall FUN_80072D2C(8×undefined8, undefined4 param_9, undefined4 param_10, undefined4 * param_11)`. `mulli r28,r3,0x34`; estado em `0x804866E4 + slot*0x34`; `(&DAT_804866fc)[slot*0xd]` = estado `+0x18` (0/1/2); copia 6 valores de `param_11` para `+0x1C..+0x30`; chama `FUN_8007DAE8(slot)`. | Alta |
| Tipo do ID de recurso | `FUN_800580A0`, `FUN_800583C8`, `FUN_80058DEC` | Assinaturas: `undefined4 FUN_800580A0(..., undefined4* param_9, int param_10, undefined4* param_11, undefined4 param_12, undefined4 param_13)`; `bool FUN_800583C8(..., int param_9, int param_10, undefined4*, undefined4, undefined4)`; `bool FUN_80058DEC(...)` idem. Na chamada real, o ID é `(uint)*puVar6` com `puVar6 = (ushort*)FUN_8007D13C(*(int*)(entidade+8))` → **16 bits**; para `FUN_800583C8` é `*(ushort*)(tabela+2)` → 16 bits; para `FUN_80058DEC` é `*(int*)(tabela+0xC)` → **32 bits**. `param_12` é ponteiro para tabela de callbacks (`0x80373014`, `0x80373090`, `0x8037310C`) — **não são strings**: os bytes lidos são ponteiros `0x801Axxxx`. `param_13` = índice do slot. | Alta |
| Origem do ID do modelo do slot 7 | caminho estático | `ent = FUN_8007DAD4(FUN_8007DAE8(7))`; `tab = FUN_8007D13C(*(int*)(ent+8))`; ID = `*(ushort*)(tab+0)` → passado como `param_10` de `FUN_800580A0`. O valor numérico depende da RAM (Janela A). | Alta para o caminho; valor não medido |
| Flags `0x3010` no despachante | `FUN_800317E0` (`0x800317e0`) | `lhz r0,0x34(r29)`; `andi. r0,r0,0x3010`; `cmpwi r0,0x3010`; `beq` (pula se faltar algum bit). Depois `bl 0x800450E8`; se retornar 0 → chama callback; se !=0 → chama somente se `rlwinm. r0,r0,0,0x1e,0x1e` (bit `0x2`) estiver setado. Callback em `lwz r12,0x5c(r29)` + `bctrl` (`0x80031878`), seguido de `bl 0x80040278`. **Não há teste de distância nem de mapa nesta função.** | Alta |
| Global da checagem de visibilidade | `0x803C1C90` | `FUN_800450E8`: `lis r3,-0x7fc4`; `lwz r3,0x1c90(r3)`; `blr` — lê uma palavra global. | Alta |
| Strings dos construtores | — | Nenhuma referência direta a strings nos 33 blocos nem nas quatro funções de construção. Strings encontradas no programa: `Raguna` `0x803541FC` (xref `0x800AA9E8`, `FUN_800AA9C8`), `NPC_FACE%02dN_S/M/L` `0x8033B6A0/B0/C0` (`FUN_801B5320`), `Model` `0x80336651` (`FUN_800603F0`), `Lnk_xModel` `0x8033919F` (`FUN_800FA904`). **Nenhuma aponta para os construtores dos slots.** | Alta |

## Terceira rodada — tabelas de ID, visibilidade, persistência de +0x40 e estados

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Tabela de IDs usada por `FUN_8007D13C` | `0x803509A0`, passo 4 | `lis r4,-0x7fcb` + `addi r4,r4,0x9a0`; `rlwinm r0,r3,0x2,0x0,0x1d` (×4); `add r3,r4,r0` → endereço **estático no DOL**. `FUN_80072D2C` lê `*(ushort*)(tab+0)` (16 bits, big-endian). | Alta |
| IDs dos slots 0..32 | `0x803509A0 + i*4` | Hex bruto lido: `00000000 00010001 00020002 00030003 ... 000F000F 00100010`. Como cada palavra big-endian repete o mesmo valor nas duas metades, o ID 16-bit é: 0,0 (slots 0–1), 1,1 (2–3), 2,2 (4–5), **3,3 (6–7)**, 4,4 (8–9), …, 15,15 (30–31), 16 (32). **Slot 7 compartilha o ID com o slot 6 apenas.** | Alta |
| Tabela usada por `FUN_8007DAD4` | `0x803369D8`, passo `0x18` | `mulli r0,r3,0x18`; `lis r3,-0x7fcd` + `addi r3,r3,0x69d8`; `add r3,r3,r0` → **estática no DOL**. | Alta |
| `FUN_8007DAE8` — misto | tabela runtime `0x8049AFE0` + tabela estática `0x80350DD0` | `lis r4,-0x7fb6` + `subi r4,r4,0x5020` → `0x8049AFE0`; `mulli r0,r3,0x38`; lê bytes `+0x55` e `+0x56` (dados de aldeão, BSS = runtime). Para índice ≤ 0x20 usa `lis r4,-0x7fcb` + `addi 0xdd0` → `0x80350DD0`, `lwzx` de ponteiro de função (4 bytes) e `bctr`. Ou seja: **dados de slot em runtime, dispatch estático**. | Alta |
| Escritas em `0x803C1C90` | `0x80045018`, `0x800450BC` | `FUN_80045008`: `li r5,0` + `stw r5,0x1c90(r3)` (zera). `FUN_80045034`: `lis r31,-0x7fc4` + `addi r31,r31,0x1c90`, `stw r30,0x0(r31)` (grava `param_1`). Chamadores: `FUN_8003A9A0` (`0x8003A9CC`) para o clear; `FUN_8005B08C` (`0x8005B338`, `0x8005B358`) para a gravação. `FUN_80045034` escolhe um caminho conforme `param_1+0x194` (0/1/2/3) chamando `FUN_8003E11C` com constantes `0x8003FD98/0x8003FE18/0x8003FE98`. | Alta |
| Bit `0x2` da flag `+0x34` | — | **Não encontrei uma instrução que ligue literalmente o bit `0x2` na flag da entidade.** Escritores candidatos de `+0x34` (34 sítios `sth`): `FUN_800309E0` copia de `param_2+0x5C` e faz OR de `0x2000/0x1000/0x100` (`0x80030A68/84/CC/E0`); `FUN_8007B16C` liga/limpa `0x10` (`0x8007B17C/18C`); `FUN_8003149C` limpa `0x20` depois de `FUN_80041FC4` (`0x800314F0`); `FUN_8024C700` copia `+0x36` para `+0x34` (`0x8024C75C`) e acumula `0x2/0x20/0x200/0x2000` em outro r0. **Hipótese**: o bit 0x2 venha do valor copiado de uma flag de modelo/cena, não de um `ori` explícito. | Baixa (hipótese) |
| `FUN_80070BE4` NÃO faz read-modify-write em `+0x40` | `0x80070be4` | Corpo completo (92 instruções): só `stfs` em `+0x40..+0x6C` com constantes `f0/f1` vindas de `r2` (`-0x7730`, `-0x772c`); **nenhum `lfs` de `+0x40..+0x6C`**. A posição usada vem de `r31+0x4/+0x8/+0xC` (`lfs f0,0x4/0x8/0xc(r31)` em `0x80070D24/2C/34`), copiada para a matriz na stack em `0x14/0x24/0x34`, e então `FUN_802337A0` multiplica e grava em `r31+0x40` (`addi r4,r31,0x40` em `0x80070CD0`/`0x80070CE4`). **Consequência: um override escrito em `ator+0x40` é recalculado e perdido no próximo update.** | Alta |
| Métodos da vtable `0x80363E80` | `0x80363e80` | Leitura de 64 bytes: `+0x8=0x8013DBCC`, `+0xC=0x8013DD20`, `+0x10=0x800938DC`, `+0x14=0x8013DCAC`, `+0x18=0x8013DCB0`, `+0x1C=0x800661E8`, `+0x20=0x800555DC`, `+0x24=0x8005D1BC`, `+0x28=0x800555B4`, `+0x2C=0x80062990`, `+0x30=0x80055B48`, `+0x34=0x80070D58`, `+0x38=0x80070E18`, `+0x3C=0x80071134`. | Alta |
| Método `+0x34` da vtable | `FUN_80070D58` | `lwz r3,0x70(r3)` (raiz), `bl 0x80031CF8`, `lwz r3,0x50(r3)`, copia 0x30 bytes com `psq_l/psq_st` para a stack, lê `f8=0x14(r1)`, `f7=0x24(r1)`, `f0=0x34(r1)` (translação nos offsets 0x0C/0x1C/0x2C da matriz) e grava em `r30+0/+4/+8`. Confirma a convenção row-major e que a posição é **lida de uma matriz**, não de `+0x40` do ator. | Alta |
| Predicados de estado | `FUN_80073184/800731A8/800731C8` | Todos fazem `mulli r0,r3,0x34` e leem `0x18(r3)` da tabela `0x804866E4`; por comparação/cntlzw retornam "é 1", "é 0", "é 2" respectivamente (`0x80073194`, `0x800731B8`, `0x800731D8`). | Alta |
| Transições da máquina de estados | tabela `0x804866E4 + i*0x34` | De `FUN_80072D2C`: se `+0x18==0` → carrega; `FUN_800580A0` retorna 0 → `+0x18=2`; retorna !=0 → `+0x18=1` e `+0x0=1`, depois `FUN_800583C8` bem-sucedido → `+0x10=1`, `FUN_80058DEC` bem-sucedido → `+0x8=1`. Se `+0x18==2` → `FUN_800A4490` (descarga). `FUN_800731EC`: se `+0x18==1` e `+0x0/+0x8/+0x10==2` → escreve `+0x18=2`. `+0x1C..+0x30` recebe 6 parâmetros do chamador. | Alta |
| Quem chama o carregador | `FUN_80072D2C` ← `FUN_800A4260` (`0x800A42D4`) | `FUN_800A4260(slot, float3* opcional)`: se `FUN_800731A8(slot)` (estado 0) → monta 3 floats (de `r4` ou constantes) e chama `FUN_80072D2C` com `r5=0x803490C8`; se estado 1 → retorna 0; se estado 2 → `FUN_800A4500`. Slot `0x18` chama a si mesmo recursivamente (`0x800A42E8`). Chamado por `FUN_80212A74` (`0x80212ACC`) e por si; `FUN_80212A74` ← `FUN_80213CFC` (`0x80213D78`) e `FUN_80218760` (`0x8021878C`). **Sim: um slot com `+0x18==0` pode ser carregado; a entrada correta é `FUN_800A4260(slot, ...)` (que valida e fornece os parâmetros), não `FUN_80072D2C` direto.** | Alta |

## Quarta rodada — argumentos de `FUN_800A4260`, slot 6, teste `0x3010` e origem da posição

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Argumentos reais de `FUN_800A4260` | `0x800a4260` | Assembly: `r3` = índice do slot (`cmpwi r3,0`); `r4` = ponteiro para 3 floats (`cmpwi r4,0` → se 0 usa `FLOAT_80572AD8` para os três, senão `lfs 0x0/0x4/0x8(r4)`); `r5` = `0x804890C8` (`lis -0x7fb7`/`subi 0x6f38`) passado a `FUN_80072D2C`; `r6..r10` são apenas repassados. Assinatura Ghidra: `undefined4 __stdcall (8×undefined8, int param_9, undefined4* param_10)` — o decomp chama o slot de `param_9` e o float3 de `param_10`, mas o assembly é autoritativo: slot=r3, float3=r4. | Alta |
| O que `FUN_800A4260` valida e grava | `0x800a4260` | Não escreve diretamente: `FUN_800731A8(slot)` (estado `+0x18==0`) → monta 3 floats e chama `FUN_80072D2C` (que escreve `+0x18`, `+0x0/+8/+0xC/+0x10/+0x14`, `+0x1C..+0x30`); se `slot==0xB` chama a si mesma com slot `0x18` e float3 nulo; `FUN_80073184` (==1) → retorna 0 sem fazer nada; `FUN_800731C8` (==2) → `FUN_800A4500(slot)` devolve o ponteiro do pool. **Não grava `+0x70`** (isso é `FUN_80040040`). | Alta |
| Cadeia de chamada e contexto | `FUN_80212A74`, `FUN_80213CFC`, `FUN_80218760` | `FUN_80212A74` recebe slot em `param_10` e float3 em `param_11`; chama `FUN_8021288C` (se !=0, marca `param_12=1` e não carrega), depois `FUN_800A4260`, e ao obter ator chama método virtual `+0x54` e `FUN_80064B48`. `FUN_80213CFC` **fixa o slot 9** (`FUN_80074E90(9)`, `FUN_80212A74(...,9,...)`, `FUN_800A4500(9)`) e é chamada por `FUN_80214788`. `FUN_80218760` tira o slot de `param_9+0x64` e o float3 de `param_9+0x68` (dados, não constante), e chama `FUN_80218690`. **Não há literal 6 ou 7 em nenhum site de carga**: slots 6/7 são data-driven; a única exceção codificada é 0xB→0x18. | Alta |
| Descarga dos slots 6/7 | `FUN_80097798` | `if (FUN_800A74E4(-1,-1) == 7) { for (i=1; i<0x21; i++) { a=FUN_800A4500(i); if (a) FUN_800A4490(i); } }` — **todos os slots 1..32 (inclui 6 e 7) são descarregados** nesse caminho (típico de troca de mapa/cutscene). O teste `==7` é o estado retornado por `FUN_800A74E4`; a interpretação "troca de mapa/cutscene" é **hipótese** (sem símbolos). | Alta para o loop; hipótese para o rótulo |
| Slot 6 vs 7 na carga | ID 3 em `0x803509B8` e `0x803509BC` | Mesmo ID 16-bit (3), mesmo construtor (`FUN_8013DB70`/vtable `0x80363E80`), mesma tabela de estado. **Não encontrei código que use o slot 6 explicitamente como cópia do Raguna**; a única relação codificada é `FUN_800A4260`: slot 0xB carrega também o slot 0x18. "Slot 6 = cópia" é **hipótese** não confirmada estaticamente. | Alta (mesmo ID) / hipótese (cópia) |
| Teste `0x3010` — campo e offset | `0x8003178c`/`0x80031790` e `0x80031820`/`0x80031824` | **Duas** checagens idênticas: `lhz r0,0x34(entidade)`; `andi. r0,r0,0x3010`; `cmpwi r0,0x3010`. Em `FUN_800317E0` a entidade vem de `param_2[1]` (array, `lwzx` em `0x80031818`) e o teste é no **offset `+0x34` da entidade**; em `FUN_80031774` a entidade é `r3` direto (mesmo offset), e essa função é chamada por `FUN_8007B1A8` (`0x8007B1C8`). É `lhz` (16 bits), não `lwz`. | Alta |
| Por que o valor `0x31360200` passa | interpretação big-endian | O valor citado é uma **palavra de 32 bits**: bytes `31 36 02 00`. O `lhz` em `+0x34` lê a **metade alta `0x3136`**; `0x3136 & 0x3010 = 0x3010` → o teste passa. O cálculo do usuário (`0x31360200 & 0x3010 = 0`) usou a palavra inteira, não a meia-palavra que o código lê. | Alta (se o valor relatado estiver em `+0x34`) |
| Exceção do global | `FUN_80031774`, `FUN_800317E0` | Depois do `0x3010`, ambas chamam `FUN_800450E8` (palavra global `0x803C1C90`); se ela for 0 → callback/desenho; se !=0 → `rlwinm. r0,r0,0,0x1e,0x1e` (bit 30 da palavra, que está acima dos 16 bits carregados por `lhz`). | Alta para a instrução; efeito prático do bit a confirmar |
| Origem de `r31+0x4/+0x8/+0xC` em `FUN_80070BE4` | `0x80070be4` | `FUN_8006454c` (decomp) reconstrói a matriz em `param_1+0x40` a partir de rotações `+0x10/+0x14/+0x18`, translação `+0x1C/+0x20/+0x24` (e caminho alternativo com `+0x84/+0x88/+0x8C` e `+0xE8/+0xEC/+0xF0`), chama `FUN_800315C0`, e **copia a translação da matriz** (`+0x4C/+0x5C/+0x6C`) para `+0x84/+0x88/+0x8C` **e para `+4/+8/+0xC`**. Portanto `+4/+8/+0xC` é um **cache da translação da matriz**, não a fonte autoritativa do movimento; o que move o ator é o que alimenta `+0x1C/+0x20/+0x24` (ou o caminho com `+0x84..`), e a matriz é read-modify-write. | Alta |
| O que move o slot 6 | — | Não determinado estaticamente: não há xrefs diretas para a entrada do pool `0x804863F0` nem para um ator de slot 6; o slot 6 compartilha ID/construtor/estado com o 7 e é carregado/descarregado pelos mesmos caminhos genéricos. **Hipótese**: seja um segundo corpo da mesma classe acionado pelos dados de cena (`param_9+0x64` em `FUN_80218760`), não por um código especial. | Baixa (hipótese) |

## Quinta rodada — `FUN_8006454C`, `FUN_802337A0`, slot 0 e os float3

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Assinatura de `FUN_8006454C` | `0x8006454c` | `undefined __stdcall FUN_8006454c(int param_1)`; `r3` = ator (todos os acessos são `param_1+offset`). | Alta |
| Chamadores de `FUN_8006454C` | `0x8007e64c`, `0x800f35d4` | Apenas 2 chamadores diretos. Nem `FUN_8006454C` nem seus chamadores aparecem como ponteiro nas vtables estáticas `0x803500D0` (classe de `FUN_80066204`) ou `0x80363E80` (classe de `FUN_8013DB70`) nos primeiros `0x200` bytes. **Hipótese:** pertence à classe do jogador, cuja vtable `0x803C66C4` é preenchida em runtime (não há como ler no DOL). | Alta para os fatos; hipótese para a classe |
| Condição do caminho alternativo | `FUN_8006454c` | Decomp: `if (*(param_1+0xE0) != 0) { iVar2 = FUN_80031CF8(*(param_1+0xE0)+0x70, *(param_1+0xE4)); if (iVar2) {usa `+0x84/+0x88/+0x8C` e a matriz do pai via `FUN_8007DAD4`/`FUN_8007D13C`} else FUN_80065210(param_1); }` — ou seja: exige ponteiro em `+0xE0` **e** `FUN_80031CF8(...) != 0`. Depois disso, o caminho comum reconstrói a matriz e chama `FUN_800315C0`. | Alta |
| Métodos da classe do slot 0 | vtable `0x803500d0` | Leitura de `0x200` bytes: `+0xC=0x80067984` (`UpdateActorState`), `+0x178=0x8007091C`, `+0x1C8=0x80070BE4`. Na vtable `0x80363E80` (slot 7), **nenhum** desses três aparece; em vez disso `+0x34=0x80070D58`, `+0x38=0x80070E18`, `+0x3C=0x80071134`. | Alta |
| `FUN_802337A0` | `0x802337a0` | `undefined __stdcall FUN_802337a0(float* param_1, float* param_2, float* param_3)`: `r3`=matriz A (0x30), `r4`=matriz B (0x30), `r5`=destino (0x30). Faz multiplicação com paired-singles (`ps_muls0`/`ps_madds1`/`ps_madds0`) e grava **somente** em `r5+0x0..+0x28` — **não escreve `+0x1C/+0x20/+0x24` por conta própria**. 100 chamadores (inclui `FUN_8006454C`, `FUN_80070BE4`, `FUN_8006AC58`, `FUN_8007091C`, `FUN_8004CC20`). | Alta |
| Ordem `FUN_802337A0` vs `FUN_8006454C` | `0x8006454c`, `0x80070be4` | Em `FUN_8006454C`, as chamadas a `FUN_802337A0` vêm **antes** de `FUN_800315C0`; em `FUN_80070BE4`, várias `FUN_802337A0` montam a matriz final em `ator+0x40`, e o chamador (`FUN_8007091C`, `FUN_8006454C`, etc.) chama `FUN_800315C0` depois. `FUN_802337A0` é o **construtor** da matriz; `FUN_8006454C`/`FUN_80070BE4` são os **escritores**. | Alta |
| Escritores confirmados de `+0x1C/+0x20/+0x24` | ver evidência | `FUN_80072D2C`: `lfs f1/f0,0x0/0x4/0x8(r25)` → `stfs ...,0x1c/0x20/0x24(r30)` (r30 = entrada de estado). `FUN_8008D864`: depois de `bl 0x800315c0`, escreve `stfs` em `r31+0x18,0x1c,0x20,0x24,0x28..0x44` (r31 = ator). **A maioria dos 648/593/604 matches de `stfs` nesses offsets é em `r1` (stack), não no ator.** Não foi possível produzir um "top 10" confiável só por varredura; os demais candidatos (`FUN_8014834C` etc.) **leem** `+0x24` em vez de escrever. | Alta para os confirmados; baixa para a lista completa |
| Slot 0 — sobrevivência e update | pool `0x804863D8`, vtable `0x803500D0` | `FUN_800A4260` rejeita slot 0 (`cmpwi r3,0` → retorna 0); `FUN_80097798` descarrega `for (i=1; i<0x21; i++)`, **começando em 1** → slot 0 não é descarregado. Update: `FUN_80067984` (vtable `+0xC`), com `FUN_8007091C` (`+0x178`) e `FUN_80070BE4` (`+0x1C8`). Classificar como NPC/câmera/companheiro: **hipótese** (sem strings ligadas ao construtor `FUN_80066204`). | Alta para sobrevivência/update; baixa para rótulo |
| `r4` e `r5` de `FUN_800A4260` | `FUN_80072d2c` `0x80072e60..0x80072e94` | `lfs f1/f0/f1,0x0/0x4/0x8(r25)` → `stfs` em `state+0x1C/+0x20/+0x24` (r25 = `r4` do chamador = float3); `lfs f0/f1/f0,0x0/0x4/0x8(r26)` → `stfs` em `state+0x28/+0x2C/+0x30` (r26 = `r5` = `0x804890C8`). Como `FUN_8006454C` trata `+0x1C/+0x20/+0x24` como translação, **r4 é muito provavelmente a posição de spawn**; r5 é uma segunda tripla (escala/rotação) — **hipótese**. `0x804890C8` é BSS, sem valor estático no DOL; tem dezenas de xrefs em código de UI/objetos. | Alta para o destino dos valores; hipótese para o significado de r5 |

## Sexta rodada — varredura de ponteiros de função, `FUN_8008D864`, escritores de `+4/+8/+0xC`

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Palavras `0x80070BE4` no DOL | `0x8001D5A4`, `0x80350298`, `0x803723E0` | `search_byte_patterns("80070be4")`. `0x80350298 = 0x803500D0 + 0x1C8` → **método da vtable do slot 0**. `0x803723E0` fica numa tabela de ponteiros onde `0x803723DC=0x80070BE0`, `0x803723E4=0x801AE38C`, `0x803723E8=0x80070BDC` (provável vtable de outra classe). `0x8001D5A4` está em `.data1`, numa tabela de trios `{ponteiro, ponteiro, contador}` — não vtable. | Alta |
| Palavras `0x8006454C` no DOL | `0x8001D064`, `0x8034FF58` | `search_byte_patterns("8006454c")`. `0x8034FF58 = 0x8034FF48 + 0x10`, com zeros em `+0/+4` → **método de uma vtable em `0x8034FF48`** (não uma das 4 conhecidas). `0x8001D064` em `.data1`, tabela de trios. | Alta |
| Quais vtables contêm os quatro ponteiros | — | Das 4 conhecidas, somente **`0x803500D0` contém `0x80070BE4` (em `+0x1C8`)**. `0x80363E80`, `0x80351608` e `0x80378F60` **não contêm** nenhum dos quatro valores (busca byte a byte em todo o DOL). A vtable runtime do jogador **`0x803C66C4` fica em BSS**, portanto não tem bytes no DOL — não pode ser pesquisada estaticamente. | Alta |
| `0x8007E64C` — método de classe | `0x8001DCB8`, `0x80350E68`, `0x8037578C` | `0x80350E68 = 0x80350E58 + 0x10` e `0x8037578C = 0x8037577C + 0x10`, ambos com zeros em `+0/+4` → **são métodos virtuais** em duas vtables. `0x8001DCB8` em `.data1`, tabela de trios. | Alta |
| `0x800F35D4` — método de classe | `0x800221A0`, `0x8035BD38`, `0x803785E0` | `0x8035BD38 = 0x8035BD28 + 0x10` e `0x803785E0 = 0x803785D0 + 0x10`, com zeros em `+0/+4` → **métodos virtuais**. `0x800221A0` em `.data1`, tabela de trios. Portanto os dois chamadores de `FUN_8006454C` são métodos de classe. | Alta |
| `FUN_8008D864` | `0x8008d864` | `undefined __stdcall FUN_8008d864(int param_1)`; `r3` é um objeto de `0x9C` bytes. Se `+0x48 != 0`: zera/regrava a matriz de `0x5C` a `0x88` com `FLOAT_80572968/6c`, multiplica a translação de `+0x50/+0x54/+0x58` e chama `FUN_800315C0(+0x48, +0x5C)`. Se `+4 != 0`: o mesmo para a matriz em `+0x18..+0x44` com translação de `+0xC/+0x10/+0x14` e `FUN_800315C0(+0x4, +0x18)`. É um **reset/reconstrução de duas matrizes**, não uma escrita de posição do ator. | Alta |
| Chamador e fase de `FUN_8008D864` | `FUN_800901e8` ← `FUN_800914c4` | `FUN_800901E8` itera `for j < param_1[1]` × `for i < param_1[0]`, índice `(j + param_1[1]*i)*0x9C`, chamando `FUN_8008D9DC(entry,3)` e `FUN_8008D864(entry)` — atualização em massa de uma grade de objetos, não AI por quadro de um ator. | Alta |
| Escritores de `+4/+8/+0xC` com base no ator (não `r1`) | ver evidência | Filtrando `stfs/stw` por funções que chamam `FUN_800315C0` e excluindo `r1`: 1) `FUN_8006454C` (`+4/+8/+0xC` via `r30`, de `+0x4C/+0x5C/+0x6C`); 2) `FUN_80066204` (`+4/+8/+0xC` em subobjeto `r5`, init do slot 0); 3) `FUN_80148258` (`+4/+8` em `r30`, `bool(float*,float*)`, chamador `FUN_8014DE90`); 4) `FUN_80147EE0` (`+4` em `r29`, chamadores `FUN_8014DE90`/`FUN_801602A0`); 5) `FUN_80180028` (`+4/+8/+0xC` em `r5/r4`, 0 chamadores estáticos). Também `FUN_801AE660` (`stw +4` em `r5`, 0 chamadores). `FUN_80072D2C` escreve `stw +8` mas em **entrada de estado**, não ator. **Papel (IA/física/cutscene) não confirmado**: as assinaturas `bool(float*,float*)` sugerem helpers de teste/colisão, mas é hipótese; nenhum desses cinco ponteiros aparece em vtable estática (_classes runtime_). | Alta para endereços; baixa para papéis |
| Slot 0 — referências e papéis | `FUN_80066204`, vtable `0x803500D0` | `get_xrefs_to(80066204)`: **1 chamada**, em `0x800717BC` (bloco do slot 0 em `FUN_800716F4`, no boot). `get_xrefs_to(803500d0)`: **1 referência**, `0x80066238` dentro de `FUN_80066204` (gravando a vtable). Callees de `FUN_80066204`: `FUN_8006C34C`, `8006C418`, `8006C858`, `8006F1B4`, `8007021C`, `800949D0`, `800A17A4`, `800CDB68`, `800F2A1C`, `8018B660`, `8019FA70`, `801A0954`, `80255624` — nenhum nome/string esclarece o papel. String `CAMERA_0` em `0x80337B34` tem xref em `FUN_80087A64`, **sem ligação com o slot 0**. Conclusão: slot 0 é um objeto persistente criado no boot, com update `FUN_80067984` e métodos de matriz `FUN_8007091C`/`FUN_80070BE4`; **classificar como NPC/câmera/companheiro continua hipótese**. | Alta para as referências; baixa para o rótulo |

## Sétima rodada — ID de mapa, yaw, animação e visibilidade

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Global candidato a mapa/área | `DAT_8049912A` | **1 byte (u8)**. Única escrita: `FUN_800A4914` em `0x800A4E34` (`stb r31,0xca(r3)`, base `0x80499060`, ID do setter `0x48`). Leitores: `FUN_80097798` (`0x80097838`, compara com `0x21` antes de descarregar todos os slots), `FUN_800A51F8` (`case 0x48`), `FUN_800CE11C`, `FUN_8013DCB0`, `FUN_8013DF88`, `FUN_80207A08`, `FUN_801CB0A0`. Em `FUN_80097798`, `uVar5 != 0x21` dispara `FUN_800A2D20(...)` e duas chamadas a `FUN_800A70B0`. **Hipótese**: é o mapa/área atual (0x21 = "nenhum"). | Alta para local/tipo/escritor; hipótese para o papel |
| Outra representação de mapa em `FUN_800A74E4` | `FUN_800a74e4`, `FUN_80118cd8`, `FUN_80118e24` | Não é getter simples: `FUN_800A74E4(a,b)` = `FUN_80118E24(FUN_800A4040(), *(char*)(obj), *(char*)(obj+1), a, b)`; com `-1/-1`, `FUN_80118E24` substitui por `FUN_800A51F8(0x10,-1)` e `FUN_800A51F8(0x12,-1)` → `FUN_800A5160`/`FUN_800A51D0` (leem o par de IDs do jogador via `FUN_800AC3D4`/`FUN_800AC3F8`), e procura esse par numa tabela, retornando o índice. `FUN_80097798` compara esse índice com **7**. | Alta |
| Yaw do objeto (slot 0) | `ator+0x14` | `FUN_80070BE4` (método `+0x1C8` da vtable `0x803500D0`): `lfs f1,0x14(r31)` em `0x80070C88`, `li r4,0x79` (`'y'`) em `0x80070C94`, matriz montada e `bl 0x80233A2C` em `0x80070CCC` → **rotação em torno de Y (yaw) lida de `+0x14`**. `FUN_8006454C` usa a mesma convenção: `+0x10`='x', `+0x14`='y', `+0x18`='z' via `FUN_80233A2C`. Translação em `+0x1C/+0x20/+0x24`. | Alta para os offsets; média para "slot 0" depender de `FUN_80070BE4` ser realmente o método usado |
| Animação na classe `FUN_80066204` | `FUN_80067984` (`UpdateActorState`) | Decomp: estados em `param_9[0xA4]` (comparado com `0x11`, `0x12`, `0x18`, `0x19`, `0x1A`, `0x1D`, `0x1F`); timers/cooldowns em `[0x299]`, `[0x297]`, `[0x252]`; `[0x282..0x285]` recebem `0x21`; `FUN_8006C388` alterna estados `0x11↔0x12` via `FUN_800C134C(param_1,1)` e chama `FUN_801A9808` quando `[0x296] == 0x20`; `FUN_8006C5EC` troca referências em `[0xA48]/[0xA68]/[0xA6C]`. A escolha de animação passa por `FUN_8010A794(obj, (FUN_80040B64()&1)+0x424, pos)` → `FUN_8010B43C` → `FUN_8011FE08(obj+0xE0, ...)` (31 chamadores). **Um objeto pode ter a matriz animada sem IA própria** se outro sistema escrever `[0xA4]`/`[0x282..]` e a matriz em `+0x40`; a IA assume quando `[0x27]` (`<<1`) é negativo → `FUN_8006CA24`, e quando `FUN_800C4830(obj)==0` → `[0x2A0]=0`. Papéis "andar/parado" por estado: **hipótese** (sem nomes). | Alta para funções/campos; hipótese para rótulos |
| Flag visível/oculto | `entidade+0x34`, bit `0x10` | `FUN_8007B16C(obj, param_2)` faz `*(ushort*)(obj+0x34) |= 0x10` se `param_2 != 0`, e `&= 0xFFEF` se `param_2 == 0` — **é exatamente um dos bits exigidos pelo despachante (`0x3010`)**. Chamadores: `FUN_80089454` (liga antes do desenho e desliga depois), `FUN_80089654` (distância: acumula `+0x7B0`, compara com `FLOAT_8057290C`, liga/desliga e escreve `+0x7B4`), `FUN_8014FD24` (API genérica: acha entidade por nome via `FUN_80031BE0` e alterna o bit; chamada por `FUN_80075094`, `FUN_80109BD8`, `FUN_80117094`, `FUN_8014FDD4`). **`FUN_8014FD24(obj, 0/1, id)` é o caminho para esconder/mostrar um corpo quando os jogadores estão em mapas diferentes.** | Alta |

## Oitava rodada — correção de `+0x1C/+0x20/+0x24`, yaw, limites e animação

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| **REFUTADO POR MEDIÇÃO:** `+0x1C/+0x20/+0x24` como posição | `FUN_8006454c` `0x800645FC/604/60C` | Janela A mediu `(1,1,1)` e nenhuma escrita. O código só **lê** esses três floats (`lfs f0,0x1c/0x20/0x24(r30)`), copia para a stack (`0x1F8/0x20C/0x220`) e entrega a `FUN_802337A0` (`0x80064614`) como matriz de multiplicação com a matriz em `r30+0x40`. Ou seja: é um **fator de transformação (unitário no caso medido)**, não a posição do ator e não a fonte do movimento. | Alta (código + medição) |
| Rotações reais (eixos) | `ator+0x10` (x), `+0x14` (**yaw/y**), `+0x18` (z) | `FUN_8006454C`: `lfs f1,0x10(r30)`+`li r4,0x78`('x')+`bl 0x80233A2C` em `0x80064618/24/5C`; `lfs f1,0x14(r30)`+`li r4,0x79`('y') em `0x80064670/7C/0x800646B4`; `lfs f1,0x18(r30)`+`li r4,0x7A`('z') em `0x800646C8/D4/0x8006470C`. `FUN_80070BE4` confirma o yaw em `+0x14` com `li r4,0x79` (`0x80070C88..CCC`). | Alta |
| Limite de queda / plano | `FUN_80067984` `0x80067A5C`/`0x80067A60` | `lfs f0,-0x7850(r2)` = `FLOAT_805725F4` = **`10.0`** (hex `41200000`); `fcmpo cr0,f1,f0`. Decomp: condição `FLOAT_805725F4 <= *(float *)(param_9[0x1c]+0x54)`, com `DAT_8049908a==0` e estado ≠ `0x1D/0x1F` → chama `FUN_80065210`, set `param_9[0x223]=1`, estados `0x18/0x19/0x1A`. É uma comparação de altura/limite com **10.0**; "plano de queda" é **hipótese**. | Alta para valor/endereço; hipótese para o rótulo |
| Outras constantes de limite/ângulo | `0x805725F8`=π/2 (`3fc90fdb`), `0x805725E4`=π (`40490fdb`), `0x805725DC`=`50.0` (`42480000`) | Comparações em `FUN_80067984`: `0x80067B0C` (`-0x784C(r2)`=π/2) e `0x80067C04/608` (`-0x7860`=π, `-0x7868`=50.0), `fcmpo` em `0x80067C10`. `FUN_80066204` só carrega `-0x7868` (50.0) em `0x80066224/2B8`, `80066650/6B8`, `80066784`, `8006680C/838` (sem `fcmpo`). **Não há teste de distância em `FUN_800317E0`/`FUN_80031774`**; o culling de distância está em `FUN_80089654` (`+0x7B0` vs `1.0`=``0x8057290C`` e `0.0667`=`0x80572938`, comparações em `0x80089734/760`). | Alta para valores/endereços; hipótese para semântica |
| `0x11` vs `0x12` | `FUN_800c134c` (`0x800c134c`), chamado por `FUN_8006C388` e `FUN_800C0808` | `FUN_800C134C(obj, param_2)`: retorna **`0x11`** (parado) se `obj[0x44]==0 && param_2==0`; retorna **`0x12`** se `obj[0x44]!=0 || param_2!=0` (salvo IDs especiais em `[0x293]/[0x294]` que retornam 0). `FUN_8006C388` chama com `param_2=1` → força `0x12`; `FUN_800C0808` chama com `param_2=0` em `0x800C0924` → decide por `obj[0x44]` (byte offset `0x110`) e por outros seletores que gravam `+0x290` (word index `0xA4`). `FUN_801A9808` aplica as transições e grava `[0x296]=0x20`. **Dá para forçar escrevendo `+0x290` (estado) e `[0x293]/[0x294]` (IDs de animação), mas `FUN_8006C388`/`FUN_800C0808` podem sobrescrever no quadro seguinte se `obj[0x44]` não for ajustado.** "Velocidade/input" como fonte de `[0x44]`: **hipótese**. | Alta para a lógica; hipótese para a fonte de `[0x44]` |

## Segunda etapa — listas e `+0x70` (resumo)

Relatório completo em `00-comum/historico/janela-b-estatica/RELATORIO_LISTAS_E_TRANSFORM.md`. Achados novos:

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Nó das listas de update | `next` +0, `prev` +4, objeto +8 | `FUN_8007B03C`: `iVar1=FUN_8007AEDC(lista,lista[1],0)`, `*(iVar1+8)=objeto`, liga head/tail. `FUN_8007AFF0`/`FUN_8007B09C` removem; `FUN_8007AFCC` recicla; `FUN_8007AE84` limpa. | Alta (decomp) |
| Inserção do ator do pool | `FUN_80072AC4` → `DAT_8046B7E4` | `FUN_8007B0F4(&DAT_8046B7E4, pool[i], 0)`; se 0, `FUN_8007B03C(&DAT_8046B7E4, pool[i])`. Também chama virtual `+0x48` em `pool[i]` e marca estado `+0x18=2`. | Alta (decomp) |
| Objeto do ator jogador | `DAT_80571140` | `FUN_8005A414` copia `pool[0]+0x04..+0x18` para `DAT_80571140+0x28..+0x3C`; `FUN_8005A814` chama virtual `+0x10` nesse ponteiro (não numa lista). | Alta (decomp) |
| Constante por grupo de slot | blocos de `FUN_800716F4` | slot 0=`0x164C`; slots 1–13=`0xB34` (inclui 7); slots 14–29 e 32=`0xB20`; slots 30–31=`0xB24`. Refina a classificação além da vtable. | Alta (assembly) |
| Método `+0x48` de `0x80363E80` | `FUN_80064B54` | `lwz r5,0x70(r3)` / `lwz r3,0x70(r3)`: **lê** o transform, não o escreve. Nenhum método das 4 vtables tem `stw ...,0x70(`. | Alta (assembly) |
| Escritor de `ator+0x70` | — | **NÃO IDENTIFICADO**. `FUN_80040040` é setter de nós da árvore; `FUN_8021976C` é contador; `FUN_8014834C` é bloco de 0x30 bytes. | Alta para as exclusions |
| Controle → ator | `FUN_80043C20`, `DAT_805711CC`, `DAT_80571140` | 8 chamadores de `GetPlayerInputStruct` com `li r3,0x0`; nenhum com `li r3,0x1`; único ponteiro de input ativo `DAT_805711CC`; único ponteiro de ator jogável `DAT_80571140`. | Alta |

## Investigação final — segundo ator jogável (resumo)

Relatório completo: `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md`.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Índice do slot em `FUN_80072AC4` | `0x80072ADC` | `or r25,r3,r3` (r3 = slot); `or r27,r4,r4` (pos), `or r26,r5,r5` (rot). `FUN_802559FC/80255A04` são apenas thunks de save de regs (`stw r23,-0x24(r11)`), não origem do índice. | Alta (assembly) |
| `FUN_800A4340` cria após boot | `0x800A444C`, `0x800A446C` | `bl 0x80072AC4` e depois `bl 0x800A4490`; chamadores `FUN_800A7C60`, `FUN_800ED5F4`, `FUN_8013DF88`, `FUN_80212B5C`. | Alta |
| `FUN_80074E90` | `0x80074e90` | `pool[slot]==0 → 0`, senão devolve `pool[slot]+0x260` — verificação de slot carregado. | Alta |
| GetPlayerInputStruct aceita 0..3 | `0x80043c20` | `cmpwi r3,0`/`cmplwi r3,4`/`mulli r0,r3,0x954`/`addi 0x844`. | Alta |
| Configuração varre 4 controles | `FUN_8003C64C` | loop `uVar8=0..3` com `GetPlayerInputStruct`/`ProbeControllerType`, mas em `DAT_803BE2AC` (config), não gameplay. | Alta |
| Subobjetos `+0x26C` (não callbacks) | `FUN_80255624` @ `FUN_800934F4` | 12 entradas de `0xAC`; init por `FUN_8007021C` (vtable `0x803501E8`), release por `FUN_80070278`; `FUN_800938DC` chama virtual `+0x10` em cada uma. | Alta |
| Escritor de `ator+0x70` | — | **NÃO IDENTIFICADO**. Nenhum método das 4 vtables escreve; `FUN_8010A964` não escreve; `FUN_80040040` escreve em nós da árvore. | Alta (exclusões) |
| Slot 8 / segundo jogador | — | **NÃO IDENTIFICADO**; código é genérico 0..0x20, sem reserva ou associação de controle por ator. | Alta |

## Etapa de dependências do jogador (resumo)

Detalhes em `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md`, seção "Etapa de dependências".

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| `DAT_80571140` | 85 refs | leitura `lwz rX,-0x7500(r13)` + `cmpwi rX,0`; grupo de comparação `cmplw` em `0x800EE398`, `0x800EE82C`, `0x801BF07C`; atualização via `FUN_8005A4F0`/`FUN_8005A814`; escrita em `0x800712A4` (init), `0x80075300`, `0x800B2708`. | Alta (assembly) |
| `DAT_805711C8` | `0x800A8440`, `0x800A848C` | escrito uma vez com 0; lido só por `RefreshPlayerInputPointers`. | Alta |
| `DAT_805711CC` | `0x800A8494` | `GetPlayerInputStruct(DAT_805711C8)`; `FUN_800A86F0` lê `+0x58/+0x5C` e grava `DAT_803541C0..CC`. | Alta |
| Índice 1 em gameplay | — | 8 chamadores de `GetPlayerInputStruct` com `li r3,0`; nenhum com `li r3,0x1`; `FUN_8003C64C` varre 0..3 só em configuração. Não rejeitado, nunca solicitado. | Alta |
| `+0x290` | `FUN_800C0808` | 71 `stw`; construtores não escrevem; único chamador `FUN_80067984` (vtable `0x803500D0`); Raguna usa `FUN_8013DD20`, que termina em `FUN_80093790`. | Alta; escritor em Raguna NÃO IDENTIFICADO |
| Cadeia de criação vs jogador | — | interseção vazia entre `{800A4340,80072AC4,800A4260,80072D2C,80074E90,80064B54,8007B03C}` e funções com xref a `DAT_80571140`: criação genérica. | Alta |

## Correção por medição da Janela A — matriz, posição, yaw e limites

**REFUTADO POR MEDIÇÃO:**
- "Posição em `+0x174` (`0x804B9F14`)" (relatos antigos): a posição
  autoritativa é **`+0x84/+0x88/+0x8C`**.
- "`+0x84/+0x88/+0x8C` é cache" (relatórios anteriores desta janela):
  é o valor autoritativo; o cache é **`+0x04/+0x08/+0x0C`**.
- "`+0x1C/+0x20/+0x24` é posição": é **escala**, medida `(1,1,1)`, sem
  escritas observadas.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| `+0x1C/+0x20/+0x24` = escala | `FUN_8006454c` `0x800645FC/604/60C` | `lfs f0,0x1c/0x20/0x24(r30)` → `stfs` na stack `0x1F8/0x20C/0x220` → `bl 0x802337A0` (`0x80064614`) como matriz A da multiplicação com `ator+0x40`. Medição `(1,1,1)` e nenhuma escrita. | Alta (assembly + medição) |
| Origem da translação gravada em `+0x84..` | `0x8006479C..0x800647C8` | `lfs f2,0x6c(r30)`, `lfs f1,0x5c(r30)`, `lfs f0,0x4c(r30)` → `stfs` em `+0x84/+0x88/+0x8C` **e** em `+0x04/+0x08/+0x0C`; antes disso `lwz r3,0x70(r30)` + `bl 0x800315C0` (`0x80064790/98`). Ou seja: a matriz em `+0x40` (coluna de translação em `+0x4C/+0x5C/+0x6C`) alimenta o valor autoritativo. | Alta |
| Rotações/yaw | `0x80064618`, `0x80064670`, `0x800646C8` | `lfs f1,0x10(r30)`+`li r4,0x78`('x'), `lfs f1,0x14(r30)`+`li r4,0x79`('y'), `lfs f1,0x18(r30)`+`li r4,0x7A`('z'), cada um seguido de `bl 0x80233A2C`. **Yaw = `+0x14`**. | Alta |
| Normalização do yaw | `0x80064A7C..0x80064AAC` | compara `+0x14` com `-0x78C4(r2)`=2π (`0x80572580`), subtrai 2π se maior; depois compara com `-0x78BC(r2)`=π/2 (`0x80572588`) e soma `-2π`; grava de volta `stfs f1,0x14(r30)` em `0x80064AAC`. | Alta |
| Escritor de `ator+0x70` confirmado | `0x800623B4` | `FUN_800622F8`: `bl 0x8005854c` em `0x800623AC`, `stw r3,0x70(r31)` em `0x800623B4`. `FUN_8005854C` chama `FUN_80031268` e `FUN_80040040` (`+0x70` do nó da árvore) e devolve o nó. Confirma a janela A. | Alta |
| ID de mapa e IDs relacionados | `0x8049912A`, `0x8049912E`, `0x80499130`, `0x80499131` | todos u8, escritos por `FUN_800A4914` (`0x800A4E34/54/44/9C`), lidos por `FUN_800A51F8` cases 0x48/0x4B/0x4A/0x49; `0x8049912A` também em `FUN_80097798` (descarga), `FUN_8013DF88` (carga de ator), `FUN_801CB0A0`, `FUN_800CE11C`. `0x8049912E` usa valores `0x1E`/`0x1F` → 1/2; "interior/exterior/cutscene" é **HIPÓTESE**. | Alta para endereços; hipótese para papel |

## Limites de mundo (tarefa 3)

| Comparação | Endereço | Evidência | Confiança |
|---|---|---|---|
| Distância > `10.0` | `FUN_80067984` `0x80067A5C/60` | `lfs f0,-0x7850(r2)` = `0x41200000` = 10.0; `fcmpo cr0,f1,f0`; se `f1 > 10.0` (`ble` não tomado) → `li r0,0` + `stw r0,0xa80(r31)` (`0x80067A6C`). `f1` vem de `bl 0x80234428` (`0x80067A58`, módulo de vetor). Limite de distância, **não Y**. | Alta |
| `+0x54` do transform vs π/2 | `0x80067B08/10/14` | `lwz r3,0x70(r31)`; `lfs f0,-0x784C(r2)` = π/2; `lfs f1,0x54(r3)`; `fcmpo`; `cror eq,gt,eq`; `bne` — teste de ângulo, não posição. | Alta |
| clamp em `+0x948` com 50.0 e π | `0x80067C00..0x80067C20` | `lfs f1,0x948(r31)`; `f0=-0x7860(r2)`=π; `f2=-0x7868(r2)`=50.0; `fsubs f0,f1,f0`; `fcmpo f2,f0`; `fmr f2,f0` se pretendido; `stfs f2,0x948(r31)`. | Alta |
| constantes grandes `±2π`, `500000.0` | `0x805725E8/EC/F0` | `-0x785C`=2π, `-0x7858`=-2π, `-0x7854`=`0x48742400`≈500000; usadas em `FUN_80068044`, `FUN_800694F8`, `FUN_8006B53C` (`fcmpo` em `0x800681D0`, `0x80069658`, `0x8006B54C`). Causa da tela preta com Y~231: **NÃO IDENTIFICADO**. | Alta para constantes; não identificado para o efeito |
| Despachante/culling | `FUN_800317E0`, `FUN_80031774`, `FUN_80089654` | despachante só testa flags `0x3010` e `FUN_800450E8` — nenhum `fcmpo`; culling compara `+0x7B0` com `1.0` (`0x8057290C`) e `0.0667` (`0x80572938`) em `0x80089734/760`. | Alta |

## Nova correção por medição (prevalece sobre o registro anterior)

**REFUTADO POR MEDIÇÃO:**
- `0x804B9F14` (BSS `0x804B9DA0 + 0x174`) **não é posição**: com o Raguna
  parado, X=Y=153.305. Papel: **NÃO IDENTIFICADO / não verificado**.
- "`0x21` = sem mapa" para `0x8049912A`: **refutado**. O byte vale `0x21`
  (33) em gameplay neste save state. Registro correto: **ID da área atual
  neste save state; semântica de `0x21` não confirmada**.
- "`+0x84/+0x88/+0x8C` é cache" e "`+0x4/+8/+0xC` é posição": invertido.
  A posição autoritativa do ator de render (slot 7) é
  **`pool[7] + 0x84/+0x88/+0x8C` = `+0x4C/+0x5C/+0x6C`**; `+0x04/+0x08/+0x0C`
  é cache. `+0x1C/+0x20/+0x24` é escala `(1,1,1)`.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Objeto lógico BSS | `0x804B9DA0` | Ator do jogador, vtable runtime `0x803C66C4` (medida anterior); usado por centenas de funções e por `DAT_80571140`. `+0x174` (`0x804B9F14`) medido X=Y=153.305 — **papel não verificado**. | Alta para existência; papel de `+0x174` NÃO IDENTIFICADO |
| Objeto de render (slot 7) | `pool[7] = 0x804863F4`, instância MED2 `0x929EA3A0` | Mesmo ponteiro medido pela janela A; vtable `0x80363E80`; posição em `+0x84/+0x88/+0x8C`. | Alta (medição + assembly) |
| O que liga os dois objetos | `FUN_8005A414`, `DAT_80571140`, `FUN_800625B8` | `FUN_8005A414` copia campos de `pool[0]` e das listas para `DAT_80571140`; `FUN_800625B8` escreve a matriz/posição do ator de render. Cópia direta BSS→slot7 **NÃO IDENTIFICADA** como uma única função. | Alta para as peças; ligação completa HIPÓTESE |
| `DAT_80571140` | `0x80571140` | 85 refs, lido como `-0x7500(r13)`, quase sempre com `cmpwi rX,0` — ponteiro global do ator jogador (único). | Alta |

## Tarefa 2 — `FUN_800625B8` e a cópia da posição

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Assinatura | `FUN_800625B8` | `undefined __stdcall FUN_800625b8(int * param_1)`; `r3` = ator (todos os acessos são `param_1+offset`). 3 chamadores: `FUN_8007E314`, `FUN_8007E5D0`, `FUN_800F2C58`. | Alta |
| Escritas observadas por watchpoint | `0x80062890/98/A0` e `0x800628D0/D8/E0` | `stfs f0,0x84(r31)` (`0x80062890`), `+0x88` (`98`), `+0x8C` (`A0`); `stfs f0,0x4(r31)` (`D0`), `+0x8` (`D8`), `+0xC` (`E0`). Origem: vetor em `r1+0x2C/30/34`. | Alta |
| Transformação aplicada | `0x80062874..0x80062888` | `addi r4,r31,0x90`; `bl 0x80234380` (transforma vetor com matriz do ator); `bl 0x800629E8` (`FUN_800629e8(param_1,&vec)`) que chama `FUN_80063D50`, `FUN_80062AF4` e virtual `+0x64/+0x68` para ajustar Y conforme solo/altura antes da gravação. | Alta |
| O que lê | `param_1+0x90` (vetor de entrada), `+0xF8`, `+0x110` | além de `0x804890C8/CC/D0` (defaults) e `DAT_804890EC/F0/F4` no final. | Alta |
| Quem chama / fase | `FUN_800F2C58` ← `FUN_80067984`, `FUN_80093790`, `FUN_80210628`; `FUN_8007E314` ← `FUN_800B3C44`, `FUN_801C2FE4`, `FUN_801DC800`, `FUN_801DF164`; `FUN_8007E5D0` ← `FUN_8007E314` | padrão de **update/movimento**, não init. | Alta |
| Roda para slot 0? | — | **NÃO IDENTIFICADO**: nenhum chamador de `FUN_800625B8` passa `pool[0]` de forma comprovada estaticamente; `FUN_80067984` é método `+0xC` da vtable do slot 0, mas `FUN_800F2C58` é método da classe de render (`0x80363E80`). | Alta para a incerteza |

## Tarefa 3 — convenção do yaw

- **CONFIRMADO POR ASSEMBLY:** unidade = **radianos**. `0x80064A80` compara `+0x14` com `2π` (`0x80572580`); `0x80064A94` compara com `π/2` (`0x80572588`); correspondências em `-2π` (`0x80572584`); regrava `stfs f1,0x14(r30)` em `0x80064AAC`. Faixa após a operação: depende do caminho (uma passagem de wrap), **não** assumir `[-π,π]` — NÃO IDENTIFICADO o intervalo final exato.
- Eixos: `+0x10`='x' (`0x80064618`), `+0x14`='yaw' (`0x80064670`), `+0x18`='z' (`0x800646C8`), `bl 0x80233A2C`. Eixo frontal do modelo: **NÃO IDENTIFICADO** estaticamente (depende do recurso/modelo).
- Entrada: `FUN_800A86F0` converte analógico em bits `DAT_803541C0..CC`. A interseção entre leitores desses bits e funções que gravam `+0x14` contém apenas `FUN_80170644` (sistema de animação/cutscene de 8 subobjetos, `iVar10 += 0x174`). Caminho input→yaw do Raguna: **NÃO IDENTIFICADO**; NPC da classe `FUN_80066204` usa a mesma convenção de `+0x14` em `FUN_80070BE4` (`li r4,0x79` em `0x80070C94`) — **CONFIRMADO POR ASSEMBLY** para a leitura; escrita por IA **NÃO IDENTIFICADA**.

## Tarefa 4 — esconder o puppet

- **CONFIRMADO POR ASSEMBLY:** `FUN_800317E0` testa `lhz r0,0x34(r29)` onde
  `r29 = param_2[1][i]` (array na estrutura apontada por `param_2+4`); exige
  `flags & 0x3010 == 0x3010` (`0x80031820/24`). `FUN_8007B16C(obj, bool)` grava
  exatamente esse campo: `|= 0x10` / `&= 0xFFEF` em `obj+0x34`.
- Chamadores do despachante: `FUN_800318A8` passa `param_1+0x78`, `+0x80` ou
  `+0x88` como `param_2` (listas de desenho). `FUN_80030DF0` monta a lista de
  entidades a partir dos filhos da árvore (`+0x34` contagem, `+0x38` base,
  `+0x3C` passo), gravando em `param_2+0x68`; `FUN_80030D1C` filtra por
  `flags & 0x1000` e byte `+0x61` do modelo.
- Caminho: `ator+0x70` (gravado em `0x800623B4` com retorno de `FUN_8005854C`)
  → nó raiz da árvore → filhos (`+0x38`, passo `0xC8`) → entidade da lista de
  desenho, que é o objeto cujo `+0x34` é testado. **Qual nó exato corresponde
  ao slot 0: NÃO IDENTIFICADO sem medição.** `FUN_8007B16C` deve receber o
  ponteiro da **entidade da lista de desenho**, não o ator.
- Nota: `FUN_80089654` liga/distancia visibilidade via `+0x7B0` e também chama
  `FUN_8007B16C` — **CONFIRMADO POR ASSEMBLY**.

## Tarefa 5 — câmera e tela preta

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Atualização da câmera | `FUN_80053AC8` (`0x80053AC8`) | Escreve `DAT_803D267C/2680/2684` (`0x80053D1C/24/28`) = vetor de posição calculado de `DAT_80336598..A4` e dos bytes `DAT_80492824/25` (horário). Chamado só por `FUN_80053F58`. | Alta |
| Leitura da posição do ator | `FUN_8005B08C` (`0x8005B08C`) | Copia `DAT_803D267C..84` para `param_1+0xC8/CC/D0`; depois chama virtual `+0x28` em `DAT_804863D8` (pool[0]) e grava `param_1+0xD4/D8/DC`. | Alta |
| Fallback/fade | `FUN_8005B08C` `0x8005B1xx` | Guarda `DAT_805710EC != 0`, `DAT_803D26A4 != 0`; escreve sequência de cores/alpha em `DAT_CC008000` (GXFIFO) via `FUN_80250B74` e `FUN_8004CB58` — fade de tela. Se `pool[0]-1 (`-200`)`, não copia a posição. **Ligação com ID `0x21` e Y≈231: NÃO IDENTIFICADA**. | Alta para o fade; não identificado o gatilho |

## Escurecimento, transição, entidade de desenho e yaw (medição prevalecendo)

**REFUTADO POR MEDIÇÃO:** empurrar `pool[0]` a >~600 unidades do Raguna escurece
toda a cena 3D e o escurecimento **persiste após o override parar**. O registro
estático que tratava o fade como puramente "por distância de culling" está
incompleto: a guarda `DAT_805710EC`/`DAT_803D26A4` é **estado persistente**
de transição, não comparação de posição em `FUN_8005B08C`.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Guardas em `FUN_8005B08C` | `0x8005B0D4`, `0x8005B0EC`, `0x8005B1BC`, `0x8005B380` | `lwz DAT_805710EC`, `lwz DAT_803D26A4` no início; `stw 0` em `0x8005B1BC` e `stw 1` em `0x8005B380` — mesma função zera e reativa a guarda ao redor do fade. **Nenhum `fcmpo` com posição de `pool[0]` nessa função.** | Alta |
| Quem escreve `DAT_805710EC` | `FUN_80051B20` (`0x80051B44/90/A4/1C`), `FUN_8003DBA8` (`0x8003DBF8/14`), `FUN_8005B08C`, `FUN_8005B5A4`, `FUN_8005C40C`, `FUN_80071230`, `FUN_800F73F0`, `FUN_80161594`, `FUN_8021AFF0` | maioria em pares "0 → operação → restaura valor antigo" (`FUN_80051B20` salva `iVar2` e restaura no fim). | Alta para os escritores |
| Quem escreve `DAT_803D26A4` | `FUN_80051B20` (`0x80051BAC`, `0x80051C50`), `FUN_80071230` (`0x800715C0`) | `FUN_80051B20`: zera, `FUN_8003D7B0(...,0)`, depois seta 1 e `FUN_8003D7B0(...,1)` — sequência de transição de cena. **Comparação com limites de área: NÃO IDENTIFICADA** nas funções examinadas. | Alta |
| Virtual `+0x28` de `0x803500D0` | ponteiro `0x800555B4` (word `+0x28` da vtable) | Não é entrada de função: stub `lwz r0,0xe0(r3)`; `cmpwi r0,0`; `beq`; `or r3,r0,r0`; `lwz r12,0(r3)`; `lwz r12,0x28(r12)`; `mtspr CTR,r12`; `bctrl` (`0x800555B4..CC`). Ou seja: segue o subobjeto em `ator+0xE0` e chama o virtual `+0x28` dele; o tipo desse subobjeto é **NÃO IDENTIFICADO**. `FUN_8005B08C` usa esse retorno para `param_1+0xD4/D8/DC`. | Alta |
| Funções que leem `pool[0]` em lógica de cena/câmera/fade | `FUN_8005B08C` (câmera/fade: pool ∩ `0x803D267C`/`0x803D26A4`/`0x805710EC`), `FUN_80071230` (init de cena), `FUN_8005B5A4` (transição) | Interseção calculada entre funções com xref a `0x804863D8` e às globais de câmera/guardas. `FUN_8005A814`/`FUN_8005A4F0` leem `pool[0]` para atualização, não fade. | Alta |
| Cadeia até o setter do mapa | `FUN_800A4914`, byte `0x8049912A` | Jump table `0x803524C0`: palavra `0x800A4E2C` em `0x803525E0` → índice `(0x120/4)=0x48`. Corpo: `stb r31,0xca(r3)` em `0x800A4E34` = ID 0x48. Chamador que passa `0x48`: **NÃO IDENTIFICADO** (20 sítios examinados não mostram `li r3,0x48`). | Alta para o ID; não identificado o chamador |
| Descarga | `FUN_80097798` | Chamada por `FUN_80071230` (`0x8007137C`) e outros; laço `for i=1..0x20` chamando `FUN_800A4500(i)`/`FUN_800A4490(i)` quando `FUN_800A74E4(-1,-1)==7`; também usa `DAT_8049912A != 0x21` para carregar cena. | Alta |
| Entidade de desenho | `FUN_8007C218` | `param_1+0x38 != 0` (modelo) e flag `+0x34 & 0x100` → callbacks `FUN_8007C164` (raguna) ou `FUN_8007BF90`. Instalados por `FUN_8007C250` em `+0x5C`. Raiz = `*(pool[0]+0x70)`; filhos em `+0x38`, passo `+0x3C` (0xC8 no caso Raguna), contagem `+0x34`. | Alta |
| Bit `0x10` em entidade `+0x34` | `FUN_8007B16C` | `|=0x10` / `&=0xFFEF`; chamado por `FUN_80089454`, `FUN_80089654`, `FUN_8014FD24` — **o jogo reescreve o bit a cada quadro** por culling/visibilidade. | Alta |
| Yaw em `FUN_80170644` | `0x80170644` | Não há `atan2`: usa `FUN_80262B10`/`FUN_80262704` (cosseno/seno) sobre ângulo derivado de índice `0..7` e constantes (`0x80574DF8`≈0.784, `0x80574CE4`=64.0, `0x80574D08`=0.5, `0x80574D04`=320.0, `0x80574DFC`=190.0); grava `+0x14` e `+0x10` para 8 subobjetos (`iVar10 += 0x174`). **Ângulo 0 e eixo frontal: NÃO IDENTIFICADOS.** | Alta para as funções; não identificado o zero |

## Carregamento de um slot da classe `FUN_8013DB70` como "Raguna"

**REFUTADO POR MEDIÇÃO/ESTÁTICO:** a leitura anterior "ID por slot = personagem
(0x803509A0)" está **refutada como escolha de personagem**. A tabela estática
`0x803509A0` (via `FUN_8007D13C`) fornece **ID de recurso/modelo** para os
loaders; a escolha do personagem vem da tabela **BSS `0x8049AFE0 + índice*0x38`**,
bytes `+0x55/+0x56`, resolvidos por `FUN_8007DAE8` e dispatch estático
`0x80350DD0`.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Resolvedor de personagem | `FUN_8007DAE8` (`0x8007DAE8`) | `lis r4,-0x7fb6; subi 0x5020` → `0x8049AFE0`; `mulli r0,r3,0x38`; `lbz r29,0x55(r4)`, `lbz r31,0x56(r4)` (`0x8007DB14/18`); se índice ≤0x20 usa tabela `0x80350DD0` (`lwzx`/`bctr`, `0x8007DB20..34`); devolve `r3 = r29` calculado dos bytes. | Alta (assembly) |
| Campo que escolhe personagem | bytes `+0x55`/`+0x56` de `0x8049AFE0+i*0x38` | `r31` (=+0x56) seleciona ramos `0x8007DB8C..0x8007DD28` (valores 1,2,3…0x54); `r29` (=+0x55) é ajustado por contexto (`DAT_80571158`, `FUN_8007D150`). | Alta para o campo; **qual valor é Raguna: NÃO IDENTIFICADO** sem leitura da BSS em execução. |
| Quem escreve a tabela BSS | `0x8049AFE0+i*0x38+0x55/+0x56` | `get_xrefs_to` nos bytes exatos retornou vazio; escritores de bytes vizinhos em `FUN_80082760` (`+0x57,+0x8F,…`); único leitor de `+0x55` encontrado: `FUN_80207A08` (`lbz r3,0x55(r3)` em `0x80207A58`). Escrita provavelmente por cópia em bloco de cena — **NÃO IDENTIFICADO**. | Alta para a ausência; hipótese para cópia |
| Helpers de ID (recurso, não personagem) | `FUN_8007D13C` = `0x803509A0 + i*4`; `FUN_8007DAD4` = `0x803369D8 + i*0x18` | decomp: `return param_1*4 + -0x7fcaf660` e `param_1*0x18 + -0x7fcc9628`. Usados por loaders (`FUN_800580A0/583C8/58DEC`). | Alta |
| Argumentos de `FUN_800A4260` | r3=slot, r4=float3 (posição; `cmpwi r4,0` em `0x800A426C`), r5=**`0x804890C8`** (constante, `lis/subi` em `0x800A42C4/D0`), r6..r10=contexto repassado | Assembly do próprio `FUN_800A4260`; chamadores: `FUN_80212A74` repassa 8 registros + slot + float3; `FUN_80213CFC` chama `FUN_80212A74` com **slot 9** fixo; `FUN_80218760` usa slot `*(param_9+0x64)` e float3 `*(param_9+0x68)`. | Alta |
| `r5 = 0x804890C8` | `FUN_80072D2C` `0x80072E7C..94` | `r26 = r5`; `lfs` de `r26+0/+4/+8` → `state+0x28/+0x2C/+0x30`. É um **vetor de 3 floats/default** copiado para o estado do slot; semântica (escala/rotação) **HIPÓTESE**. | Alta para a cópia |
| Caminhos de falha em `FUN_80072D2C` | `0x80072D2C` | se `+0x18 != 0` → retorno antecipado; slot `0x18` tem caminho especial; falha na checagem de lista (`DAT_8046B7EC`) → `LAB_80072D14`; `FUN_800580A0` retornando 0 → `+0x18=2`; retorno !=0 → `+0x18=1` e tenta `FUN_800583C8`/`FUN_80058DEC`; há chamada a `FUN_800A4490` (descarga) em `0x80072D78`. | Alta |
| I/O de disco | loaders `FUN_800580A0/583C8/58DEC` | Usam IDs das tabelas estáticas e estruturas em memória; chamados diretos são `FUN_80050DD4`, `FUN_80057A90`, `FUN_8007D114` etc. — **nenhum acesso direto a DVD/DI identificado**. Conclusão: **HIPÓTESE** de dados residentes carregados pela cena. | Alta para ausência; hipótese para origem |
| Ligação BSS ↔ render | `FUN_8005A414`, `DAT_80571140` | `FUN_8005A414` copia `pool[0]+0x04..+0x18` para `DAT_80571140+0x28..+0x3C`; as funções de update da classe do slot 7 (`FUN_800F35D4`, `FUN_8007C164`, `FUN_800938DC`, `FUN_800625B8`) **não contêm referência a `DAT_80571140` nem a `0x804B9DA0`** na decompilação. Logo o update não lê diretamente o ator lógico; risco de crash por ator lógico ausente: **NÃO IDENTIFICADO**. | Alta para ausência de leitura direta |
| Descarga | `FUN_800A4490` chamada em `0x80073340`, `0x80072D78`, `0x800A446C`, `0x8009780C` | `FUN_8009780C` é o laço `i=1..0x20`; `0x800A446C` repassa o slot de `FUN_800A4340`. **Nenhum sítio com slot 6 literal** — caminho que descarregue só o slot 6: **NÃO IDENTIFICADO**. | Alta |

## Correção da tabela de personagem e critério de carga (medição prevalecendo)

**REFUTADO POR MEDIÇÃO/ARITHMÉTICA:** a afirmação anterior de que os bytes
`+0x55/+0x56` ficam "dentro" da entrada de passo `0x38` de `0x8049AFE0` está
**refutada** (`0x55 > 0x38`). Fórmula correta, do assembly de
`FUN_8007DAE8`:

```
r4 = lis(-0x7fb6) - 0x5020 = 0x8049AFE0
r0 = r3 * 0x38                      (mulli r0,r3,0x38 em 0x8007DAFC)
r4 = 0x8049AFE0 + indice*0x38       (add r4,r4,r0 em 0x8007DB08)
byte_personagem = [0x8049AFE0 + indice*0x38 + 0x55]
                = [0x8049AFB5 + indice*0x38]      (0x8007DB14)
byte_variante  = [0x8049AFE0 + indice*0x38 + 0x56]
                = [0x8049AFB6 + indice*0x38]      (0x8007DB18)
```

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Escritores dos bytes | `FUN_800A4914` ID 0x3 → `stb r31,0x55(r3)` (`0x800A4A38`); ID 0x4 → `stb r31,0x56(r3)` (`0x800A4A50`) | Jump table `0x803524C0`: ID 0x3 → `0x800A4A28`, ID 0x4 → `0x800A4A40`. Ambos com `mulli r0,r29,0x38` + base `0x8049AFE0`. Chamadores com `li r3,0x3`/`0x4` em `0x8009AADC/AAF8` e `0x8009A804/A818`. `FUN_80082760` escreve bytes vizinhos (`+0x57,+0x8F,…`). | Alta |
| Tabela de dispatch | `0x80350DD0`, 33 ponteiros | Todas as entradas são blocos **dentro do próprio `FUN_8007DAE8`** (`0x8007DB38..0x8007DD28`), não funções separadas. Slot 0 → `0x8007DB38`; slot 7 → `0x8007DBFC`. Cada bloco calcula `r29` a partir dos dois bytes lidos e de contexto (`DAT_80571158`, `FUN_8007D150`). | Alta |
| O que `FUN_8007DAE8` devolve | `r3 = r29` (`0x8007DD30`) | Um **número de tipo/personagem** usado por `FUN_80072D2C` para escolher recursos (`FUN_8007DAD4`, `FUN_8007D13C`, loaders). Qual número é Raguna e qual é a vassoura do slot 0: **NÃO IDENTIFICADO** sem ler os bytes BSS. | Alta para o retorno; não identificado o mapeamento |
| Origem do slot em script | `FUN_80219058` / `FUN_80218830` | `iVar4 = FUN_80255A0C()` é a struct de comando; `+0x68` = slot (testado por `FUN_80074E90`), `+0x34` = personagem, `+0x8C` = flag, `+0x24/+0x28/+0x2C` = posição. `FUN_80218830` chama `FUN_80218760(dVar8,dVar9,...,iVar4,&local_28,local_38)`; `FUN_80218760` usa `param_9+0x64` como slot e `+0x68` como float3. **Opcode que "carrega slot X": NÃO IDENTIFICADO.** | Alta para os campos; opcode não identificado |
| `pool[0]` na câmera/fade | `FUN_8005A414`, `FUN_8005B08C` | `FUN_8005A414` copia `pool[0]+0x04..+0x18` para `DAT_80571140`; `FUN_8005B08C` chama virtual `+0x28` de `pool[0]` (`0x800555B4` → subobjeto em `+0xE0`) e grava em `param_1+0xD4/D8/DC`, além do fade em GXFIFO. Papel exato (líder/câmera/NPC comum): **HIPÓTESE**; medição mostra que afastá-lo >600 escurece a cena. | Alta para os acessos; papel hipotético |
| Update do slot 0 vs BSS | `FUN_80067984` = `+0xC` de `0x803500D0`; ator BSS vtable `0x803C66C4` | Vtables distintas; **não foi provado** que o ator BSS use `FUN_80067984`. NÃO IDENTIFICADO. | Alta para as vtables |
| **REFUTADO POR MEDIÇÃO:** "+0x18 == 0" = descarregado | slot 0 tem `+0x70 != 0` e `+0x18 = 0` | Carregado = `pool[i]+0x70 != 0` (medição). `+0x18` é estado de recurso, não sinônimo de carregado. Slots 1,2,9 com `+0x70 = 0`. | Alta (mediçao) |
| Quem seta `+0x70` | `FUN_800622F8` `0x800623B4` | `stw r3,0x70(r31)` com retorno de `FUN_8005854C` (nó da árvore). | Alta |
| Quem seta `+0x18` | `0x804866E4 + i*0x34 + 0x18` | `FUN_80072D2C` escreve 1/2, `FUN_800731EC` escreve 2, `FUN_80073544` zera. Slot 7 = 2 (pronto), slot 0 = 0 — razão da diferença: **NÃO IDENTIFICADO**. | Alta |

## IDs 3/4, script, r29 e descarga (última rodada)

**REFUTADO POR LEITURA DE ARQUIVO / ESTÁTICO:**
- "OS bytes `0x8049AFB5/0x8049AFB6` estão na lista de 53 variáveis sincronizadas":
  **não estão**. A lista em `rf_coop_toolkit/sync_variaveis.py` (cópia da janela A)
  usa o bloco `0x80499060 + offset` (ex.: `0x804990B5`, caso 0x5B) e globais
  `0x8049912A/2E/30/31`, `0x804991AC..BC`, `0x804928xx` — nenhum em
  `0x8049AFE0 + i*0x38`. Note a diferença **`0x804990B5` vs `0x8049AFB5`** (0x1F00).
- A cópia do sync nesta worktree tem só 11 variáveis; a cópia no repositório
  principal tem ~53 — não alterei nenhuma das duas.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| Faixa de índices da tabela de personagem | `0x8049AFB5 + i*0x38` | `FUN_8007DAE8`: `cmplwi r3,0x20` (`0x8007DAF4`) — dispatch só para i=0..32 (33 slots); acima disso retorna sem tabela. Setter aceita IDs 0..0x8A, mas os bytes de personagem são escritos com IDs 3/4. | Alta |
| IDs 3/4 do setter | `FUN_800A4914` `0x800A4A38` (+0x55), `0x800A4A50` (+0x56) | Jump table `0x803524C0`: ID 3 → `0x800A4A28`, ID 4 → `0x800A4A40`. Valor gravado vem de `r31` (parâmetro), nos chamadores `FUN_8009AA58` (`param_3==3/4` chama `FUN_800A7460()` = estado atual da cena/vila) e `FUN_8009A788` (switch `local_18` case 2/3 → IDs 3/4, valor `local_14[0]` decodificado por `FUN_8009A654`). | Alta |
| Contexto dos chamadores | `FUN_8009AA58` ← `FUN_8009ABD8` ← `FUN_80097EA8`; `FUN_8009A788` ← `FUN_8009AA58` | `FUN_8009ABD8` monta uma tabela de 7 handlers (índices 0..4) — é um registrador de comandos/variáveis de script. Contexto de escrita: **comando de script/variável**, não "nova partida" específica — **NÃO IDENTIFICADO** o momento exato. | Alta para a cadeia; hipótese para o momento |
| Comando de script | `FUN_80219058`, `FUN_80218830` | Struct de comando em `FUN_80255A0C()`: `+0x68`=slot, `+0x34`=personagem, `+0x8C`=flag, `+0x24..+0x2C`=posição. `FUN_80218830` chama `FUN_80218760(dVar8,dVar9,...,iVar4,&local_28,local_38)`. **Opcode específico "carrega personagem no slot": NÃO IDENTIFICADO.** Dados de script no disco: a extração contém só `header.bin`, `region.bin`, `sys/bi2.bin`, `boot.bin`, `fst.bin`, `main.dol` — **nenhum arquivo de script legível identificado** (somente descrição, nada copiado). | Alta para os campos; opcode não identificado |
| `r29` devolvido | `0x8007DD30` (`or r3,r29,r29`) | É um **código de tipo/personagem** derivado dos bytes `+0x55/+0x56`. Bloco 7 (`slot 7`, `0x8007DBFC`): r29(a=+0x55), r31(b=+0x56); a==0 → r29=b+0x26; a==1 → 0x25; a==2 → (b==3 ? 0x24 : 0x23); a>=3 → inalterado. Bloco 0 (`slot 0`, `0x8007DB38`): se a==0 e `DAT_805706EC==9` →4; senão se campo do modelo==2 →3; depois b: 0→inalterado, 1→1, 2→1, 3→2. **Valores exatos medidos: NÃO IDENTIFICADOS.** | Alta para a lógica dos blocos |
| Unicidade / descarga | `FUN_80097798`, `FUN_80072AC4`, `FUN_800A4490` | `FUN_80097798`: se `FUN_800A74E4(-1,-1)==7`, laço `i=1..0x20` chama `FUN_800A4500(i)`/`FUN_800A4490(i)` (descarga no fim de cena); fora isso usa `DAT_8049912A != 0x21` para carregar cena. `FUN_80072AC4` procura na lista `DAT_8046B7E4` uma entrada com `+0xAC == 0x4E` e compara contador `DAT_8046B7EC` — possível teste de presença/duplicata, mas **sem prova de que seja "personagem único"**. Nenhum teste de unicidade explícito entre dois slots com mesmo personagem: **NÃO IDENTIFICADO**. | Alta para o laço; hipótese para unicidade |

## Tempo/área, índice de cena e identidade do slot 0 (medição prevalecendo)

**REFUTADO POR MEDIÇÃO/ESTÁTICO:**
- "Bytes `0x8049AFB5/6` distinguem o personagem carregado": **refutado**. O
  slot 7 medido com `00 02` está carregado só na taverna e descarregado em casa
  e igreja, com os mesmos bytes. Os bytes não decidir nem carregamento nem,
  sozinhos, o personagem.
- "IDs 0x10/0x12 são área/sala em `0x80499060+offset`": **refutado**. Os casos
  do setter não escrevem nesse bloco.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| IDs 0x10/0x12 do setter | jump `0x803524C0`: ID 0x10 → `0x800A4A74`, ID 0x12 → `0x800A4A90` | Cases fazem `rlwinm` do byte do valor e chamam `FUN_800A45E4` → `FUN_80080F48`, que grava `DAT_80492825/24/23/22/21` (u8 cada) — componentes de **hora/data**, não área/sala, e não `0x80499060+offset`. | Alta (assembly + decomp) |
| Getters 0x10/0x12 | `FUN_800A5160`/`FUN_800A51D0` → `FUN_800AC3D4`/`FUN_800AC3F8` → `FUN_80081034`/`FUN_80081094` | `FUN_80081034`: usa `DAT_80492821` com ajuste de `DAT_80492822*6 + DAT_80492823 + 1` e `DAT_80492824`; `FUN_80081094`: `(DAT_80492823 + DAT_80492822*6 + 1)&0xff`, retorna `0x1E` se <2. Ambos **u8**. | Alta |
| `FUN_800A74E4(a,b)` devolve | índice de `FUN_80118E24` | Se a/b <0, usa `FUN_800A51F8(0x10,-1)` e `(0x12,-1)`; procura par `(byte0,byte1)` na tabela de pares de `FUN_80118CD8` (base `0x804BC118`, entrada `0x18`), retornando `i` (ou -1). É um **índice de agenda de cena/horário**, não ID de mapa. Quais índices = casa/exterior/igreja/taverna: **NÃO IDENTIFICADO** (tabela em BSS). | Alta para o mecanismo |
| Comparação com 7 em `FUN_80097798` | `FUN_80097798` | `if (FUN_800A74E4(-1,-1)==7)` → laço `i=1..0x20` descarrega slots. Ou seja, **índice 7 da agenda dispara descarga geral**; não é o "slot 7". Este é o sentido de "7" — hipótese forte, mas **NÃO IDENTIFICADO** o nome da cena. | Alta para o laço; hipótese para o rótulo |
| Quem carrega/descarrega slot 7 | nenhum sítio com literal 7 em `FUN_800A4260`/`FUN_800A4490` | Caminhos genéricos: `FUN_8013DF88` chama `FUN_800A4340(DAT_8049912E,0)` (slot vem do global escrito pelo setter ID 0x4B); descarga em `FUN_800A4490` (`0x80073340`, `0x80072D78`, `0x800A446C`, `0x8009780C`). **NÃO IDENTIFICADO** qual cena/escritor escolhe 7. Raguna aparece em casa com slot 7 descarregado: **NÃO IDENTIFICADO** o desenho alternativo (provável ator BSS `0x804B9DA0`). | Alta para a ausência; não identificado o mecanismo |
| Identidade real do slot 0 | bloco 0 de `FUN_8007DAE8` (`0x8007DB38`) | Mesmo com bytes `00 02`, o bloco 0 lê `r30 = -0x7f58(r13)` (global `DAT_805706EC`, sem xref direta) e `lis r3,-0x7fb9; subi 0x2738` → `0x8046D8C8` (gerenciador de cena), `lwz 0x4150(r3)`/passo `0x4150` → entrada de cena, chama `FUN_8007D150(entrada)` e usa `+4`. Logo o personagem do slot 0 é decidido por **dados de cena**, não só pelos bytes. | Alta para as instruções; HIPÓTESE para a semântica de `+4` |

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

Sondas acrescentadas nesta rodada:

- **Breakpoint (não watchpoint) na entrada de `FUN_80031520` (`0x80031520`)**
  e em `FUN_800315c0` (`0x800315c0`): ler `r3` e `r4` no PC. É a forma direta
  de confirmar raiz vs. matriz.
- **Matriz do ator do jogador em BSS** (`base 0x804B9DA0`):
  X `0x804B9DEC`, Y `0x804B9DFC`, Z `0x804B9E0C` (ator+`0x4C/+0x5C/+0x6C`).
- **Matriz do ator do slot 7 em MEM2** (`base 0x929EA3A0`, valor da sua sessão):
  X `0x929EA3EC`, Y `0x929EA3FC`, Z `0x929EA40C`.
- **Destino da cópia**: raiz `0x92A020C0` (matriz em `+0x00..+0x30`);
  filho 72 `0x92A05990`, X em `0x92A0599C`.
- **Slots do grupo "mesmo construtor do slot 7"** (entradas do pool,
  `0x804863D8 + i*4`): slot 1 `0x804863DC`, slot 13 `0x8048640C`,
  slot 14 `0x80486410` (outro construtor), slot 29 `0x8048644C`,
  slot 30 `0x80486450` (terceiro construtor), slot 32 `0x80486458`.
- **Carregador de recursos por slot**: breakpoint em `0x80072D2C` com
  `r3` = índice; conferir o ID 16-bit lido em `FUN_8007D13C` e o valor gravado
  em `0x804866E4 + slot*0x34 + 0x4/+0xC/+0x14/+0x18`.

Perguntas curtas:
- Em `0x80031520`, `r3` é `0x92A020C0` e `r4` é `ator+0x40` no quadro em que o
  Raguna anda? Se o hook da Janela A trocar apenas `r4`, o boneco se move?
- Os floats em `ator+0x4C/+0x5C/+0x6C` são X/Y/Z (nesta ordem)? Confirmar
  comparando com `0x804B9F14` (trio X/Y/Z conhecido).
- O NPC fantoche escolhido está em qual dos quatro grupos de vtable
  (`0x803500D0`, `0x80363E80`, `0x80351608`, `0x80378F60`)?
- As entradas dos slots 1–13 e 14–29 viram NPCs da cidade? (classificação é
  hipótese; só a medição pode dizer.)
- No despachante, a flag `0x3010` e a palavra global `0x803C1C90` explicam por
  que um NPC distante some? Não há teste de distância no código.

Sondas da terceira rodada:

- **Watchpoint de escrita em `0x803C1C90`** para ver quem muda o "foco" e em
  que momento (clear em `0x80045018`, set em `0x800450BC`).
- **Watchpoint de escrita na flag da entidade `+0x34`** do NPC fantoche
  (endereço = entidade + `0x34`) para descobrir de onde vem o bit `0x2`.
- **Breakpoint em `FUN_80070BE4` (`0x80070BE4`)** com watchpoint de escrita em
  `ator+0x40`: confirmar que o valor escrito pelo mod é sobrescrito no mesmo
  quadro. Se for, mover o hook para `r4` em `FUN_80031520` (`0x80031520`).
- **Breakpoint em `FUN_800A4260` (`0x800A4260`)** com `r3` = slot; ler
  `0x804866E4 + slot*0x34 + 0x18` antes e depois (0 → carregado).
- **Leitura direta do ID**: `0x803509A0 + 7*4` = `0x803509BC` (palavra
  `0x00030003` → ID 16-bit 3); slot 6 em `0x803509B8` tem o mesmo ID.

Perguntas curtas da terceira rodada:
- O ID 3 (slot 7) é realmente o modelo do Raguna? O slot 6 usa o mesmo modelo?
- Vale mais carregar um slot com `+0x18==0` via `FUN_800A4260(slot, ...)` do que
  tentar reaproveitar o slot 8?
- O override em `+0x40`some no frame seguinte? (Evidência estática diz sim.)

Sondas da quarta rodada:

- Breakpoint em `FUN_800A4260` (`0x800A4260`): ler `r3` (slot), `r4` (float3
  ou 0) e, na volta, `0x804866E4 + slot*0x34 + 0x18` (0 → 1/2).
- Breakpoint em `FUN_80218760` (`0x80218760`) e leitura de `param_9+0x64`:
  é ali que vem o índice 6 ou 7? Confirmar se os dois slots são carregados
  juntos numa troca de cena.
- Watchpoint de escrita em `0x804863F0` (entrada do pool do slot 6) e no
  estado `0x8048681C` (`0x804866E4 + 6*0x34`).
- Watchpoint em `entidade+0x34` do filho `0x92A05990` (= `0x92A059C4`):
  confirmar que a palavra é `0x31360200` e que o `lhz` lê `0x3136` (passa no
  teste `0x3010`). Se falhar, verificar `FUN_80031774` vs `FUN_800317E0`.
- Watchpoint em `ator+0x1C/+0x20/+0x24` (jogador `0x804B9DBC/C0/C4`) e em
  `ator+0x84/+0x88/+0x8C` (`0x804B9E24/28/2C`): são a fonte real que realimenta
  `+0x40` e `+4/+8/+0xC`.

Perguntas curtas da quarta rodada:
- `FUN_800A4260(6, ...)` e `FUN_800A4260(7, ...)` são chamados no mesmo instante?
  O slot 6 é cópia do Raguna ou outro personagem com o mesmo modelo?
- O teste `0x3010` passa no filho 72 quando se lê a meia-palavra `0x3136`?
- Se o mod escrever `+0x1C/+0x20/+0x24` em vez de `+0x40`, a posição do
  fantoche persiste depois de `FUN_8006454c` reconstruir a matriz?

Sondas da quinta rodada:

- **Breakpoint em `FUN_8006454C` (`0x8006454C`)** com watchpoint em
  `ator+0xE0` (ponteiro) e `ator+0xE4` (índice): é esse par que escolhe o
  caminho com `+0x84..`/`+0xE8..`?
- **Breakpoint em `FUN_802337A0` (`0x802337A0`)**: ler `r3`, `r4`, `r5` — `r5`
  é sempre `ator+0x40` ou alguma vez `ator+0x1C`? Isso fecha a dúvida sobre quem
  escreve `+0x1C/+0x20/+0x24`.
- **Slot 0**: watchpoint na entrada do pool `0x804863D8` e no estado
  `0x804866E4`; confirmar que não é apagado quando `FUN_80097798` roda.
- **Breakpoint em `FUN_80072D2C` (`0x80072D2C`)**: ler `r4` e `r5` como 3 floats
  cada; comparar os dois trios gravados em `state+0x1C` e `state+0x28`.

Perguntas curtas da quinta rodada:
- `FUN_8006454C` roda para o ator do jogador (vtable runtime `0x803C66C4`) ou
  também para os atores das classes `0x803500D0`/`0x80363E80`?
- O slot 0 é câmera, companheiro ou apenas o "mundo"? Nenhuma string ligada ao
  construtor `FUN_80066204` foi encontrada.
- `r4` de `FUN_800A4260` é posição de spawn? `r5=0x804890C8` é escala/rotação?

Sondas da sexta rodada:

- **Watchpoint de escrita em `ator+0x4/+0x8/+0xC`** (jogador
  `0x804B9DA4/A8/AC`) com breakpoint em `FUN_8006454C` (`0x8006454C`) para
  separar "cache da matriz" de "posição autoritativa".
- **Breakpoint em `FUN_8008D864` (`0x8008D864`)**: ler `param_1+0x4`, `+0xC..0x14`,
  `+0x48`, `+0x50..0x58` — confirmar se é reset de matriz de uma grade de
  objetos (mapa) e se o ator do Raguna passa por ali.
- **Vtables estáticas** `0x8034FF48`, `0x80350E58`, `0x8035BD28`, `0x803785D0`
  e a outra tabela em `0x803723DC`: inspecionar em runtime para saber a que
  classes pertencem (não há símbolos no DOL).
- **Slot 0**: observar `FUN_80067984` (`0x80067984`) em execução e o valor da
  vtable runtime em `ator+0` — é o objeto do jogador, da câmera ou do mundo?

Perguntas curtas da sexta rodada:
- `FUN_8006454C` é método da vtable runtime `0x803C66C4` (jogador)? A busca
  estática só encontrou sua palavra em `0x8034FF48` e em `.data1`.
- Quem chama `FUN_80180028`/`FUN_801AE660` (0 chamadores estáticos) — são
  métodos de vtable runtime de física/colisão?
- O que é a grade de objetos de `0x9C` bytes que `FUN_800901E8` percorre?

Sondas da sétima rodada:

- **Watchpoint de escrita em `0x8049912A`** (1 byte) ao trocar de mapa: confirma
  que é o ID de área e quem o escreve (`FUN_800A4914`, ID 0x48).
- **Watchpoint em `ator+0x14`** (jogador `0x804B9DB4`) para confirmar que é o
  yaw e que `FUN_80233A2C` o consome com `'y'`.
- **Breakpoint em `FUN_80067984` (`0x80067984`)** lendo `[0xA4]`, `[0x282..0x285]`
  e `FUN_8010A794`'s `param_2` (0x424/0x425) — identificar "parado" vs "andar".
- **Watchpoint em `entidade+0x34`** (filho `0x92A059C4`) ao chamar
  `FUN_8014FD24(obj,0/1,id)` — confirmar que o bit `0x10` esconde/mostra.

Perguntas curtas da sétima rodada:
- `DAT_8049912A` muda no GDB exatamente na troca de mapa? Qual valor significa
  "sem mapa" (0x21)?
- O yaw do slot 0 está em `+0x14` e a posição em `+0x1C/+0x20/+0x24`?
- Qual estado `[0xA4]` corresponde a andar e qual a parado?
- Chamar `FUN_8014FD24` com `param_2=0` esconde o puppet sem afetar o corpo real?

Sondas da oitava rodada (correção):

- **Não usar `ator+0x1C/+0x20/+0x24` como alvo do hook** — refutado por medição.
  Confirmar em `FUN_802337A0` (`0x802337A0`) que o valor é `(1,1,1)` e que a
  matriz em `ator+0x40` é o destino da multiplicação.
- **Yaw**: watchpoint em `ator+0x10/+0x14/+0x18` (jogador
  `0x804B9DB0/4/8`) e breakpoint em `FUN_80233A2C` (`0x80233A2C`) para conferir
  os eixos x/y/z.
- **Limite de queda**: breakpoint em `0x80067A60` e leitura do float em
  `param_9[0x1c]+0x54` quando cruza `10.0`; ver se há teleporte/reset.
- **Animação**: escrever `0x12` em `ator+0x290` e observar se
  `FUN_8006C388`/`FUN_800C0808` revertem; medir `obj[0x44]` (byte `+0x110`).

Perguntas curtas da oitava rodada:
- `+0x1C/+0x20/+0x24` é `(1,1,1)` fixo em todos os quadros?
- O limite `10.0` em `FUN_80067984` é altura mínima (queda) ou outra métrica?
- `obj[0x44]` é velocidade, input ou estado de cutscene? Forçar `0x12` gruda?

Sondas da correção por medição:

- **Watchpoint de escrita em `ator+0x84`** (jogador `0x804B9E24`, Raguna MEM2
  `0x929EA424`): confirmar que é a posição autoritativa e que `+0x04`
  (`0x804B9DA4`) é apenas cache.
- **Watchpoint em `ator+0x14`** (jogador `0x804B9DB4`) para testar se um
  override de yaw sobrevive: `FUN_8006454C` lê em `0x80064670` e regrava
  normalizado em `0x80064AAC`.
- **Breakpoint em `0x800623B4`** (`FUN_800622F8`): confirmar que `r3` (retorno
  de `FUN_8005854C`) é o ponteiro gravado em `ator+0x70`.
- **Watchpoint em `ator+0x948`** (jogador BSS `0x804BA6E8`): observar o clamp
  com 50.0/π em `0x80067C20` quando Y ≈ 231 e a tela fica preta.
- **Watchpoint em `0x8049912A`, `0x8049912E`, `0x80499130`, `0x80499131`**
  durante troca de cena/cutscene: distinguir mapa de "tipo de cena".

Perguntas curtas finais:
- O hook em `0x8006454C` deve escrever `+0x84..` (autoritativo) e não `+0x40`?
- Escrever só `+0x14` gira o corpo sem a IA reverter no mesmo quadro?
- `+0x948` com 50.0/π está ligado à tela preta em Y≈231?
- `0x8049912E` (0x1E/0x1F) distingue interior/exterior ou cutscene?

Sondas finais (endereços exatos):

- `0x804B9F14` — watchpoint de leitura/escrita: confirmar papel de `+0x174`
  (medido X=Y=153.305, não é posição).
- `0x8049912A` — watchpoint de escrita/leitura: confirmar mudança de área e o
  significado de `0x21` neste save state (hipótese "sem mapa" refutada).
- `0x804B9E24` / `0x929EA424` — watchpoint em `+0x84` (posição autoritativa)
  e `0x804B9DA4` / `0x929EA3A4` (`+0x04`, cache).
- `0x80062890/98/A0` e `0x800628D0/D8/E0` — breakpoint/watchpoint para ver
  `FUN_800625B8` gravando posição e cache no mesmo quadro.
- `0x804B9DB4` (`+0x14`) — testar override de yaw e a normalização em
  `0x80064AAC`.
- `0x803D267C/2680/2684` e `0x803D270C/2710/2714` — observar câmera;
  `DAT_CC008000` (GXFIFO) e `DAT_805710EC` para o fade de tela preta.

Perguntas curtas:
- `FUN_800625B8` roda para o slot 0 (além do slot 7)? Qual é o chamador exato?
- Qual é o eixo frontal do modelo e o intervalo final do yaw após `0x80064AAC`?
- A entidade testada em `0x80031820` é o nó em `ator+0x70` ou um filho dele?
- A tela preta em Y≈231 vem de `FUN_8005B08C`/GXFIFO ou de `DAT_8049912A`?

Sondas desta rodada (endereços exatos):

- `0x805710EC` e `0x803D26A4` — watchpoints de escrita ao empurrar `pool[0]`
  além de ~600 unidades; ver quem muda e se o valor fica preso após parar o
  override (medição: escurecimento persistente).
- `0x800555B4` — breakpoint para confirmar o stub do virtual `+0x28` da vtable
  `0x803500D0` e o subobjeto em `pool[0]+0xE0`.
- `0x800A4E34` — breakpoint no setter ID 0x48 (`DAT_8049912A`) e watchpoint em
  `0x8049912A` na troca de área.
- `0x8007C250` / `FUN_8007C218` (`0x8007C218`) — localizar a entidade com
  `+0x38 != 0` e callback `+0x5C = FUN_8007C164`; nela, observar `+0x34` e
  testar `&= 0xFFEF` para esconder (o jogo reescreve por `FUN_8007B16C`).
- `0x80170644` — observar os floats `+0x78/+0x7C/+0x14/+0x10` dos 8 subobjetos
  para achar o ângulo 0 e o eixo frontal.

Perguntas curtas:
- A transição que seta `DAT_805710EC`/`DAT_803D26A4` compara posição de
  `pool[0]` com algum limite de área? (estaticamente NÃO IDENTIFICADO)
- Qual chamador passa ID 0x48 a `FUN_800A4914`?
- O bit 0x10 em `entidade+0x34` sobrevive a um quadro após `FUN_8007B16C`?

Sondas para carregar slot da classe de Raguna (endereços exatos):

- `0x8049AFE0 + slot*0x38 + 0x55` e `+0x56` — watchpoint de leitura/escrita:
  descobrir qual par de bytes identifica Raguna (e quem os grava na carga de cena).
- `0x80350DD0 + slot*4` — tabela de dispatch usada por `FUN_8007DAE8`.
- `0x804890C8` — watchpoint de leitura: segundo vetor passado em r5 a
  `FUN_80072D2C` e copiado para `state+0x28..+0x30`.
- `0x80072D2C` — breakpoint com r3=slot para observar retornos dos loaders
  (`FUN_800580A0/583C8/58DEC`) e se algo faz I/O de disco.
- `0x8005A414` / `DAT_80571140` — observar se o update do slot 7 lê o ator
  lógico BSS `0x804B9DA0` (estaticamente não encontrado).
- `0x800A4490` — watchpoint de chamada com slot 6 para ver se há descarga
  isolada (cena, cutscene, sono).

Perguntas curtas:
- Qual valor de `+0x56` em `0x8049AFE0+i*0x38` corresponde a Raguna?
- `r5=0x804890C8` é escala ou rotação inicial do slot carregado?
- Um slot da classe `FUN_8013DB70` sem ator lógico BSS chega a atualizar ou
  faults em `FUN_800938DC`/`FUN_800625B8`?

Quatro sondas finais (endereços exatos):

1. `0x8049AFB5` e `0x8049AFB6` (slot 7: `+7*0x38` → `0x8049B15D/15E`) — ler
   os dois bytes de personagem e comparar com o slot 0 (`0x8049AFB5/B6`).
2. `0x8007DAE8` — breakpoint com r3=7 e r3=0; anotar o `r29` devolvido e o
   bloco de `0x80350DD0` usado.
3. `0x80219058` — observar a struct de comando de script e o campo `+0x68`
   (slot) / `+0x34` (personagem) no comando que carrega um slot.
4. `0x804B9F10` (ator lógico BSS `+0x70`) e `0x804B9F14` — confirmar se o
   update de `FUN_80067984` pertence ao ator BSS ou só ao ator do pool.

Quatro sondas desta rodada (endereços exatos):

1. `0x8049AFB5`/`0x8049AFB6` e `0x8049B15D`/`0x8049B15E` — ler os bytes de
   personagem dos slots 0 e 7.
2. `0x8007DBFC` (bloco 7) e `0x8007DB38` (bloco 0) — breakpoints para obter
   o `r29` exato de cada personagem.
3. `0x8009AADC`/`0x8009AAF8` — observar o valor gravado pelos IDs 3/4 do setter
   (origem `FUN_800A7460`).
4. `0x8009ABD8` / `FUN_8009A8D0` — identificar o opcode de comando que dispara
   `FUN_8009AA58` (setter de variável/personagem).

Quatro sondas finais (endereços exatos):

1. `0x80492821..0x80492825` — observar os bytes de hora/data usados pelos
   getters 0x10/0x12 em cada uma das três cenas medidas.
2. `0x804BC118` — ler a tabela de pares `(u8,u8)` e o índice devolvido por
   `FUN_800A74E4(-1,-1)` em casa/igreja/taverna (testar se taverna ≠ 7).
3. `0x8049912E` — watchpoint de escrita: quem escolhe o slot passado a
   `FUN_800A4340` e por que ele é 7 só na taverna.
4. `0x8046D8C8` — observar a entrada de cena lida pelo bloco 0 de
   `FUN_8007DAE8` (`+0x4150` passo) e o valor de `FUN_8007D150(entrada)+4`.
