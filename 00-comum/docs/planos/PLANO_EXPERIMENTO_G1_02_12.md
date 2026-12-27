# Plano do Experimento G1 (02/12/2026)

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

**Data:** 02/12/2026 · **NÃO EXECUTADO** — depende do Dolphin rodando  
**Objetivo:** Confirmar se os campos `ator+0x84/+0x88/+0x8C` e `ator+0x90/+0x94/+0x98` acompanham o movimento real de Raguna e são efetivamente consumidos no frame.

---

## 1. Preparação estática no Ghidra (CONFIRMADO)

### Função `FUN_800625B8` (0x800625B8)

Assinatura: `void(int *param_1)` — `param_1` é o ator lógico.

**Leitura dos campos (CONFIRMADO via disassembly Ghidra):**

| Endereço | Instrução | Campo | Observação |
|---|---|---|---|
| `0x8006264c` | `lwz r3, 0x84(r31)` | `+0x84` (X) | lido em r3 |
| `0x80062650` | `lwz r0, 0x88(r31)` | `+0x88` (Y) | lido em r0 |
| `0x8006265c` | `stw r3, 0x2c(r1)` | `+0x84` → stack local_34 | |
| `0x80062658` | `stw r0, 0x30(r1)` | `+0x88` → stack local_30 | |
| `0x8006265c` | `lwz r0, 0x8c(r31)` | `+0x8C` (Z) | lido em r0 |
| `0x80062660` | `stw r0, 0x34(r1)` | `+0x8C` → stack local_2c | |

**Soma por `FUN_800234380` (vetores):**

| Endereço | Instrução | Campo | Observação |
|---|---|---|---|
| `0x800626a4` | `psq_l f1, 0x0(r3)` | ponteiro `+0x90` | delta X |
| `0x800626a8` | `psq_l f2, 0x8(r3), 1, GQR0` | ponteiro `+0x94` | delta Y |
| `0x800626ac` | `psq_st f1, 0x20(r1)` | resultado X | |
| `0x800626b0` | `psq_st f2, 0x28(r1), 1, GQR0` | resultado Y | |
| `0x800626f8` | `psq_l f1, 0x0(r3)` | ponteiro `+0x98` | delta Z |
| `0x800626fc` | `psq_l f2, 0x8(r3), 1, GQR0` | | |
| `0x80062700` | `psq_st f1, 0xd4(r31)` | `+0xD4` — escrita de volta no ator | |
| `0x80062704` | `psq_st f2, 0xdc(r31), 1, GQR0` | `+0xDC` — escrita de volta no ator | |

**Chamada `FUN_800629E8` (colisão):**

| Endereço | Instrução | Observação |
|---|---|---|
| `0x80062888` | `bl 0x800629e8` | chamada, r4 = `&local_34` (vetor ajustado) |

**Stores de volta para `param_1` (ator):**

| Endereço | Instrução | Campo | Observação |
|---|---|---|---|
| `0x80062890` | `stfs f0, 0x84(r31)` | `+0x84` | X ajustado gravado de volta |
| `0x80062898` | `stfs f0, 0x88(r31)` | `+0x88` | Y ajustado gravado de volta |
| `0x800628a0` | `stfs f0, 0x8c(r31)` | `+0x8C` | Z ajustado gravado de volta |
| `0x800628d0` | `stfs f0, 0x4(r31)` | `+0x04` | espelho X |
| `0x800628d8` | `stfs f0, 0x8(r31)` | `+0x08` | espelho Y |
| `0x800628e0` | `stfs f0, 0xc(r31)` | `+0x0C` | espelho Z |

**Vetor `+0x90/+0x94/+0x98`:**

| Endereço | Instrução | Campo | Observação |
|---|---|---|---|
| `0x800628b8` | `stfs f0, 0x90(r31)` | `+0x90` | delta X gravado |
| `0x800628c0` | `stfs f0, 0x94(r31)` | `+0x94` | delta Y gravado |
| `0x800628c8` | `stfs f0, 0x98(r31)` | `+0x98` | delta Z gravado |

### Chamador `FUN_800F2C58` (0x800F2C58)

Chamado por `FUN_80067984` (máquina de estados do jogador, ator em `0x804B9DA0`). Liga o ator do jogador à atualização de posição.

### Chamador `FUN_80067984`

Máquina de estados do jogador. `FUN_800F2C58 ← FUN_80067984` confirma que `+0x84/+88/+8C` é a posição lógica do Raguna.

---

## 2. Breakpoints preparados (não instalados)

| Breakpoint | Endereço | Tipo | Propósito |
|---|---|---|---|
| G1-BP1 | `0x8006264c` | Execução | Parar na leitura de `ator+0x84` |
| G1-BP2 | `0x8006265c` | Execução | Parar após leitura de `+0x84/+88/+8C` |
| G1-BP3 | `0x80062888` | Execução | Parar na chamada a `FUN_800629E8` (colisão) |
| G1-BP4 | `0x80062890` | Execução | Parar no store de volta para `+0x84` |
| G1-BP5 | `0x80067984` | Execução | Identificar chamada à máquina de estados do jogador |

**Registros a observar em cada breakpoint:**
- `r3` = ponteiro do ator (deve ser `0x804B9DA0` para o jogador)
- `r4` = ponteiro para vetor de colisão (`&local_34`)
- `r5` = ponteiro para delta (`+0x90`)

**Campos de memória a ler:**
- `ator+0x84/+0x88/+0x8C` (posição candidata)
- `ator+0x90/+0x94/+0x98` (vetor delta)
- `ator+0x04/+0x08/+0x0C` (espelho da posição)

---

## 3. Procedimento dinâmico planejado (não executado)

1. Iniciar o jogo manualmente.
2. Carregar um estado de jogo conhecido (Raguna parado, frente da igreja).
3. Registrar a posição inicial (`ator+0x84/+88/+8C`).
4. Instalar breakpoint de execução em `FUN_800625B8` (`0x800625B8`).
5. Observar o ator recebido em `r3` (confirmar se é o jogador `0x804B9DA0`).
6. Registrar os valores de `+0x84/+0x88/+0x8C`.
7. Registrar os valores de `+0x90/+0x94/+0x98`.
8. Mover Raguna (input real do controle).
9. Repetir a coleta (novos valores nos mesmos campos).
10. Comparar os valores antes e depois.
11. Verificar se a chamada pertence ao jogador ou a outra entidade.

**Critério de aprovação:** `ator+0x84/+88/+8C` acompanha o movimento real de Raguna e é gravado de volta após `FUN_800629E8`.

**Critério de reprovação:** Valores estáticos; outro campo muda; chamada pertence a entidade não-jogador.

---

## 4. G2 posterior (não executado)

**Objetivo:** Watchpoint em `ent+0x50` para identificar quem escreve a matriz mundo da entidade.

- Endereço de heap deve ser resolvido dinamicamente (via resolvedor v8).
- Não usar `0x92A05990` como endereço universal.

---

## 5. Classificação

| Item | Classificação |
|---|---|
| Preparação estática no Ghidra | CONFIRMADO (instruções lidas) |
| Endereços de breakpoint | CONFIRMADO |
| Procedimento roteirizado | CONFIRMADO (documento) |
| Execução no Dolphin | NÃO EXECUTADO |
