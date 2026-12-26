# Investigação: FUN_800A4500 — Obtenção de entidade por slot

**Endereço:** `0x800A4500`  
**Classificação:** CONFIRMADO ESTATICAMENTE  
**Fonte:** Análise estática de `text1.bin` (disassembly PowerPC big-endian)  
**Data:** 04/12/2026

---

## 1. Visão geral

`FUN_800A4500` é uma rotina de obtenção de entidade por slot, condicionada a
verificações de estado. Recebe um índice de slot em `r3` e retorna o ponteiro
para a entidade correspondente, ou zero se a validação falhar.

---

## 2. Disassembly anotado

```asm
; Entrada: r3 = índice do slot
800A4514: bl   0x80097DA4       ; chama FUN_80097DA4 (retorna objeto global em r3)
800A4518: lwz  r3, 0x4c(r3)     ; acessa campo +0x4C do objeto global
800A451C: lwz  r0, 0x10(r3)     ; acessa campo +0x10 do objeto apontado

; ... verificação de condição global ...

; Caso slot == 0:
800A4538: lis  r3, 0x8048       ; base da tabela de ponteiros
800A453C: lwz  r3, 0x63d8(r3)   ; lê ponteiro em 0x804863D8 (slot 0 fixo)

; Caso slot != 0:
800A4544: mr   r3, r31          ; prepara argumento para FUN_80074E90
800A4548: bl   0x80074e90       ; chama FUN_80074E90(slot)

; Se FUN_80074E90 retornar zero, retorna zero:
800A4558: slwi r0, r31, 2       ; multiplica slot por 4
800A455C: addi r3, r3, 0x63d8   ; base da tabela 0x804863D8
800A4560: lwzx r3, r3, r0       ; lê ponteiro da tabela[tabela_base + slot*4]
```

---

## 3. Pseudocódigo aproximado

```c
void *FUN_800A4500(int slot)
{
    // Consulta objeto global
    void *obj_global = FUN_80097DA4();  // ponteiro em r13-0x7480

    // Verifica campo +0x4C do objeto global
    void *campo_4c = *(void**)(obj_global + 0x4C);

    // Verifica campo +0x10 do objeto apontado
    u32 campo_10 = *(u32*)(campo_4c + 0x10);

    // Se condição global impedir consulta, retorna zero
    if (/* condição global */)
        return NULL;

    // Para slot zero, consulta diretamente 0x804863D8
    if (slot == 0) {
        return *(void**)0x804863D8;
    }

    // Para slots diferentes de zero, chama FUN_80074E90
    if (!FUN_80074E90(slot)) {
        return NULL;
    }

    // Consulta a tabela de ponteiros
    void **tabela = (void**)0x804863D8;
    return tabela[slot];
}
```

---

## 4. Relações confirmadas

| Relação | Endereço | Status |
|---------|----------|--------|
| `FUN_800A4500` chama `FUN_80097DA4` | `0x800A4514` | CONFIRMADO ESTATICAMENTE |
| `FUN_800A4500` chama `FUN_80074E90` | `0x800A4548` | CONFIRMADO ESTATICAMENTE |
| Tabela de ponteiros | `0x804863D8` | CONFIRMADO ESTATICAMENTE |
| Campo +0x4C do objeto global | `obj_global + 0x4C` | CONFIRMADO ESTATICAMENTE |
| Campo +0x10 do objeto apontado | `campo_4c + 0x10` | CONFIRMADO ESTATICAMENTE |

---

## 5. Hipóteses pendentes

- **Significado do objeto global** retornado por `FUN_80097DA4`: não identificado.
- **Condição global** que impede a consulta: não identificada.
- **Campo +0x260** (acessado por `FUN_80074E90`): significado semântico desconhecido.

---

## 6. Limitações da análise

- Análise puramente estática; nenhum teste dinâmico foi realizado no Dolphin.
- Não há confirmação de que o campo +0x260 seja um booleano ou indicador de ativo.
- O fluxo exato entre `FUN_80097DA4`, `FUN_800A4500` e `FUN_80074E90` requer
  validação com breakpoint ou watchpoint no Dolphin.

---

## 7. Documentos relacionados

- `00-comum/docs/INVESTIGACAO_FUN_80074E90.md` — função chamada por `FUN_800A4500`
- `00-comum/docs/INVESTIGACAO_SLOT_11.md` — tratamento especial do slot 0xB
- `00-comum/historico/ESTADO_ATUAL.md` — estado geral do projeto