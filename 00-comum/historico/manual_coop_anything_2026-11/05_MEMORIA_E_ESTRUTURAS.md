# 05 — Memória e estruturas do RFF

Todos os endereços abaixo vêm de `00-comum/historico/janela-b-estatica/achados_estaticos.md`, `00-comum/historico/janela-b-estatica/RELATORIO_ARQUITETURA.md`, `00-comum/historico/janela-b-estatica/RELATORIO_SEGUNDO_ATOR.md`, `AGENTS.md` e `RESUMO_FINAL.md` do nosso projeto. **Nenhum foi inventado para este manual.** Quando a origem é uma sessão com Dolphin, indico "medido"; quando vem de Ghidra, indico "estático".

## 1. Identidade e arquivos (FATO)

| Item | Valor |
|---|---|
| Jogo | Rune Factory Frontier, Wii NTSC-U, RUFEMV, Disco 1 Rev 0 |
| Emulador usado nas medições | Dolphin 2609b (write-ups externos usam 2609a) |
| Executável | `sys/main.dol`, 3.803.104 bytes |
| Sem símbolos | Não há `.map`, `.sym`, `.elf`, `.rel`, `.arc`, `.arg`, `.rso`, `.lst`, `.nm` no disco extraído |
| Programa Ghidra | `RFF.gpr`, 13.232 funções, `PowerPC:BE:32:Gekko_Broadway`, image base `0x80000000` |
| Disco | Não foi modificado, copiado para distribuição nem tocado neste estudo |

## 2. Mapa de endereços mais usados (FATO)

### Input

| Endereço | Significado | Origem |
|---|---|---|
| `0x80043290` | `ReadAllControllerChannels` — percorre os 4 canais por frame | estático |
| `0x800432C8` | `li r27,0` original; patch `3B600001` desloca para canais 1..4 (desligado) | estático |
| `0x800432E4` | `KPADRead(chan, buf, 16)` (`bl 0x802BA63C`) | estático |
| `0x802BA63C` | `KPADReadControllerSamples` — amostras de 132 bytes | estático |
| `0x8027A174` | `ProbeControllerType`, provável `WPADProbe` (**HIPÓTESE**) | estático |
| `0x803BF6E8` | buffers `KPADStatus`: 16 amostras de 132 bytes por canal, passo `0x954` | estático + medido |
| `0x803BF74C` | `r28+0x64` = analógico Y da amostra 0, canal 0 | medido |
| `0x803BFF2C` | struct de input do canal 0 (0x10C bytes) | estático |
| `0x803C0880` | struct de input do canal 1 (`0x803BFF2C + 0x954`) | estático, corrigido |
| `0x80043C20` | `GetPlayerInputStruct(i)`, i = 0..3 | estático |
| `0x800A8474` | `RefreshPlayerInputPointers` | estático |
| `0x805711C8` | índice do jogador ativo (medido: 0; escrito uma vez por `FUN_800A8424`) | medido |
| `0x805711CC` | ponteiro único da struct de input usada pelo jogo | medido |
| `0x803541C0..CC` | ponteiros de botões/analógicos ativados conforme `dev_type` | estático |
| `0x800A86F0` | conversor analógico → bits direcionais (`FUN_800A86F0`) | breakpoint |

### Ator do jogador

| Endereço | Significado | Origem |
|---|---|---|
| `0x804B9DA0` | base da struct do ator do jogador, BSS, vtable `0x803C66C4` | estático + medido |
| `0x804B9F14` | ator `+0x174`: posição X/Y/Z usada pelos nossos scripts | medido |
| `0x804B9DEC/+DFC/+E0C` | ator `+0x4C/+0x5C/+0x6C`: translado da matriz | estático |
| `0x804B9F94` | ator `+0x1F4`: posição de desenho viva (reescrita a cada frame) | medido |
| `0x804B9F10` | ator `+0x70`: ponteiro da raiz da árvore (**escritor não identificado**) | estático |
| `0x807B7FDC` | saída de câmera/vértice transformado — **não é posição** | medido |
| `0x804B9DA0+0x254` | campo de estado (0,1,2,3 observados) | estático |
| `0x804B9DA0+0x26C` | 12 callbacks | estático |
| `0x804B9DA0+0x290` | word `0xA4` / estado de animação `0x11`/`0x12` | estático |
| `0x804BB6E0` | mesma vtable, mas é sub-objeto que aponta de volta para `0x804B9DA0` | estático |

### Fábrica, pool e tabelas

| Endereço | Significado | Origem |
|---|---|---|
| `0x8005C648` | init de cena | estático |
| `0x80071230` | fábrica: zera pool e estado, chama construtores | estático |
| `0x800716F4` | laço dos 33 construtores | estático |
| `0x803502D0` | tabela de 33 ponteiros de construtor | estático |
| `0x804863D8` | pool de ponteiros, passo 4, 33 entradas | estático |
| `0x804863F4` | entrada 7 do pool (`base + 7*4`) | estático |
| `0x804866E4` | tabela paralela de estado, passo `0x34`, 33 entradas | estático |
| `0x80486850` | estado do slot 7 (`0x804866E4 + 7*0x34`) | estático |
| `0x803509A0` | tabela de IDs de recurso, passo 4, lida como 16 bits | estático |
| `0x803369D8` | tabela usada por `FUN_8007DAD4`, passo `0x18` | estático |
| `0x8049AFE0` | tabela runtime de dados de aldeão/slot, passo `0x38` | estático |
| `0x8049AFB5/0x8049AFB6` | bytes de personagem (`+0x55/+0x56`); `00 02` em slots descarregados | estático + medido |
| `0x800A4914` | setter central de variáveis (IDs 0..138, jump table em `0x803524C0`) | estático |
| `0x800A4260` | carrega slot com `+0x18==0` | estático |
| `0x80072D2C` | carregador por slot; transições `+0x18`: 0 → 1 → 2 | estático |
| `0x800A4490` | descarga de slot | estático |

### Árvore e desenho

| Endereço | Significado | Origem |
|---|---|---|
| `0x80031268` | montagem da lista de entidades visíveis | estático |
| `0x80031520` | copia matriz de 0x30 bytes e percorre filhos | estático |
| `0x800315C0` | chamador de `FUN_80031520` quando `+0x32` é 1 ou 2 | estático |
| `0x800317E0` | despachante: exige flags `0x3010` e chama callback em `+0x5C` | estático |
| `0x80031878` | `bctrl` do callback | estático |
| `0x8007C164` | callback de desenho que recebeu o Raguna (`r4 = 0x92A05990` na sessão) | medido via stub |
| `0x803C1C90` | global de checagem de visibilidade | estático |

### Variáveis de progresso

| Endereço | Significado | Origem |
|---|---|---|
| `0x80499060` | base do bloco de variáveis do jogador | estático |
| `0x80499090` | ouro (teste C escreveu 424242) | estático + injetado |
| `0x80499094` | bitfield de ferramentas | estático |
| `0x804991AC..` | 5 valores confirmados em `FUN_800A4858` | estático |
| `0x8049912E` | slot usado por `FUN_8013DF88` via `FUN_800A4340`; escrito pelo setter ID `0x4B` | estático |
| `0x8049912A` | valor `33` (`0x21`) nos três estados medidos; semântica não confirmada | medido |
| `0x80492824/25` | u8 de tempo/data via `FUN_800A45E4` → `FUN_80080F48` (**não são área/room**) | estático, corrigido |
| `0x80492B9C..BBC` | 9 entradas de 4 bytes; papel "runeys por área" é **HIPÓTESE** | estático |

**Atenção (FATO):** `0x804990B5` da lista de sync **não** é `0x8049AFB5`. A diferença é `0x1F00`. São estruturas distintas.

## 3. Estrutura do ator: o que é fato e o que é armadilha

### Fato (medido)

- `0x804B9DA0` é BSS (endereço fixo entre sessões) e contém vtable `0x803C66C4` em `+0`.
- `+0x174` = `0x804B9F14` é a posição usada por `coop_funcionando.py` e por `coop_bridge.py --seguir-ator`.
- Ao andar em linha reta, `0x804B9F14` variou Z `43.48 → -5.55` e Y `151.0 → 150.4` — é a posição autoritativa para os nossos fins.
- `+0x1F4` = `0x804B9F94` foi de `(213,1,163)` para `(438,1,216)` com o jogador andando; escrever nele é reescrito no frame seguinte.

### Armadilhas já documentadas (FATO)

1. `+0x1C/+0x20/+0x24` **não são posição**: o valor medido é `(1,1,1)` e não há escritas nesses campos. As linhas antigas que diziam o contrário foram invalidadas no próprio `achados_estaticos.md`. São fatores de transformação lidos por `FUN_802337A0`.
2. `0x807B7FDC` **não é posição**: breakpoint de escrita parou em `0x80038FA8` (`psq_st f27,0x8(r4)`), dentro de `FUN_80038EC8`, transformação de vértices para render. É espelho de câmera.
3. Ring buffers de histórico (`0x807B63D8`, `0x807B7180`, `0x807B3E40`) acompanham o movimento, mas são cópias passivas, não a struct do ator.
4. `0x804A8940` **não é NPC**: seguir os ponteiros chegou a strings UTF-16BE (`Two-handed Sword 21`, `Spear`, `Lance`, `Halberd`, `Heavy Lance`). É struct de item/arma. O "puppet" que move esse endereço move um marcador, não cria personagem.
5. `FUN_80070BE4` não faz read-modify-write em `+0x40`: um override escrito na matriz do ator é recalculado e perdido no próximo update.
6. Heap não é estável: `0x92A05990`, `0x929EA410`, `0x80479A80` mudam entre sessões.

## 4. Cadeia de criação (FATO estático)

```
FUN_8005C648 (init de cena)
 └─ FUN_80071230
     ├─ zera 33 ponteiros em 0x804863D8
     ├─ FUN_80073544(i), i=0..32 → zera estado em 0x804866E4+i*0x34
     ├─ inicializa sistemas/globais
     ├─ FUN_800716F4
     │   └─ para i=0..32: chama PTR_LAB_803502d0[i](...,0x80480000)
     │       ├─ cada bloco: FUN_80040DB8 → FUN_80094E80 → FUN_80040CD8
     │       ├─ última chamada define o grupo/vtable
     │       └─ grava ponteiro retornado em 0x804863D8+i*4
     └─ FUN_80097798 (carga de cena) → FUN_80072D2C por slot
                                      → loaders de recurso
                                      → estado +0x18 = 1/2
```

**Grupos de construtor (FATO):** slot 0 usa `FUN_80066204` (vtable `0x803500D0`); slots 1..13 usam `FUN_8013DB70` (vtable `0x80363E80`); slots 14..29 e 32 usam `FUN_800934F4` (vtable `0x80351608`); slots 30..31 usam `FUN_802228B0` (vtable `0x80378F60`).

**Transições de estado (FATO):** em `FUN_80072D2C`, se `+0x18==0` carrega; `FUN_800580A0` retornando 0 coloca `+0x18=2`; retornando diferente de 0 coloca `+0x18=1` e `+0x0=1`, depois `FUN_800583C8` e `FUN_80058DEC` marcam `+0x10` e `+0x8`. `FUN_800731EC` promove 1 → 2 quando os três campos chegam a 2.

**Critério de "slot livre" (HIPÓTESE):** o iterador `FUN_800731EC` verifica quatro campos da tabela paralela, não `+0x254` do ator. Não foi encontrado nenhum alocador que leia `+0x254` dentro de um laço de 33 entradas.

## 5. O que sincronizar e o que não sincronizar (PROPOSTA)

**Sincronizar (já em parte implementado):**
- variáveis de progresso do bloco `0x80499060` via eventos do setter `FUN_800A4914`;
- posição/direção do jogador remoto via `0x804B9F14` no guest (já funciona para transições);
- flags de cena/estado com merge e detecção de carga (padrão do `ss-coop`: uma limpeza massiva de flags é tratada como load).

**Não sincronizar como memória bruta:**
- matriz `+0x40..+0x6C` (recalculada);
- vértice `0x807B7FDC` (câmera);
- ring buffers de histórico;
- endereços de heap (instáveis entre sessões);
- struct de item em `0x804A8940`.

**Ainda sem dono definido:** inimigos, NPCs e objetos do mundo. O playbook recomenda host autoritativo com epochs — ver capítulo 07.

## 6. Lacunas que impedem o segundo Raguna (FATO + HIPÓTESE)

Do `RELATORIO_ARQUITETURA.md`, seção F:

1. **`ator+0x70` sem escritor identificado:** sem a raiz da árvore, `FUN_8006454C`/`FUN_80031520` não têm onde copiar a matriz. É o bloqueio nº 1.
2. **Registro no sistema de atualização:** `FUN_8005A814` não itera o pool inteiro; um segundo objeto precisa entrar em uma lista ligada ou ser chamado explicitamente.
3. **Árvore de desenho:** é preciso criar raiz/filhos com `FUN_80031268`/`FUN_80040040`.
4. **Controle:** `DAT_805711C8`/`DAT_805711CC` são globais de jogador único; não há campo por ator que associe Wiimote.
5. **Estado/identidade:** `+0x254`, `+0x290`, `+0x26C` e IDs de recurso precisam ser inicializados; dois objetos compartilhando ID 3 não garante animação própria.
6. **Descarga global:** `FUN_80097798` descarrega slots 1..32 em troca de cena; um segundo Raguna precisa sobreviver ou ser recarregado com `FUN_800A4260`.
7. **Visibilidade:** bit `0x10` em `+0x34` e o global `0x803C1C90` precisam ser gerenciados se os corpos estiverem em mapas diferentes.

**Não existe "slot livre" seguro comprovado.** Slot 8 (`+0x254=4`, matriz zero) é apenas candidato.

[Voltar ao índice](00_INDICE.md) · [Próximo: controles](06_CONTROLES_E_INPUT.md)
