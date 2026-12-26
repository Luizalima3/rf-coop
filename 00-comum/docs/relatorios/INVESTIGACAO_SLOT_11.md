# Investigação: Slot 11 (0xB) — Tratamento especial

**Endereço relevante:** `0x804863D8 + 0xB * 4 = 0x80486404` (entrada da tabela)  
**Classificação:** HIPÓTESE / A INVESTIGAR  
**Fonte:** Análise estática de `text1.bin` (disassembly PowerPC big-endian)  
**Data:** 04/12/2026

---

## 1. Visão geral

O slot 11 (`0xB`) recebe tratamento especial em pelo menos duas regiões do
executável. Não está confirmado que esse slot represente o segundo jogador.
Sua função semântica ainda precisa ser investigada.

---

## 2. Referências encontradas

### 2.1 Primeira referência — 0x800732FC

```asm
800732F8: li    r3, 0xb       ; carrega slot 11 em r3
800732FC: bl    0x80074e90    ; chama FUN_80074E90(slot=11)
80073300: cmpwi r3, 0         ; compara retorno com zero
80073304: beq   0x8007333c    ; se zero, salta
```

### 2.2 Segunda referência — 0x800937CC

```asm
800937C8: li    r3, 0xb       ; carrega slot 11 em r3
800937CC: bl    0x80074e90    ; chama FUN_80074E90(slot=11)
800937D0: cmpwi r3, 0         ; compara retorno com zero
800937D4: beq   0x800937f8    ; se zero, salta
```

### 2.3 Tratamento em FUN_800A4260

A rotina `FUN_800A4260` (criação de entidade) também possui tratamento
especial para o slot `0xB`, conforme análise anterior:
- Se `slot == 0xB` (11), também chama `FUN_800A4260(0x18, NULL)` (spawn do 24).

---

## 3. Tabela de slots — entradas relevantes

| Slot | Endereço da entrada na tabela |
|------|-------------------------------|
| 0 | `0x804863D8` |
| 1 | `0x804863DC` |
| 2 | `0x804863E0` |
| 3 | `0x804863E4` |
| 5 | `0x804863EC` |
| 7 | `0x804863F4` |
| 11 (0xB) | `0x80486404` |
| 18 (0x12) | `0x80486420` |

---

## 4. Classificação das evidências

| Evidência | Classificação |
|-----------|---------------|
| Slot 11 é consultado em `0x800732FC` | CONFIRMADO ESTATICAMENTE |
| Slot 11 é consultado em `0x800937CC` | CONFIRMADO ESTATICAMENTE |
| `FUN_800A4260` trata slot 0xB especialmente | CONFIRMADO ESTATICAMENTE |
| Slot 11 representa o segundo jogador | **NÃO COMPROVADO** |
| Slot 11 tem função semântica conhecida | **NÃO COMPROVADO** |

---

## 5. Hipóteses pendentes

- **O slot 11 é o segundo jogador?** Não confirmado. Pode ser um NPC especial,
  um objeto de cenário, um marcador de quest, ou outra entidade.
- **Qual é o significado do spawn do 24 (0x18) quando slot=11?** Não investigado.
- **Quais valores o campo +0x260 assume para a entidade do slot 11?** Não investigado.

---

## 6. Limitações da análise

- Análise puramente estática; nenhum teste dinâmico foi realizado no Dolphin.
- Não há confirmação de que o slot 11 contenha uma entência válida em runtime.
- Não há confirmação de que a tabela em `0x804863D8` contenha 33 entradas válidas simultaneamente.

---

## 7. Documentos relacionados

- `00-comum/docs/INVESTIGACAO_FUN_800A4500.md` — função que chama `FUN_80074E90`
- `00-comum/docs/INVESTIGACAO_FUN_80074E90.md` — função de consulta da tabela
- `00-comum/historico/ESTADO_ATUAL.md` — estado geral do projeto