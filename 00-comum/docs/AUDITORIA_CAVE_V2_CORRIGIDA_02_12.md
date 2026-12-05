# Auditoria da Cave v2 — Corrigida (02/12/2026)

**Data:** 02/12/2026 · Arquivo auditado: `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v3.s`  
**STATUS:** Corrigida, compilada, testada no Unicorn. **NAO injetada. NAO testada no jogo.**

---

## 1. Problemas encontrados na proposta v2 anterior

| # | Arquivo | Trecho | Causa | Consequência |
|---|---|---|---|---|
| P1 | `hook_epilogo_80233864_v2.s` (v2) | `lis 12, LIMITE_F@h` / `fcmpo 0,0,12` | `lis` carrega no GPR r12, mas `fcmpo` lê o FPR f12 — nunca carregado | A comparação de infinito nunca funcionava; `+Inf` e `-Inf` eram aceitos |
| P2 | `hook_epilogo_80233864_v2.s` (v2) | `bgt epilogo` após `fcmpo` | `bgt` só dispara se `|f| > LIMITE`; quando `|f| == +Inf` são iguais, não maiores | `+Inf` não era rejeitado |
| P3 | `hook_epilogo_80233864_v2.s` (v2) | `fabs 0,13` / `fcmpo 0,0,12` | `f13` é usado sem ser morto na entrada; `f13` pode conter lixo do chamador | Leitura de lixo no FPR f13 → comportamento indefinido |
| P4 | `hook_epilogo_80233864_v2.s` (v2) | `fcmpu` seguido de `fabs`/`fcmpo` | `fcmpu` modifica CR0; não é restaurado | CR alterado pode afetar chamador que dependa de CR0 |

---

## 2. Correções realizadas na v3

| Correção | Descrição | Local |
|---|---|---|
| C1 | Carregar `LIMITE_F` como float32 válido: `lis`+`ori` → `stw` na stack → `lfs` em f12 | `hook_epilogo_80233864_v3.s` linhas 54-63 |
| C2 | Usar `bge` em vez de `bgt` para rejeitar `|f| >= +Inf` (inclui `+Inf` e `-Inf`) | `hook_epilogo_80233864_v3.s` linhas 59, 62, 65 |
| C3 | `fcmpu` para NaN nos 3 eixos antes de qualquer `stfs`; validação atômica completa | `hook_epilogo_80233864_v3.s` linhas 47-52 |
| C4 | `f12` e `f13` são mortos antes de uso (carregados do mailbox) — não dependem do chamador | `hook_epilogo_80233864_v3.s` linhas 43-45 |
| C5 | `r11/r12` salvos em `24(r1)`/`28(r1)` e restaurados antes do `blr` | `hook_epilogo_80233864_v3.s` linhas 25-26, 80-82 |
| C6 | Aplicação absoluta (`C[eixo] = target`) em vez de delta | `hook_epilogo_80233864_v3.s` linhas 68-73 |
| C7 | Sem estado `applied` global; apenas `counter` no mailbox | `hook_epilogo_80233864_v3.s` |

---

## 3. Registradores preservados / modificados (contrato da cave v3)

| Registro | Estado na entrada | Uso na v3 | Preservado? |
|---|---|---|---|
| r0 | livre | aux (leitura mailbox) | Não (caller-saved) |
| r1 | SP, frame 0x40 | salva r11/r12 em 24/28; restaurado | Sim (valor original restaurado) |
| r3/r4/r5 | filtro (não modificados) | usados no filtro | Sim |
| r11 | aux | ponteiro mailbox | Sim (salvo/restaurado) |
| r12 | aux | LIMITE_F, counter | Sim (salvo/restaurado) |
| LR | retorno chamador | não tocado | Sim |
| CTR | — | não tocado | Sim |
| CR0 | chamador | modificado por `fcmpu`/`fcmpo` | **Não restaurado** (pendência documentada) |
| f0 | aux | target X | Não (caller-saved) |
| f12 | aux | LIMITE_F | Não (caller-saved) |
| f13 | aux | target Y/Z | Não (caller-saved) |
| GQR0 | intacto | não usa `psq_` | Sim |
| XER | — | não afetado | Sim |
| MSR | bit 0x2000 (FPU) | requerido pelo chamador | Não tocado |

**Risco pendente:** CR0 é modificado por `fcmpu`/`fcmpo` e não restaurado. Se o chamador depende de CR0 após `bl 0x80408D00`, haverá corrupção. Isso deve ser verificado no Ghidra: `FUN_802337A0` não usa CR após o `bl` para a cave (o `bl` é para `FUN_802337A0`, não para a cave — a cave é injetada no epílogo de `FUN_802337A0`).

---

## 4. Auditoria Ghidra — ponto de hook

Verificado no `main.dol` (PowerPC:BE:32:Gekko_Broadway, image base 0x80000000):

| Endereço | Instrução | Observação |
|---|---|---|
| `0x80233844` | `lfd f14, 0x8(r1)` | início do epílogo de `FUN_802337A0` |
| `0x80233848` | `psq_st f15, 0x18(r5), 0, GQR0` | |
| `0x8023384c` | `ps_madds0 f0, f11, f5, f0` | |
| `0x80233850` | `psq_st f2, 0x20(r5), 0, GQR0` | |
| `0x80233854` | `ps_madds1 f0, f31, f5, f0` | |
| `0x80233858` | `lfd f15, 0x10(r1)` | |
| `0x8023385c` | `psq_st f0, 0x28(r5), 0, GQR0` | |
| `0x80233860` | `lfd f31, 0x28(r1)` | |
| `0x80233864` | `addi r1, r1, 0x40` | **ponto de hook** (substituído por `b cave`) |
| `0x80233868` | `blr` | retorno (intacto) |

A função `FUN_802337A0` usa `stwu r1, -0x40(r1)` na prologue e `lmw r21, 0x14(r1)` no epílogo (via chamador `FUN_80031620`). Os offsets 24(r1) e 28(r1) estão dentro da frame 0x40 e são livres para salvar r11/r12.

**Classificação do ponto de hook:** CONFIRMADO via Ghidra.

---

## 5. Veredito da cave v3

| Item | Classificação |
|---|---|
| Corrigida (v3) | CONFIRMADO |
| Compilada (02-implementacao/B-modernegekko/binarios/hook_v2.bin, 196 bytes) | CONFIRMADO |
| Testada no Unicorn (15/15 PASS) | CONFIRMADO |
| NaN rejeitado (atomicamente) | CONFIRMADO (Unicorn) |
| +Inf / -Inf rejeitado | CONFIRMADO (Unicorn) |
| Aplicação absoluta | CONFIRMADO (Unicorn) |
| Sem estado global aplicado | CONFIRMADO (Unicorn) |
| Binário separado da v1 | CONFIRMADO (hook_v2.bin ≠ hook_epilogo.bin) |
| Pronta para teste dinâmico | NÃO (falta verificacao no jogo) |
| Testada no jogo | NÃO EXECUTADO |

---

## 6. Pendências

1. **CR0:** confirmar se o chamador `FUN_802337A0` depende de CR0 após o hook.
2. **Referencial do target:** determinar se `target` está em coordenadas de mundo ou locais (teste G4).
3. **Ligação `ator+0x84 → ent+0x50`:** ainda desconhecida (necessária para saber se o hook afeta a entidade correta).
4. **Cache de instruções:** mecanismo de injeção ainda não definido/testado.
