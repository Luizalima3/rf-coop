# Checklist Pré-Injeção v3

## Rune Factory Frontier (NTSC-U, Rev 0) — Game ID RUFEMV

**Data:** 02/12/2026  
**Status:** INJEÇÃO BLOQUEADA — nenhuma autorização concedida.

---

## 1. CRITÉRIOS DE APROVAÇÃO (todos devem ser atendidos)

| # | Critério | Status v3 | Evidência |
|---|---|---|---|
| 1 | Mailbox com estados inequívocos | ✅ Implementado (0-4) | `spawn_hook_revisado_v3.s`, `ANALISE_MAILBOX_V3.md` |
| 2 | Todos os caminhos de erro tratados | ✅ Implementado (ERROR=4) | `hook_error` grava estado antes de retornar |
| 3 | Preservação de registradores documentada | ✅ Documentado | `AUDITORIA_POWERPC_V3.md` |
| 4 | LR, CTR e CR analisados | ✅ Analisados e salvos | `AUDITORIA_POWERPC_V3.md`, cave v3 |
| 5 | Pilha validada | ⚠️ Parcial | Frame 48 bytes; alinhamento não conferido com o ponto de hook |
| 6 | Chamada original do hook preservada | ❌ NÃO | Nenhum trampoline implementado |
| 7 | Região do mailbox validada | ❌ NÃO | 0x80408200 em conflito com a ponte |
| 8 | Disponibilidade de slots fundamentada | ❌ NÃO | Slot 0 falha, slot 24 especial, verificação de lista |
| 9 | Ciclo de vida do ator compreendido | ⚠️ Parcial | `CICLO_VIDA_ATOR_RAGUNA.md`; desenho não comprovado |
| 10 | Testes confrontam assembly real | ✅ Sim | `test_instrucoes_powerpc.py`, `test_powerpc_context_v3.py` |
| 11 | Limitações documentadas | ✅ Sim | Todos os documentos v3 |
| 12 | Nenhuma operação proibida executada | ✅ Sim | Apenas leitura de arquivos e binário |

### Resultado: 7 de 12 critérios atendidos. INJEÇÃO NÃO APROVADA.

---

## 2. BLOQUEIOS RESTANTES

### BLOQUEIO 1 — Nenhum ponto de hook aprovado

- `0x8003CE20`: substitui `blr` sem trampoline de retorno.
- `0x800F35E8`: substitui `bl 0x8006454C`, removendo a atualização original.
- Nenhum trampoline implementado na v3.

### BLOQUEIO 2 — Mailbox inválido

- `0x80408200` é usado pela ponte UDP.
- `0x80408220` é o mailbox de spawn em `injetar_spawn.py`.
- `0x80408240` é o mailbox da ponte guest.
- Nenhuma região comprovada livre.

### BLOQUEIO 3 — Registradores voláteis não salvos

- r5-r10 podem conter contexto da função interrompida.
- Cave v3 salva apenas r0, r11, r12, LR, CTR, CR.

### BLOQUEIO 4 — Atomicidade não comprovada

- Sem instrução `sync`/`lwsync` no protocolo do mailbox.
- Corrida entre Python (DME) e PowerPC possível.

### BLOQUEIO 5 — Entidade de desenho não identificada

- `FUN_8007C164` exige struct com ponteiro de modelo em `+0x38`.
- Não comprovado que `FUN_80072D2C` crie essa struct.
- Experiências anteriores falharam ao desenhar clones.

### BLOQUEIO 6 — Slot seguro não identificado

- Slot 0 falha no wrapper.
- Slot 24 é usado internamente (chamada recursiva).
- Verificação de lista para slots != 24 pode impedir criação.

---

## 3. PROTOCOLO DE SEGURANÇA PARA MISSÃO FUTURA

Antes de qualquer injeção:

1. Obter autorização explícita.
2. Escolher e validar região de mailbox livre.
3. Implementar trampoline que preserve a instrução original.
4. Salvar todos os registradores vivos, incluindo r5-r10.
5. Adicionar `sync` ao protocolo do mailbox.
6. Comprovar criação de entidade de desenho.
7. Testar em ambiente isolado.
8. Fazer backup do estado antes de qualquer teste.

---

## 4. ARQUIVOS DESTA MISSÃO (novos, sem sobrescrita)

### Código

- `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado_v3.s`
- `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado_v3.c`
- `00-comum/ferramentas/test_estatico_spawn_v3.py`
- `00-comum/ferramentas/test_powerpc_context_v3.py`
- `00-comum/ferramentas/audit_hook_v3.py`

### Documentação

- `00-comum/docs/AUDITORIA_POWERPC_V3.md`
- `00-comum/docs/ANALISE_HOOK_800F35E8.md`
- `00-comum/docs/ANALISE_MAILBOX_V3.md`
- `00-comum/docs/CICLO_VIDA_ATOR_RAGUNA.md`
- `00-comum/docs/VIABILIDADE_SEGUNDO_RAGUNA.md`
- `00-comum/docs/CHECKLIST_PRE_INJECAO_V3.md`

---

## 5. REGRA FINAL

**NENHUMA INJEÇÃO SEM AUTORIZAÇÃO EXPLÍCITA.**

A auditoria estática estarão concluída não autoriza testes em jogo.

Fim do checklist v3.