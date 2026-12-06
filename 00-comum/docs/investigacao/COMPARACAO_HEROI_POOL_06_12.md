# Comparação Herói vs Atores de Pool — 06/12/2026

**Estado:** O savestate `RUFEMV.s05` NÃO contém os atores spawnados (pool array zerado). A leitura abaixo é do herói global (`0x804B9DA0`) vs dados de pool zerados.

---

## 1. Herói Global (`0x804B9DA0`)

| Offset | Valor | Descrição |
|--------|-------|-----------|
| `+0x00` | `0x803C66C4` | vtable (ator lógico global) |
| `+0xE0` | `0x803C65D0` | Ponteiro para estrutura de atualização |
| `+0x3314` | `0x0` | **Índice do controlador (0 = canal 0)** ✅ VÁLIDO |
| `+0xCF4` | `0x3F800000, 0x1, 0x0` | Posição XYZ (float[3]) |
| `+0xE0` | `0x803C65D0` | Ponteiro usado por `FUN_8011FE08` |
| `+0x162D` | `0x0` | Flag de controle (0 = ativo) |
| vtable | `0x803C66C4` | Ator lógico global |

**Funções que acessam:**
- `FUN_800AEF6C()` → retorna `&DAT_804B9DA0`
- `FUN_80097DA4()` → retorna `DAT_805711C0` (ponteiro para herói)
- `FUN_800A3580(hero, idx)` → escreve `hero+0x3314 = idx`
- `FUN_800A2D40(hero)` → lê `hero+0x3314` → retorna controller
- `FUN_800A796C` → `hero = FUN_80097DA4(); FUN_800A3220(hero, code, value)`

---

## 2. Atores de Pool (Slots 5, 7) — Estado Atual

| Slot | Pool Ptr | vtable | `+0x3314` | Raiz (`+0x70`) | Estado |
|------|----------|--------|-----------|----------------|--------|
| 5 | `0x0` (zerado) | — | — | — | Livre |
| 7 | `0x0` (zerado) | — | — | — | Livre |

**Array de pools (`0x804863D8`):** TODO ZERADO (33 slots × 4 bytes = 0)

---

## 3. Comparação Estrutural

| Campo | Herói (`0x804B9DA0`) | Pool 7 (antes) | Pool 5 (antes) |
|-------|---------------------|----------------|----------------|
| vtable | `0x803C66C4` (único) | `0x80363E80` (Raguna) | `0x80363E80` (Raguna) |
| `+0x3314` | **`0x0` / `0x1`** (válido) | `0x1010C0C` (lixo) | `0x1012020` (lixo) |
| `+0x28`..`+0x4C` | 10 comandos válidos | Dados válidos | Dados válidos |
| `+0xE0` | Ponteiro p/ `FUN_8011FE08` | Ponteiro válido | Ponteiro válido |
| `+0xCF4` | Posição XYZ | Posição válida | Posição válida |
| `+0x3314` uso | `FUN_800A2D40` lê índice | **INVÁLIDO** | **INVÁLIDO** |

---

## 4. Conclusão da Comparação

| Aspecto | Herói | Atores de Pool |
|---------|-------|----------------|
| **Estrutura de controle** | Completa (`+0x3314` válido) | **Ausente** (`+0x3314` = lixo) |
| **Pipeline de comandos** | Funcional (`FUN_800A3220` → `FUN_8009BF04`) | **Quebrado** (`FUN_800A2D40` falha) |
| **Associação Wiimote** | Via `FUN_800A3580` / `FUN_800A7AA8` | **Impossível** |
| **Animação independente** | Via `FUN_800F33B4` | Possível (tem `+0x148`) mas sem controle |

---

## 5. Implicação para Arquitetura (Etapa 3.3)

**O 2º Raguna (slot 5) NÃO pode usar o pipeline de controle nativo** porque:
1. `FUN_800A2D40(ent)` lê `ent+0x3314` → lixo → índice inválido
2. `FUN_8009BF04(ctrl, ...)` recebe controller inválido
3. `FUN_800A3580` só escreve no herói global (`0x804B9DA0`)

**Opções viáveis:**

| Alternativa | Viabilidade | Esforço | Risco |
|-------------|-------------|---------|-------|
| **A. Criar objeto controlador separado** (espelhar `0x804B9DA0`) | ✅ Melhor | Médio | Baixo |
| **B. Estender struct do ator** (adicionar `+0x3314` válido + controller) | ✅ Boa | Médio | Médio |
| **C. Hook em `FUN_800A2D40`** para desviar pool 5 → controller dedicado | ⚠️ Complexo | Alto | Alto |
| **D. Troca global `DAT_805711CC`** (alternar herói) | ❌ Quebra UI | Baixo | Alto |

**Recomendação: Alternativa A** — Criar objeto controlador independente para o 2º Raguna, espelhando a estrutura do herói global (`0x804B9DA0`), e fazer `FUN_800A2D40` reconhecer o 2º ator via hook ou tabela estendida.

---

## 6. Próximos Passos

1. **Definir layout do objeto controlador do 2º jogador** (copiar campos relevantes de `0x804B9DA0`)
2. **Alocar em BSS livre** (ex: `0x80408280` ou região livre conhecida)
3. **Hook em `FUN_800A2D40`** ou estender `FUN_800A3580` para inicializar `pool5+0x3314` com ponteiro para o novo controller
3. **Testar códigos 1/2/3** via dispatcher com entidade do 2º Raguna

---

**Status:** Etapa 3.1 e 3.2 concluídas. Etapa 3.3 (escolha de arquitetura) documentada. Próximo: implementar objeto controlador do 2º jogador.