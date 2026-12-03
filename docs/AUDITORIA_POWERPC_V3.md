# Auditoria PowerPC v3 — Preservação de Registradores e Contexto

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** Análise estática somente leitura — nenhuma injeção autorizada

---

## 1. RESUMO EXECUTIVO

Este documento apresenta a auditoria completa dos registradores PowerPC
para a cave `spawn_second_raguna_v3`. A análise compara o contexto real
em que a cave seria executada (interrupção de uma função existente) com
as exigências da ABI PowerPC.

**Conclusão principal:** A implementação v3 salva e restaura LR, CTR e CR,
mas ainda não há confirmação de que todos os registradores voláteis
necessários à função interrompida sejam preservados. Nenhum ponto de hook
foi aprovado.

---

## 2. MATRIZ DE PRESERVAÇÃO DE REGISTRADORES

| Registrador | Valor antes da cave | Modificado pela cave? | Precisa preservar? | Local de salvamento | Restauração | Status |
|-------------|---------------------|----------------------|-------------------|---------------------|-------------|--------|
| r0 | contexto da função interrompida | SIM (scratch) | SIM | +16(1) | lwz + mtlr/mtctr/mtcr | ✅ Salvo |
| r1 | ponteiro de pilha | SIM (frame) | SIM | próprio SP | addi 1,1,48 | ✅ Restaurado |
| r2 | TOC/base | NÃO | NÃO | — | — | ✅ Não tocado |
| r3 | slot (argumento 1) | SIM (passado para FUN_800A4260) | NÃO | — | — | ✅ Não precisa (é argumento) |
| r4 | ponteiro posição (argumento 2) | SIM (passado para FUN_800A4260) | NÃO | — | — | ✅ Não precisa (é argumento) |
| r5 | contexto da função interrompida | SIM (wrapper define internamente) | SIM | NÃO SALVO | — | ⚠️ NÃO SALVO |
| r6-r10 | contexto da função interrompida | SIM (voláteis, pode ser usado por chamada) | SIM | NÃO SALVO | — | ⚠️ NÃO SALVO |
| r11 | base pointer (mailbox) | SIM | SIM | +20(1) | lwz | ✅ Salvo |
| r12 | scratch | SIM | SIM | +24(1) | lwz | ✅ Salvo |
| r13 | small data area | NÃO | NÃO | — | — | ✅ Não tocado |
| r14-r30 | callee-saved (ABI) | NÃO (não tocados na cave) | NÃO | — | — | ✅ Não tocados |
| r31 | callee-saved (ABI) | NÃO (não tocado na cave) | NÃO | — | — | ✅ Não tocado |
| LR | endereço de retorno | SIM (bctrl modifica LR) | SIM | +28(1) | mtlr | ✅ Salvo |
| CTR | contexto da função interrompida | SIM (mtctr/bctrl modifica CTR) | SIM | +32(1) | mtctr | ✅ Salvo |
| CR | flags de condição | SIM (comparações condicionais) | SIM | +36(1) | mtcr | ✅ Salvo |
| XER | flags de exceção | NÃO | NÃO | — | — | ✅ Não afetado |
| FPSCR | FPU status | NÃO | NÃO | — | — | ✅ Não afetado |
| f0-f31 | registradores FPU | NÃO | NÃO | — | — | ✅ Não tocados |

### Registradores NÃO Salvos (Problema Pendente)

| Registrador | Por que não foi salvo | Risco |
|-------------|----------------------|-------|
| r5 | Wrapper FUN_800A4260 define r5 internamente | Se a função interrompida precisava de r5 após a cave, o valor será perdido |
| r6-r10 | Registradores voláteis da ABI | Se a função interrompida precisava desses valores após a cave, serão perdidos |

**Justificativa parcial:** r5-r10 são voláteis segundo a ABI PowerPC, o que significa
que o chamador não pode confiar em seus valores após uma chamada de função. No entanto,
a cave não é uma chamada normal — é uma interrupção no meio de outra função. Se essa
função original usava r5-r10 para algo após o ponto de interrupção, esses valores
serão perdidos.

---

## 3. ANÁLISE DE INSTRUÇÕES CRÍTICAS

### 3.1 mtctr + bctrl

```asm
lis     12, FUN_800A4260@h
ori     12, 12, FUN_800A4260@l
mtctr   12                  # CTR = endereço de FUN_800A4260
bctrl                         # chama FUN_800A4260
```

- `mtctr` modifica CTR
- `bctrl` modifica LR (salva endereço de retorno) e CTR (usa como alvo)
- Ambos são salvos na pilha v3 antes da modificação e restaurados após

### 3.2 mflr + mtlr

```asm
mflr    0
stw     0, 28(1)            # salvar LR
...
lwz     0, 28(1)            # restaurar LR
mtlr    0
```

- `mflr` lê LR para r0
- `mtlr` escreve r0 de volta para LR
- Salvamento e restauração implementados corretamente v3

### 3.3 mfcr + mtcr

```asm
mfcr    0
stw     0, 36(1)            # salvar CR
...
lwz     0, 36(1)            # restaurar CR
mtcr    0
```

- `mfcr` lê CR para r0
- `mtcr` escreve r0 de volta para CR
- Salvamento e restauração implementados corretamente v3

### 3.4 Comparações condicionais

As instruções `cmpwi` e `cmpw` modificam CR. Se a função interrompida
precisava do valor original de CR após o ponto de interrupção, ele será
perdido a menos que seja salvo e restaurado (implementado v3).

---

## 4. CONTEXTO DO PONTO DE INTERRUPÇÃO

A cave `spawn_second_raguna_v3` seria executada em um ponto de interrupção
que ainda não foi aprovado. As duas alternativas analisadas:

### 0x8003CE20 (blr em FUN_8003CDC0)

```asm
8003ce1c: addi 1, 1, 16     # desempilha frame de FUN_8003CDC0
8003ce20: blr               # retorna para chamador
```

- Executado 1x por frame
- Substituir `blr` quebraria o fluxo de retorno
- Não aprovado sem salvamento completo de LR

### 0x800F35E8 (bl em FUN_800F35D4)

```asm
800f35e8: bl 0x8006454c     # chama atualização de entidade
800f35ec: lwz r0, 0x1b8(r31) # usa resultado
```

- Substitui chamada de atualização de entidade específica
- Não aprovado: a chamada original `FUN_8006454C` precisa ser executada
- Não há mecanismo para executar a instrução original após a cave

---

## 5. PROBLEMAS RESTANTES

| Problema | Descrição | Severidade |
|----------|-----------|------------|
| r5-r10 não salvos | Registradores voláteis podem conter contexto da função interrompida | ALTA |
| Nenhum ponto de hook aprovado | 0x8003CE20 e 0x800F35E8 não aprovados para uso | CRÍTICA |
| Mailbox endereço não validado | 0x80408200 não provado como região livre | ALTA |
| Retorno de FUN_800A4260 ambíguo | Não é possível distinguir sucesso de falha | MÉDIA |
| CR modificado por comparações | Condições da função interrompida perdidas | MÉDIA (mitigado v3) |

---

## 6. CONCLUSÃO

A implementação v3 corrige os seguintes problemas de preservação:

1. ✅ LR salvo e restaurado (via mflr/mtlr + pilha)
2. ✅ CTR salvo e restaurado (via mfctr/mtctr + pilha)
3. ✅ CR salvo e restaurado (via mfcr/mtcr + pilha)
4. ✅ r0, r11, r12 salvos e restaurados

Ainda pendentes:

1. ❌ r5-r10 não salvos (registradores voláteis)
2. ❌ Nenhum ponto de hook aprovado
3. ❌ Endereço do mailbox não validado

**Não aprovado para injeção.**