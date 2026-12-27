# PLANO_EXECUCAO_DOLPHIN (TASK 4)

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

**Data:** 03/12/2026 · **Status:** CONCLUÍDA (documento de plano) · **Pré-requisitos cumpridos:** Tasks 0–3 e 5

## 0. Base factual herdada (classificações)

| Fato | Classificação | Fonte |
|---|---|---|
| `FUN_800625B8` lê/escreve ator+0x84..0x98 (+0x84 e espelho em +0x04..0x0C) | CONFIRMADO (Ghidra) | RASTREAMENTO_GHIDRA_POSICAO_RAGUNA_02_12.md |
| `FUN_800629E8` ajusta a posição candidata (colisão/terreno) | CONFIRMADO (Ghidra) | idem |
| `FUN_802337A0` reconstrói a matriz por frame por filho (inclusive idle) | CONFIRMADO (Ghidra + Unicorn) | ANALISE_RECONSTRUCAO_MATRIZ_DINAMICA_02_12.md |
| Composição final: `FUN_80031620` usa `*(filho+0x50)` | CONFIRMADO (Ghidra) | idem |
| Relação ator(+0x84..0x98) → `ent+0x50` | **DESCONHECIDO** | missão (regra 8) |
| Filtro da cave (r4−r5==0x68, r3==*(r5+0x30)) identifica Raguna | **HIPÓTESE** | Task 9 |
| Índice de filho 72 | **HIPÓTESE** | v9 |
| Cave v4 funcional | CONFIRMADO em Unicorn; **NÃO EXECUTADO** no Dolphin | Tasks 1–2 |

## 1. Estado inicial de cada experimento

- Dolphin (`Dolphin.exe`, user `dolphin1`) iniciado com `-d` (debug) e
  savestate `02-implementacao/C-dolphin/saves/save snowstyletavern.sav` (SHA-256 registrado em
  `RELATORIO_PREPARACAO_DOLPHIN.md`), ROM NTSC-U `RUFEMV`.
- Jogo em gameplay com Raguna visível.
- **Nenhuma escrita na RAM** nas fases G1–G5. A única escrita prevista no
  plano inteiro é a injeção da cave (Task 10), que exige autorização
  explícita e só ocorre após G1–G5.
- Reversão: savestate original intacto em disco; relançar o Dolphin restaura
  a RAM. Nenhuma alteração permanente é possível por DME (RAM do emulador).

## 2. G1 — Fonte real da posição (Task 6)

| Item | Plano |
|---|---|
| Função | `FUN_800625B8` (`0x800625B8`) |
| Breakpoint | **leitura/execução** em `0x800625B8` (aqui a interface do Dolphin; a usuária cria manualmente) |
| Dados coletados | PC, LR, r3..r10; depois, fora do breakpoint, leitura DME dos campos +0x84..+0x98 do ator (r3 aponta o ator) |
| Procedimento | 1) Raguna parado 10 s → registrar campos. 2) Andar esquerda/direita/frente/trás (10 s cada) → registrar campos a cada ~0,5 s. 3) Repetir em `02-implementacao/C-dolphin/saves/save casa.sav` se a taverna não mostrar variação |
| Reconhecer positivo | Algum campo de +0x84..+0x98 varia de forma coerente com a direção e magnitude do movimento e é estável quando parado |
| Reconhecer negativo | Campos estáticos com movimento, ou variando junto com NPC/outro objeto |
| Classificação de saída | CONFIRMADO/REFUTADO por campo; o que não variar fica PROVÁVEL/REFUTADO |
| Escrita na RAM | **Nenhuma** |

Nota de segurança: se o breakpoint em `0x800625B8` disparar milhares de
vezes por segundo, usar Break+Log (não Stop) ou criar o breakpoint com
condição `r3==<ator>`, determinado no passo 1.

## 3. G2 — Origem da matriz visual (Task 7)

| Item | Plano |
|---|---|
| Endereço | watchpoint de **escrita** em `ent+0x50` da entidade visual do Raguna (endereço obtido via resolvedor v9 online no estado FOUND+confirmada) |
| Funções observadas | `FUN_80031520` (`0x80031520`), `FUN_802337A0` (`0x802337A0`) |
| Dados coletados | PC, LR, r3..r10 no disparo; conteúdo escrito (12 floats); campos do ator de G1 no mesmo frame |
| Positivo | Cadeia verificável: valor escrito em `ent+0x50` reproduz (após transformação identificada) os campos do ator de G1 |
| Negativo | Valor escrito não correlaciona com os campos do ator (ou vem de fonte com identidade própria) |
| Escrita na RAM | **Nenhuma** |
| Cuidado | `ent+0x50` pode ser ponteiro para matriz, não a matriz em si — registrar o que o código escreve antes de interpretar |

## 4. G3 — Frequência de reconstrução (Task 8a)

- Watchpoint/hook de contagem em `FUN_802337A0`: contar chamadas por frame
  (30+ frames por condição): parado, andando, idle, transição de cena.
- Frame counter: `0x80570FF4` (leitura DME, sem escrita).
- Positivo: contagem estável por frame; determina se a aplicação da cave
  (hook no epílogo de `FUN_802337A0`) ocorre antes/depois da reconstrução.
- Sem escrita na RAM (contagem manual via log do breakpoint).

## 5. G4 — Referencial (Task 8b)

- Comparar o target hipotético com: câmera (lida do jogo), `DAT_803C6378`,
  campos do ator de G1 e coordenadas de mundo da entidade.
- Decidir entre: mundo / câmera-relativo / esqueleto-relativo / pai-relativo,
  por correlação de diferenças (não por semelhança visual de número).
- Sem escrita na RAM. Sem injeção antes de G4 concluído.

## 6. G5 — Validade do filtro de identidade (Task 9)

- Breakpoint de execução em `0x80233864` (o ponto de hook) com Break+Log:
  registrar r3, r4, r5, *(r5+0x30) por ≥30 frames.
- Comparar as tuplas com: Raguna visível, NPC próximo, entidade qualquer.
- Positivo: as tuplas do Raguna são estáveis e distintas das de NPCs
  (r4−r5==0x68 e r3==*(r5+0x30) só batem para a entidade alvo).
- Negativo: filtro bate em outras entidades (falso positivo) → a cave v4
  precisaria de filtro adicional (nova versão, justificada tecnicamente).

## 7. Task 10 — Injeção controlada (BLOQUEADA até autorização)

Somente após G1–G5, e com a usuária autorizando, serão apresentados:
hash do binário, desmontagem final, resultados Unicorn/G1..G5, endereço de
hook (`0x80233864`, substituindo `addi r1,r1,0x40`), endereço da cave
(0x80408D00 **após verificar** que a região está livre e mapeada no jogo),
mailbox `0x80408280`, plano de reversão (restaurar `addi` + `blr` originais e
zerar a cave) e riscos.

Primeiro teste pós-injeção: 1 target único controlado, verificar execução,
integridade do Raguna, reconstrução da matriz, contador da mailbox, crashes.
Sem testes prolongados antes disso.

## 8. Tasks 11–12 — G7 e avaliação

A/B por centroide (mesmo savestate, câmera, frame; `centroide_v8.py` já
existe) e classificação do segundo ator conforme a missão. Só após Task 10
bem-sucedida.

## 9. Riscos

1. Breakpoints excessivos deixam o jogo injogável — usar Break+Log/condições.
2. A entidade visual do Raguna é de heap (MEM2) e muda por mapa — o v9 online
   resolve por cadeia, nunca por endereço fixo.
3. O filtro da cave pode não identificar Raguna (G5) — nesse caso a injeção
   fica bloqueada até revisão.
4. Escritas nas estruturas erradas podem corromper o estado do jogo — por isso
   zero escritas antes de Task 10 e nenhum save durante experimentos.
5. A cave substitui o epílogo real de `FUN_802337A0`; se o filtro falhar no
   runtime, o epílogo original ainda é executado (a cave sempre termina nele),
   mas CR0/r11/r12 são tocados a cada chamada — por isso a preservação foi
   testada.

## 10. Requisitos de intervenção da usuária

- Criar os breakpoints/watchpoints na interface do Dolphin (não automatizável)
  e reportar PC/LR/registradores de cada disparo.
- Autorizar (ou executar) o lançamento do Dolphin com `-d`.
- Autorizar explicitamente a injeção (Task 10) quando chegarmos lá.
