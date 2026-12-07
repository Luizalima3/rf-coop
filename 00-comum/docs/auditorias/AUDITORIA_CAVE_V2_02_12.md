# Auditoria da Cave v2 (proposta)

**Data:** 02/12/2026 · Arquivo novo: `02-implementacao/A-gecko-powerpc/assembly/hook_epilogo_80233864_v2.s`  
**NAO compilada, NAO injetada, nenhum binario gerado.**

---

## 1. Correcos aplicadas na proposta

| # | Problema da cave original | Correcao v2 | Evidencia |
|---|---|---|---|
| V1 | `r11/r12` nao salvos (parecer afirmava que sim) | `stw 11,24(1)` / `stw 12,28(1)` + `lwz` no epilogo | `.s` original + bytes (AUDITORIA_ASSEMBLY) |
| V2 | gravacao de X antes de validar Y/Z | validacao dos 3 eixos antes de qualquer `stfs` | Unicorn cenario 5 |
| V3 | NaN rejeitado mas Inf aceito | `fcmpu` para NaN + `fabs > LIMITE_F` para Inf | Unicorn cenario 6 |
| V4 | delta some com matriz reconstruida | aplicacao **absoluta**: `C[eixo] = target` | Unicorn cenario 7 |
| V5 | estado `applied` global contamina entidade | estado removido; so `counter` no mailbox | Unicorn cenario 9 |

---

## 2. Branch e ponto de hook (inalterados)

| Item | Valor |
|---|---|
| Ponto | `0x80233864` = `addi r1,r1,0x40` |
| Instrucao seguinte | `0x80233868` = `blr` (preservada) |
| Cave proposta | `0x80408D00` |
| Branch | `b 0x80408D00` (alcance 26 bits OK) |
| Retorno | epilogo da propria cave: `addi r1,r1,0x40; blr` |

---

## 3. Preservacao de registradores (v2)

| Reg. | Estado na entrada | v2 |
|---|---|---|
| r0 | livre | nao usado |
| r1 | SP, frame 0x40 | usado para salvar r11/r12 em 24/28; restaurado |
| r3/r4/r5 | filtro (nao modificados) | OK |
| r11/r12 | usados como aux | **salvos/restaurados** |
| LR | retorno chamador | intacto (sem bl) |
| CTR | — | intacto |
| CR | modificado por cmpwi/fcmpu | nao restaurado (risco residual) |
| f0/f12/f13 | aux | f12/f13 agora usados — **precisam ser mortos na entrada** |
| GQR0 | intacto (sem psq_) | OK |
| XER | nao afetado | OK |

**Pendencia:** f12/f13 tem que ser confirmados como mortos em `0x80233864` — o parecer original afirmava que f13/f15 contem valores do chamador. A v2 usa f13 para o eixo Z. **Antes de compilar, trocar f13 por f0/f1 reutilizados sequencialmente** ou salvar f13 no stack (cells 32/40 livres). **NAO corrigido nesta proposta.**

---

## 4. Validacao atomica (v2)

Sequencia implementada:
1. `valid == 1`;
2. filtro de entidade;
3. le X, Y, Z;
4. `fcmpu` para NaN nos 3;
5. `fabs` + `fcmpo` contra `LIMITE_F` nos 3;
6. **so depois** os 3 `stfs`.

**CONFIRMADO por leitura do `.s`:** a ordem e atomica (diferente da cave original, comprovada pelo Unicorn).

---

## 5. Riscos pendentes

| Risco | Classificacao |
|---|---|
| f13 vivo no chamador | PROVÁVEL (parecer original) — precisa corrigir |
| CR nao restaurado | HIPÓTESE (chamador pode usar CR apos blr) |
| Referencial do target | DESCONHECIDO |
| Cache de instrucoes | DESCONHECIDO (mecanismo de injecao) |
| Compatibilidade Dolphin/port | NAO TESTADO |
| Binario v2 nao gerado | CONFIRMADO |

---

## 6. Veredito

**NAO pronta para autorizacao de teste dinamico.**  
Bloqueios: (1) f13 pendente, (2) CR nao restaurado, (3) referencial do target nao determinado, (4) nenhum binario compilado/testado no Unicorn.

---

## 7. Classificacao

| Item | Classificacao |
|---|---|
| Proposta v2 criada sem sobrescrever original | CONFIRMADO |
| 5 correcoes documentadas | CONFIRMADO |
| Atomicidade na proposta | CONFIRMADO (leitura) |
| Execucao real da v2 | NAO EXECUTADO (sem binario) |
| pronta para injecao | **NAO** |
