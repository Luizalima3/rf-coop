# Checklist — Segundo Raguna (spawn nativo por slot)

**Estado em 04/12/2026:** Análise estática avançada — implementação pendente.  
**Não declarar "resolvido" itens que requerem validação dinâmica no Dolphin.**

Este documento registra o que foi confirmado estaticamente (m2c + auditoria de text1.bin)
e o que ainda precisa de teste dinâmico.

Fonte da verdade: `decomp_ruf/source/m2c/fn_*.c` (funções convertidas) e
`decomp_ruf/docs/PERSONAGENS.md`.

---

## CONTEXTO JÁ CONFIRMADO (estaticamente)

- O jogador (Raguna) é **singleton em BSS** em `0x804B9DA0` (vtable `0x803C66C4`).
  Não existe array de atores dessa classe.
- A posição autoritativa do jogador está em `0x804B9F14` (`ator + 0x174`).
- Não existem módulos `.rel` / `.rso`; todo código está no `main.dol`.
- O jogo lê 4 canais de controle e grava 4 structs de input em
  `0x803BF6E8 + canal*0x954` (estrutura do jogador em `+0x844`
  = `0x803BFF2C + canal*0x954`).

---

## 1. Slots — "Placeholders separados de entidades inicializadas." ✅ CONFIRMADO ESTATICAMENTE

Existe uma **tabela de slots de entidade** (não é o array de atores do jogador):

| Item | Endereço | Descrição |
|------|----------|-----------|
| Base da tabela de slots | `0x804866E4` | struct de slot, tamanho 0x34 bytes |
| Estado do slot | `base + slot*0x34 + 0x18` | 0 = livre, 1 = ocupado/carregando, 2 = inicializado |
| Ponteiro da entidade | `0x804863D8 + slot*4` | aponta para a entidade criada no slot |
| Posição gravada | `base + slot*0x34 + 0x1C/0x20/0x24` | X/Y/Z escritas por `FUN_80072D2C` |

Critério de slot livre (confirmado pelo fluxo de `FUN_800A4260`):
```c
// FUN_800731A8(slot) retorna != 0 quando o slot está livre (estado == 0)
slot_livre = (ler_u32(0x804866FC + slot * 0x34) == 0);
```

Regras de uso:
- Usar slots **1..32**.
- **Excluir 0** (jogador/Raguna), **11** (dispara spawn do 24) e **24**.
- `FUN_800A4260(0, ...)` retorna 0 imediatamente (slot 0 rejeitado).

> `FUN_800731A8` não possui assembly separado no dtk (provavelmente inline/thunk),
> mas seu comportamento é inferido com alta confiança: é chamada como
> `if (FUN_800731A8(slot) != 0)` antes do spawn, ou seja, retorna verdadeiro
> quando o slot está livre.

---

## 2. Spawn — "FUN_800A4260 executada com slot e argumentos identificados." ✅ CONFIRMADO ESTATICAMENTE

Convenção real confirmada pelo m2c (`source/m2c/fn_800A4260.c`):

```c
// r3 = slot, r4 = &pos (f32[3] X,Y/Z)
// r5 é definido INTERNAMENTE = 0x804890C8 (não passar por fora)
s32 FUN_800A4260(s32 slot, f32 *pos);
```

Fluxo confirmado:
1. `if (slot == 0) return 0;` — rejeita jogador.
2. `if (FUN_800731A8(slot) != 0)` — slot livre → prossegue.
3. Chama `FUN_80072D2C(slot, &pos, &0x804890C8)` (estágio 1).
4. Se `slot == 0xB` (11), também chama `FUN_800A4260(0x18, NULL)` (spawn do 24).
5. Retorna 0 em sucesso.

Exemplo de chamada (pseudocódigo C, para injeção):
```c
f32 pos[3] = { raguna_x + 200.0f, raguna_y, raguna_z };
FUN_800A4260(5, pos);   // slot 5, posição ao lado do Raguna
```

⚠️ **Não testado dinamicamente:** Chamar `FUN_800A4260(5, &pos)` no Dolphin e verificar qual entidade é criada.

---

## 3. Inicialização — "Entidade passa pelo ciclo de carregamento." ✅ CONFIRMADO ESTATICAMENTE

A inicialização é **dupla-estágio** e automática após o spawn:

### Estágio 1 — `FUN_80072D2C` (chamado por `FUN_800A4260`)
(`source/m2c/fn_80072D2C.c`)

- Lê estado do slot em `slot_struct->unk18` (offset 0x18).
- Se estado == 0 (livre):
  - Escreve posição em `slot_struct + 0x1C/0x20/0x24` (X/Y/Z).
  - Escreve `arg2` (`&0x804890C8`) em `+0x28/0x2C/0x30`.
  - Define `slot_struct->unk18 = 1` (ocupado/carregando).
  - Chama funções de registro de container/modelo:
    `fn_80057C10`, `fn_80058F78`, `fn_800580A0`, `fn_800583C8`, `fn_80058DEC`.
  - Retorna 1.

### Estágio 2 — `FUN_80072F78` → `FUN_800731EC` (próximo frame)
(`source/m2c/fn_80072F78.c`, `source/m2c/fn_800731EC.c`)

- `FUN_80072F78()` varre os slots a cada frame; quando acha um em estado
  carregando, chama `FUN_800731EC(slot_index)`.
- `FUN_800731EC` requer `unk18==1 && unk0==2 && unk8==2 && unk10==2`
  (carregamento completo) e então:
  1. Define `unk18 = 2` (inicializado).
  2. `entity = slot_ptr_array[slot]`.
  3. Chama **método via vtable** `entity->unk0->unk48(entity, temp_r24,
     &slot_struct+0x1C, &slot_struct+0x28)` — constrói a entidade com a posição.
  4. `fn_8007B0F4(&0x8046B7E4, entity, 0)` — registra no gerenciador de entidade/desenho.
  5. Se retornou 0, `fn_8007B03C(&0x8046B7E4, entity)` — adiciona ao gerenciador.
  6. Funções de modelo/container em `entity->unk268`.
  7. Flags `entity->unk9C |= 0x08000000 | 0x20000000`.

> O ciclo de carregamento **não precisa ser acionado manualmente**: o jogo
> roda `FUN_80072F78` todo frame. Basta o estágio 1 ter sido executado.

⚠️ **Não testado dinamicamente:** Verificar se slot 5 entra no ciclo e atinge estado 2.

---

## 4. Registro de desenho — "Entidade secundária chega ao despachante de desenho." ✅ CONFIRMADO ESTATICAMENTE

O despachante é `FUN_800317E0` (`source/m2c/fn_800317E0.c`):

```c
void FUN_800317E0(void *draw_ctx, void *entity_manager);
```

Requisitos para uma entidade ser desenhada:
1. `entity->unk34 & 0x3010 == 0x3010` (flags: bits 0x10, 0x1000, 0x2000).
2. `entity->unk5C` = ponteiro para callback de desenho.

Como a entidade chega lá:
- `FUN_8007B0F4` / `FUN_8007B03C` (chamados em `FUN_800731EC`) registram a entidade
  no gerenciador `&0x8046B7E4`, que é justamente o `entity_manager` percorrido
  por `FUN_800317E0`.
- O seletor de callback `FUN_8007C218` (`source/m2c/fn_8007C218.c`):
  ```c
  if (entity->unk38 == 0) return NULL;           // precisa de holder do modelo
  if (entity->unk34 & 0x100) return &FUN_8007C164;  // desenho com modelo
  return &FUN_8007BF90;                           // desenho simples
  ```

Conclusão: **se o spawn nativo for executado corretamente, a entidade é
registrada automaticamente no despachante de desenho.** Não é necessário
"injetar na lista de desenho" à mão.

⚠️ **Não testado dinamicamente:** Verificar se entidade do slot 5 aparece no despachante e qual callback recebe.

---

## 5. Matriz de mundo — "Segundo ator recebe transformação própria." ⚠️ PARCIAL (estática ok, dinâmica pendente)

- A posição é gravada no **slot struct** em `+0x1C/0x20/0x24` pelo estágio 1
  e repassada ao construtor via vtable `+0x48` no estágio 2.
- A entidade desenhada tem sua própria matriz (RenderEntity em heap MEM2,
  `+0x00` = matriz 4x4, translação em `[3],[7],[11]` = offsets `+0x0C`, `+0x1C`, `+0x2C`).
- **Offsets confirmados:** X=+0x0C, Y=+0x1C, Z=+0x2C — **não consecutivos**.

⚠️ **Não testado dinamicamente:** Confirmar que entidade do slot 5 constrói sua própria matriz de mundo e que ela é atualizada por frame.

---

## 6. Movimento — "Segundo ator se movimenta sem alterar Raguna." ⚠️ PARCIAL (estática ok, dinâmica pendente)

- Cada slot tem sua própria posição (`slot_struct + 0x1C/0x20/0x24`),
  independente de `0x804B9F14` (posição do Raguna).
- Escrever na posição do slot **não mexe no Raguna** (endereços distintos).
- O que falta: uma rotina que leia o analógico do canal 1 e atualize a
  posição do slot a cada frame (equivalente ao que o jogo faz para o slot 0).
  Candidato: o conversor `FUN_800A86F0` lê `DAT_805711cc + 0x58/0x5C`
  (analógico do jogador ativo). Para o jogador 2, ler diretamente
  `GetPlayerInputStruct(1) + 0x58/0x5C` (`0x803C0880 + 0x58/0x5C`).

⚠️ **Não testado dinamicamente:** Implementar loop de leitura do canal 1 + escrita no slot 5.

---

## 7. Controles — "Cada controle afeta somente seu personagem." ⚠️ PARCIAL (estática ok, dinâmica pendente)

- 4 structs de input independentes: `0x803BFF2C + canal*0x954`.
- Canal 0 = Raguna (`0x803BFF2C`), canal 1 = segundo jogador (`0x803C0880`).
- Consumidor global usa ponteiro em `0x805711CC` (aponta para a struct do
  jogador ativo, normalmente canal 0).
- Para controles independentes: **ler canal 1 diretamente** da struct
  `0x803C0880` (`+0x58` stick X, `+0x5C` stick Y, `+0xFC` devType,
  `+0x104` wpadErr) e aplicar ao segundo ator, **sem** tocar em `0x805711CC`.
  Alternativa (arriscada): trocar temporariamente `0x805711CC`.

⚠️ **Não testado dinamicamente:** Verificar independência real dos controles.

---

## Resumo do Estado por Item

| Item | Estática | Dinâmica | Nota |
|------|----------|----------|------|
| 1. Slots | ✅ | ❌ | |
| 2. Spawn (FUN_800A4260) | ✅ | ❌ | Precisa testar chamada real |
| 3. Inicialização (2 estágios) | ✅ | ❌ | Precisa verificar ciclo slot 5 |
| 4. Registro de desenho | ✅ | ❌ | Precisa verificar despachante |
| 5. Matriz de mundo | ✅ | ❌ | Offsets confirmados (+0x0C/+0x1C/+0x2C) |
| 6. Movimento | ✅ | ❌ | Requer loop canal 1 → slot |
| 7. Controles independentes | ✅ | ❌ | Requer interceptação canal 1 |

---

## O que é necessário para testar de fato

1. **Hook seguro**: substituir hook inválido em `0x8003CE20` por ponto válido
   (`FUN_800F35E8`, `FUN_8006454C` ou epílogo `FUN_802337A0`) com trampoline
   preservando LR, registradores, stack, CR.
2. **Injeção de `FUN_800A4260(5, &pos)`**: com savestate, chamar no Dolphin e
   verificar: ponteiro em `0x804863D8+5*4`, vtable, estado do slot, despachante.
3. **Classe da entidade**: investigar `0x804890C8` → `FUN_8007DAE8` → ID em `0x803371E8`.
   Para slot 5, qual classe é criada? Precisa ser Raguna (vtable `0x80363E80`).
4. **Modelo e animação**: confirmar `entity->unk38 != 0` e `unk34 & 0x100` para callback `FUN_8007C164`.
5. **Só depois** integrar controle do canal 1 e sincronização UDP.

---

## Endereços-chave para implementação

| Símbolo | Endereço | Uso |
|---------|----------|-----|
| `FUN_800A4260` | `0x800A4260` | `spawn(slot, &pos)` — cria entidade |
| `FUN_80072D2C` | `0x80072D2C` | estágio 1: grava posição, estado=1 |
| `FUN_80072F78` | `0x80072F78` | varre slots, chama estágio 2 |
| `FUN_800731EC` | `0x800731EC` | estágio 2: constrói entidade, registra desenho |
| `FUN_800731A8` | ? | `slot_livre(slot)` (inferido: lê `0x804866FC + slot*0x34`) |
| `FUN_800317E0` | `0x800317E0` | despachante de desenho |
| `FUN_8007C218` | `0x8007C218` | seletor de callback |
| Tabela slots | `0x804866E4` | base, stride 0x34, estado em +0x18 |
| Ponteiros slot | `0x804863D8` | `ptr[slot]` → entidade |
| Input canal 1 | `0x803C0880` | `0x803BFF2C + 0x954` |
| Matriz entidade X | `entidade + 0x0C` | translação X |
| Matriz entidade Y | `entidade + 0x1C` | translação Y |
| Matriz entidade Z | `entidade + 0x2C` | translação Z |
| Hook INVÁLIDO | `0x8003CE20` | contém `blr` — **não usar** |