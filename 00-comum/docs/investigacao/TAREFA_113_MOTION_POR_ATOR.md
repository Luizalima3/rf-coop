# T113 — Seleção nativa de movimento por ator no s05

## Resultado parcial

O jogo selecionou recursos distintos para o mesmo índice 0 no jogador e no puppet. A unidade candidata para replicação é uma mudança de estado resolvida pelo ator de destino. Os ponteiros abaixo valem apenas na captura. A compatibilidade dos índices 11 e 12 com o puppet permanece aberta.

## Medição

Três cópias temporárias autorizadas de dolphin3/s05, encerradas. PID 10408 confirmou a cena e parou por erro do coletor antes da medição. PID 3384 mediu componentes. PID 2140 correlacionou seleção e raiz. Um cliente GDB por vez, SessaoLeitura e controles temporários, sem instalar patches ou gravar save. Registros locais em `00-comum/evidencias/t113/`, sessões 1798259569632681000 e 1798259674005709200. As leituras em execução não são atômicas. As pausas afetam o tempo real.

**Componentes.** O laço de atualização em decomp_002.c:3952 percorre quatro componentes de 0xAC em +0x29C e depois dois de 0x1A0 em +0x54C. Ver também a destruição em :3248–3249 e decomp_003.c:9093 para os doze do NPC em +0x26C. Na primeira medição a janela bruta do jogador excedeu os quatro componentes. Descartar tudo após o quarto para essa comparação.

Em 312 amostras entre os contadores 1502356 e 1502572, o slot 0 teve 17 posições e 25 orientações distintas. O 5 manteve posição e orientação. Os quatro componentes do jogador e os doze do NPC permaneceram constantes, com vtable 0x803501E8 e +0x70 zero. O campo +0x144 e as janelas de cache dos grupos 0 e 5 também ficaram constantes. Nenhuma parada em FUN_800F31D8. Retorno de FUN_800F3044 e fallback não medidos. O comando B foi programado, mas não houve confirmação de ação. Giro e deslocamento ocorreram juntos.

**Seleção.** No DOL, FUN_800F33F8 lê um byte do registro de passo 0x24 para +0x138. FUN_80064C6C conserva o índice anterior em +0x104 e grava o atual em +0x100. Em seguida FUN_800590B4 resolve o recurso usando +0xFC e o índice. FUN_80035740 recebe a raiz de +0x70 do ator e esse recurso. Ver decomp_006.c:18208 e decomp_002.c:2095.

Na segunda medição, parar antes de 0x80064CE8 (r29 ator, r30 índice) e em 0x80064D18 (r3 raiz, r4 recurso). Nos 20 pares o contador permaneceu igual, r29 foi preservado, +0x104 recebeu o valor antigo, +0x100 igualou r30 e r3 coincidiu com a raiz. Retorno salvo em SP+0x34 sempre 0x800F34A4.

| Slot | Raiz | Índice decimal | Recurso | Eventos |
|---|---|---:|---|---:|
| 0 | 929FC940 | 0 | 91F21460 | 6 |
| 0 | 929FC940 | 11 | 91F49860 | 7 |
| 0 | 929FC940 | 12 | 91F4EE00 | 1 |
| 5 | 92A07FC0 | 0 | 921DC260 | 1 |
| 7 | 92A020C0 | 4 | 9215E9C0 | 5 |

No contador 1502444 o slot 5 reaplicou 0 sobre 0. O ramo aceita reaplicação quando o quarto argumento é diferente de zero. Isso demonstra uma atualização local mesmo em repouso. Não houve comando remoto concorrente para medir sobrescrita. Os nomes antigos do JSONL são ambíguos. Em snap, prev é +0x100 e motion é +0x138. Em store, prev é +0x104 e new é +0x100.

## Próximo teste

Observar a entrada de FUN_800F33F8 com LR, r3–r6 e a tabela de cada classe. Separar repouso, marcha, corrida e uma ação confirmada por controle positivo. Conferir limites e recursos do slot 5 antes de mapear qualquer índice. A hipótese é substituir a seleção local apenas para o puppet identificado e com comando válido, antes da resolução nativa, preservando a avaliação por quadro. Medir reaplicações, reinício de fase e retorno ao repouso. Não copiar ponteiros entre atores ou instâncias. Nenhum hook implementado. T114 e reutilização do slot 5 seguem pendentes.
