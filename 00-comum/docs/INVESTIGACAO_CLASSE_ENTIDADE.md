# Investigação: Classe da Entidade Criada por FUN_800A4260

**Objetivo:** Determinar qual classe de entidade é criada ao chamar `FUN_800A4260(5, &pos)` e como ela recebe modelo/matriz de mundo.

**Data:** 04/12/2026  
**Classificação:** ANÁLISE ESTÁTICA (m2c + 00-comum/logs/auditoria_v3b_saida.txt)

---

## 1. Fluxo de Criação (resumo)

```
FUN_800A4260(slot=5, &pos)
    │
    ├─ arg0 != 0 ✓
    ├─ FUN_800731A8(5) != 0?  ← slot livre?
    │       │
    │       └─ FUN_80072D2C(5, &pos, &0x804890C8)  ← ESTÁGIO 1
    │               │
    │               ├─ Grava posição no slot 5 (+0x1C/+0x20/+0x24)
    │               ├─ Grava arg2 (0x804890C8) no slot (+0x28/+0x2C/+0x30)
    │               ├─ class_id = FUN_8007DAE8(5)  ← **DEFINE A CLASSE**
    │               ├─ class_def = fn_8007DAD4(class_id)
    │               ├─ Registra container/modelo via fn_80057C10, fn_80058F78, etc.
    │               └─ slot->unk18 = 1 (carregando) ou 2 (inicializado)
    │
    ├─ slot == 0xB? Não
    ├─ FUN_80073184(5) != 0?
    ├─ FUN_800731C8(5) != 0? → FUN_800A4500(5)
    └─ return 0
```

---

## 2. FUN_8007DAE8 — Mapeamento Slot → Class ID

**Endereço:** `0x8007DAE8`  
**Entrada:** `r3 = slot`  
**Saída:** `r29 = class_id` (índice na tabela de definições)  
**Tabela de definições:** `0x803371E8` (base), entrada = `slot * 0x38`

### Disassembly relevante (00-comum/logs/auditoria_v3b_saida.txt linhas 226-317):

```asm
8007DAE8: stwu r1, -0x20(r1)
8007DAEC: mflr r0
8007DAF0: cmplwi r3, 0x20       ; slot <= 0x20?
8007DAF4: mulli r0, r3, 0x38    ; r0 = slot * 56 (0x38)
8007DAF8: lis r4, 0x804A        ; r4 = 0x804A0000
8007DAFC: subi r4, r4, 0x5020  ; r4 = 0x804A0000 - 0x5020 = 0x8049AFE0
8007DB00: add r4, r4, r0        ; r4 = table_base + slot*0x38
```

**Correção:** O disassembly mostra `lis r4, 0x804A` + `subi r4, 0x5020` = `0x804A0000 - 0x5020 = 0x8049AFE0` (confirmado por `disassemble_function(8007dae8)`, com `lbz r29,0x55(r4)` e `lbz r31,0x56(r4)` em `8007db14/18`). O valor antigo `0x8049AFD0` com offsets `0x65/0x66` chega aos mesmos bytes finais (`0x8049B035/036`), mas a base não é referenciada pelo código. A auditoria também menciona `0x803371E8` como tabela de definições de personagem (linha 238 da 00-comum/historico/RESUMO_FINAL.md: "0x56 é ID de definição de personagem — tabela FUN_8007DAD4, entrada em 0x803371E8").

Há duas tabelas:
1. **`0x803371E8`** — Tabela de definições de personagem (FUN_8007DAD4), entrada `0x38` bytes
2. **Tabela acessada em FUN_8007DAE8** — Mapeamento slot → class_id

### Valores de class_id por slot (extraídos do disassembly):

| Slot (r3) | Class ID (r29) | Instrução |
|-----------|----------------|-----------|
| 0x20 (32) | salto para 0x8007DD2C | `cmplwi r3, 0x20` / `bgt` |
| 1 | 4 | `li r29, 4` (0x8007DB7C) |
| 2 | 3 | `li r29, 3` (0x8007DBC4) |
| 3 | 2 | `li r29, 2` (0x8007DBBC) |
| 4 | 1 | `li r29, 1` (0x8007DBB4) |
| 5 | ? | **Não explícito no trecho** |
| 6 | ? | |
| 7 | ? | Raguna = slot 7 |
| 9 | ? | `li r29, 9` (0x8007DB88) — slot 3? |
| 0xB (11) | ? | Tratado especial em FUN_800A4260 |
| 0x13 (19) | ? | `addi r29, r31, 0x13` |
| 0x17 (23) | ? | `addi r29, r31, 0x17` |
| 0x1B (27) | ? | `addi r29, r31, 0x1B` |
| 0x1F (31) | ? | `addi r29, r31, 0x1F` |
| 0x2A (42) | ? | `addi r29, r31, 0x2A` |
| 1 (recheck) | 0x25 | `li r29, 0x25` (0x8007DC28) |
| 1 (recheck) | 0x24 | `li r29, 0x24` (0x8007DC38) |
| 1 (recheck) | 0x23 | `li r29, 0x23` (0x8007DC44) |
| 3 | 0x24 | `li r29, 0x24` (0x8007DC3C) |

**O mapeamento é complexo e depende de condições (r29, r31 que vêm de bytes da tabela de definições).**

---

## 3. O Argumento 0x804890C8

**Endereço:** `0x804890C8`  
**Passado para:** `FUN_80072D2C(slot, &pos, &0x804890C8)` como `arg2`

### Uso em FUN_80072D2C (m2c lines 68-71):

```c
temp_f1 = M2C_FIELD(arg2, f32 *, 4);      // arg2+4
M2C_FIELD(temp_r30, f32 *, 0x28) = M2C_FIELD(arg2, f32 *, 0);  // arg2+0
M2C_FIELD(temp_r30, f32 *, 0x2C) = temp_f1;                     // arg2+4
M2C_FIELD(temp_r30, f32 *, 0x30) = M2C_FIELD(arg2, f32 *, 8);  // arg2+8
```

**Conclusão:** `0x804890C8` aponta para **3 floats consecutivos** (12 bytes) que são copiados para o slot em `+0x28, +0x2C, +0x30`.

### Hipótese: São parâmetros de escala ou orientação inicial?
- Offset `+0x1C/+0x20/+0x24` = posição (XYZ)
- Offset `+0x28/+0x2C/+0x30` = **copia de 0x804890C8**

Valores padrão (se `arg1 == NULL` em FUN_800A4260):
```c
sp8 = spC = sp10 = lbl_80572AD8;  // float em 0x80572AD8
```

---

## 4. Como a Entidade Recebe Modelo e Matriz de Mundo

### 4.1 Construtor da Entidade (FUN_800731EC → vtable+0x48)

```c
// Em FUN_800731EC:
entity = slot_ptr_array[slot];  // 0x804863D8[slot]
entity->vtable[0x48/4](entity, class_id, &slot+0x1C, &slot+0x28);
//           ^^^^^^^^^^^^^^^^         ^^^^^^^^  ^^^^^^^^^^^  ^^^^^^^^^^^
//           vtable+0x48            class_id   pos (XYZ)    arg2 (XYZ)
```

### 4.2 Registro no Despachante de Desenho

```c
if (fn_8007B0F4(&lbl_8046B7E4, entity, 0) == 0) {
    fn_8007B03C(&lbl_8046B7E4, entity);  // adiciona ao gerenciador
}
```

### 4.3 Seleção do Callback de Desenho (FUN_8007C218)

```c
if (entity->unk38 == 0) return NULL;           // precisa model holder
if (entity->unk34 & 0x100) return &FUN_8007C164;  // desenho com modelo
return &FUN_8007BF90;                           // desenho simples
```

**Para ter modelo:** `entity->unk38 != 0` E `entity->unk34 & 0x100`

### 4.4 Matriz de Mundo da Entidade de Desenho

A entidade de desenho (RenderEntity) está em heap MEM2 (`entity->unk38` ou similar).
Sua matriz 4x3 (paired-singles) tem translação em:
- **X: `+0x0C`**
- **Y: `+0x1C`**  
- **Z: `+0x2C`**

**Atualizada por:** `FUN_802337A0` (monta matriz 4x3, usa GQR3, 6 `psq_st`)

---

## 5. Caminho Real de Renderização

```
FUN_800317E0(draw_ctx, entity_manager)
    │
    ├─ Para cada entity no entity_manager:
    │       if (entity->unk34 & 0x3010 == 0x3010) {
    │           callback = entity->unk5C;
    │           callback(entity);  // FUN_8007C164 ou FUN_8007BF90
    │       }
    │
FUN_8007C164(entity)  [se tem modelo]
    │
    ├─ Obtém model holder: entity->unk38
    ├─ Obtém model: *(model_holder + 0x1C)
    ├─ Chama FUN_8003A22C (desenho do modelo com matriz)
    │
FUN_8003A22C → FUN_8007C164 → FUN_800318A8 → FUN_800317E0
```

---

## 6. O que Falta Investigar (Próximos Passos)

### 6.1 Determinar class_id para slot 5
- **Ação:** Ler a tabela de mapeamento slot→class_id em runtime (Dolphin + savestate)
- **Ou:** Completar análise de FUN_8007DAE8 (precisa assembly com jump table)

### 6.2 Verificar se class_id do slot 5 = class_id do Raguna (slot 7)
- Raguna está no slot 7 → class_id = ?
- Se slot 5 tiver class_id diferente, **não será um Raguna**

### 6.3 Investigar estrutura em 0x804890C8
- Ler 12 bytes em `0x804890C8` no Dolphin
- Verificar se são escala (1,1,1), rotação, ou outro parâmetro

### 6.4 Confirmar que entidade do slot 5 chega ao despachante
- Após chamada a `FUN_800A4260(5, &pos)`, verificar:
  1. `0x804863D8 + 5*4` → ponteiro da entidade
  2. `entity->unk34 & 0x3010 == 0x3010`?
  3. `entity->unk38 != 0`?
  4. `entity->unk5C` aponta para `FUN_8007C164`?
  5. `entity->unk268` válido para `fn_800CF718`?

### 6.5 Identificar rotina de atualização segura
Candidatos:
| Endereço | Função | Vantagem | Desvantagem |
|----------|--------|----------|-------------|
| `0x800F35E8` | `bl FUN_8006454C` em `FUN_800F35D4` | Pós-atualização de entidade | Precisa trampoline completa |
| `0x8006454C` | Atualização de entidade | Acesso direto à entidade | Modifica registradores pesados |
| `0x80233864` | Epílogo `FUN_802337A0` (matriz) | Pós-matriz, pré-desenho | Só roda para entidades desenhadas |

---

## 7. Dados para Teste Controlado no Dolphin

### Endereços-chave para monitorar:

| Endereço | Descrição |
|----------|-----------|
| `0x804863D8 + 5*4 = 0x804863EC` | Ponteiro da entidade do slot 5 |
| `0x804866E4 + 5*0x34 = 0x804867A4` | Struct do slot 5 |
| `+0x18` | Estado (0=livre, 1=carregando, 2=inicializado) |
| `+0x1C/+0x20/+0x24` | Posição XYZ |
| `+0x28/+0x2C/+0x30` | Cópia de 0x804890C8 |

### Sequência de teste recomendada:

1. **Savestate** no jogo (campo, Raguna parado)
2. **Injetar código** que chama `FUN_800A4260(5, &pos_com_offset)`
3. **Avançar 1 frame** (FUN_80072F78 roda)
4. **Ler:** `0x804863EC` (ponteiro), `0x804867A4+0x18` (estado)
5. **Avançar mais frames** até estado=2
6. **Verificar:** entidade no despachante, vtable, unk38, unk5C

---

## 8. Confirmações

- ✅ Nenhuma injeção no Dolphin realizada neste documento
- ✅ Análise baseada apenas em m2c + 00-comum/logs/auditoria_v3b_saida.txt
- ✅ Hipóteses marcadas como hipóteses