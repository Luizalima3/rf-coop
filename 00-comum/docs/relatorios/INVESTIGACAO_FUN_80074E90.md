# Investigação: FUN_80074E90 — Consulta de tabela de ponteiros de entidades

**Endereço:** `0x80074E90`  
**Classificação:** CONFIRMADO ESTATICAMENTE (disassembly)  
**Significado do campo +0x260:** HIPÓTESE / A INVESTIGAR  
**Fonte:** Análise estática de `text1.bin` (disassembly PowerPC big-endian)  
**Data:** 04/12/2026

---

## 1. Visão geral

`FUN_80074E90` consulta a tabela de ponteiros de entidades em `0x804863D8`.
Se o ponteiro da entrada for não-nulo, retorna o conteúdo do campo `+0x260`
da entidade apontada. Caso contrário, retorna zero.

---

## 2. Disassembly

```asm
80074E90: lis   r4, 0x8048     ; r4 = 0x80480000 (base da tabela)
80074E94: slwi  r0, r3, 2      ; r0 = slot * 4
80074E98: addi  r4, r4, 0x63d8 ; r4 = 0x804863D8 (base da tabela)
80074E9C: lwzx  r3, r4, r0     ; r3 = tabela[slot] (ponteiro da entidade)
80074EA0: cmpwi r3, 0          ; compara com NULL
80074EA4: beq   0x80074eb0     ; se zero, salta para retorno zero
80074EA8: lwz   r3, 0x260(r3)  ; r3 = entidade->+0x260
80074EAC: blr                  ; retorna
```

---

## 3. Pseudocódigo aproximado

```c
int FUN_80074E90(int slot)
{
    void **tabela = (void**)0x804863D8;
    void *entidade = tabela[slot];

    if (entidade == NULL)
        return 0;

    return *(int*)((char*)entidade + 0x260);
}
```

---

## 4. Classificação do campo +0x260

**HIPÓTESE / A INVESTIGAR** — O significado semântico do campo `+0x260`
**não está confirmado**. Não afirmar que é necessariamente um booleano ou
um indicador de entidade ativa.

---

## 5. Buscas estáticas por acessos ao offset 0x260

Duas buscas estáticas por instruções que acessam o deslocamento `0x260`
não encontraram outras ocorrências literais além da presente em `FUN_80074E90`.

Isso **não prova** que o campo não seja utilizado indiretamente (por exemplo,
via registrador ou índice calculado).

---

## 6. Lista das 31 chamadas diretas a FUN_80074E90

Encontradas por busca corrigida no executável PowerPC big-endian:

| Endereço | Observação |
|----------|------------|
| `0x800732FC` | Chama com slot=0x11 (11) carregado previamente |
| `0x800937CC` | Chama com slot=0x11 (11) carregado previamente |
| `0x800A43B4` | Chamada direta |
| `0x800A4548` | Chamada dentro de `FUN_800A4500` |
| `0x800A45A4` | Chamada após `cmpwi r3, 0x18` |
| `0x800A4658` | Chamada após `bne 0x800a4658` |
| `0x800A7B2C` | Desvio direto (`b 0x80074e90`) |
| `0x800CE7E8` | Chamada direta |
| `0x801AC890` | Chamada direta |
| `0x801B0104` | Chamada direta |
| `0x802128E8` | Chamada direta |
| `0x80213D54` | Chamada direta |
| `0x80213D80` | Chamada direta |
| `0x80213E5C` | Chamada direta |
| `0x80214240` | Chamada direta |
| `0x8021486C` | Chamada direta |
| `0x802185D4` | Chamada direta |
| `0x80218854` | Chamada direta |
| `0x80218998` | Chamada direta |
| `0x80218AE4` | Chamada direta |
| `0x80218D6C` | Chamada direta |
| `0x80218D8C` | Chamada direta |
| `0x80218E5C` | Chamada direta |
| `0x802190CC` | Chamada direta |
| `0x80219120` | Chamada direta |
| `0x802196F4` | Chamada direta |
| `0x802197E8` | Chamada direta |
| `0x80219BF0` | Chamada direta |
| `0x8021A104` | Chamada direta |
| `0x8021AE28` | Chamada direta |
| `0x8021AE88` | Chamada direta |

**Total:** 31 referências diretas confirmadas.

---

## 7. Contextos já investigados

### 7.1 Chamada em 0x800A4548 (dentro de FUN_800A4500)

```asm
800A4544: mr   r3, r31
800A4548: bl   0x80074e90
```
Validada individualmente: `bl 0x80074e90` (opcode `4b fd 09 49`).

### 7.2 Chamada em 0x800A45A4

```asm
800A459C: cmpwi r3, 0x18
800A45A0: beq   0x800a45d0
800A45A4: bl    0x80074e90
800A45A8: cmpwi r3, 0
800A45AC: beq   0x800a45d0
800A45B0: mr    r3, r31
800A45B4: bl    0x800a4500   ; chama FUN_800A4500
800A45B8: lwz   r12, 0(r3)   ; acessa vtable da entidade
```
Mostra que, depois da validação por `FUN_80074E90`, o código recupera a
entidade via `FUN_800A4500` e acessa sua vtable.

### 7.3 Chamada em 0x800A4658

```asm
800A464C: bne   0x800a4658
800A4650: lfs   f1, -0x7368(r2)
800A4654: b     0x800a46f8
800A4658: bl    0x80074e90
800A465C: cmpwi r3, 0
800A4660: bne   0x800a466c
```

### 7.4 Chamada em 0x800A7B2C

```asm
800A7B18: cmpwi r3, 0x21
800A7B1C: bge   0x800a7b24
800A7B20: bge   cr1, 0x800a7b2c
800A7B24: li    r3, 0
800A7B28: blr
800A7B2C: b     0x80074e90   ; desvio direto, sem salvar LR
```
Essa rotina faz um desvio direto para `FUN_80074E90` sem salvar o registrador LR.

---

## 8. Limitações da análise

- Análise puramente estática; nenhum teste dinâmico foi realizado no Dolphin.
- Não há confirmação de que o campo +0x260 seja um booleano ou indicador de ativo.
- O significado semântico do campo +0x260 requer investigação adicional
  (quem escreve nele, que valores assume, etc.).

---

## 9. Documentos relacionados

- `00-comum/docs/INVESTIGACAO_FUN_800A4500.md` — função que chama `FUN_80074E90`
- `00-comum/docs/INVESTIGACAO_SLOT_11.md` — tratamento especial do slot 0xB
- `00-comum/historico/ESTADO_ATUAL.md` — estado geral do projeto