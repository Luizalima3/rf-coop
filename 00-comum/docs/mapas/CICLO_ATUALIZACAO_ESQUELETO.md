# Ciclo de Atualização do Esqueleto

**Data:** 02/12/2026 · Somente leitura.

---

## 1. Funções da cadeia

### FUN_8008BF14 (CONFIRMADO por assembly)
```asm
r3 = base + *(int*)(base+0x4150) * 0x4150
bl FUN_80089454
```
Seleciona uma região e chama o percorredor do pool de cena. (`LOG.md` 694)

### FUN_80089454 (CONFIRMADO dinamicamente)
- Entrada: `r3 = 0x8046D8C8` (base do pool de cena), `r4 = 1` (máscara).
- `r25 += 0x8C` por iteração; `lwz r0,0x2288(r26)` = contagem (medido: 14).
- Lê `+0x7A4`, `+0x7A8`, `+0x7AC`, `+0x7B0`, `+0x7B4`.
- **Não toca no Raguna** — nenhuma entrada aponta para `0x92A020C0`.

### FUN_8007B194 (CONFIRMADO por assembly — REFUTADO como escritor de matriz)
```asm
0x8007B194: or r4,r3,r3
0x8007B198: lwz r3,0x70(r3)   # HXMB
0x8007B19C: lwz r4,0x74(r4)   # ID
0x8007B1A0: b 0x80040144
```
`FUN_80040144` grava globais `DAT_803BE670/674/67C/690/691` e chama `FUN_8004004C`. **Não escreve matrizes.**

### FUN_800318A8 (CONFIRMADO por assembly)
```asm
0x800318C4: bl FUN_8007B194     # estado de renderização (não matriz)
0x800318D0/31900/31930: listas +0x78/+0x80/+0x88
0x800318F4/31924: bl FUN_800317E0
```

### FUN_800317E0 (CONFIRMADO por assembly)
Despachante: percorre lista, filtro `flags&0x3010`, `bl FUN_800450E8`, `bctrl` em `0x80031878` → callback `+0x5C`.

---

## 2. Onde a matriz é realmente calculada (CONFIRMADO DINAMICAMENTE)

`00-comum/historico/LOG.md` 804-816:

- Watchpoint em `0x92A0599C`: **25/25 escritas em `0x80233834`**, dentro de `FUN_802337A0` (multiplicação de matrizes).
- Registradores: `r3 = 0x92A020C0` (raiz), `r5 = 0x92A05990` (destino), `r6 = 0x80570AB8`.
- A instrução é `psq_st f13,0x8(r5),0,GQR0` (Capstone a lê como `xsmaddasp`; Ghidra confirma `psq_st`).

**CONFIRMADO:** `FUN_802337A0` é o escritor da matriz mundo da entidade.

### Cadeia de chamada (parcialmente confirmada)
```
FUN_802337A0  ← FUN_800310EC (0x8003115c)  [candidato por assembly, NÃO confirmado dinamicamente]
              ← FUN_80031268 (árvore)
FUN_802337A0  ← FUN_80031620 ← FUN_8007C164 ← FUN_800317E0 ← FUN_800318A8  [CONFIRMADO por assembly]
```

---

## 3. Origem da posição mundo (CONFIRMADO DINAMICAMENTE)

`00-comum/historico/LOG.md` 880-903:

1. Watchpoint em `0x92A020CC` (X da raiz): 25/25 em `0x80031544` (`FUN_80031520`, cópia de 12 floats).
   - Origem: `r4 = 0x929EA3E0` = `ator(0x929EA3A0)+0x40`.
2. `ator+0x40` contém a matriz `[1,0,0,52, 0,1,0,1, 0,0,1,323]`.
3. Watchpoint em `ator+0x40+0xC`:
   - 20 escritas em `0x80233834` (`FUN_802337A0`);
   - 5 escritas em `0x80064810` (`FUN_8006454C` reseta para identidade).

**CONFIRMADO:** a posição não é "calculada na árvore" — ela já está em `ator+0x40` e é **copiada** para a raiz.

---

## 4. O que aconteceu com a árvore secundária (CONFIRMADO DINAMICAMENTE)

`LOG.md` 830-840:

- A árvore nova **também recebe escritas** de matriz:
  - `0x80233C8C: stfs f1,0xc(r3)` (write direto, LR `0x80030AA4`);
  - `0x80233834` 2× com `r3 = 0x8040C000` (nova raiz), `r5 = 0x8040F8D0`.
- Valores finais: original `(52,1,323)` / nova `(0,0,0)`.

**CONCLUSÃO CORRIGIDA:** o problema não é ausência de escrita, é o **valor escrito (identidade)**. Falta o objeto de pool com matriz válida em `+0x40` e `+0x70` apontando para a nova raiz (`LOG.md` 917-918).

---

## 5. Animação

- `FUN_80035500` (`0x80035518: fmuls`) é timer genérico, 25 chamadores. CONFIRMADO.
- `modelo+0x28 != 0` → `FUN_80031620` chama `FUN_8004CC20(0,NULL)`; a posição final vem das matrizes do esqueleto. CONFIRMADO.
- Escrita manual em `+0x0C` do segundo foi **sobrescrita para 0** pelo atualizador de animação. CONFIRMADO dinamicamente.
- Estado de animação independente: **DESCONHECIDO**.

---

## 6. Diagrama do ciclo

```
[Criação]
FUN_800A4260(slot,&pos)
  → FUN_80072D2C → callbacks → FUN_80072F78 → FUN_800731EC
     → virtual +0x48 → ... → 0x800623B4: ator+0x70 = raiz
     (CONFIRMADO: FUN_800731EC usa slot 0 e pool[0] — ressalva)

[Atualização por frame]
FUN_802337A0 (0x80233834)  escreve matriz em ator+0x40
FUN_8006454C (0x80064810)  reseta matriz para identidade
FUN_80031520 (0x80031544)  copia ator+0x40 → raiz
FUN_800310EC (0x8003115c)  copia raiz → filhos [candidato]

[Desenho]
FUN_800938DC → FUN_800F35D4 → FUN_8006454C  (lógico)
FUN_800318A8 → FUN_800317E0 → bctrl 0x80031878
  → FUN_8007C164 → FUN_8003A22C             (visual)
```

---

## 7. Classificação

| Item | Classificação |
|---|---|
| Pool de cena é separado do pool de atores | CONFIRMADO |
| `FUN_8007B194` não escreve matriz | CONFIRMADO (REFUTADO o contrário) |
| `FUN_802337A0` escreve a matriz | CONFIRMADO dinamicamente |
| Matiz mundo vem de `ator+0x40` | CONFIRMADO dinamicamente |
| `FUN_80031520` copia para a raiz | CONFIRMADO dinamicamente |
| Segundo recebe escritas, mas identidade | CONFIRMADO dinamicamente |
| `FUN_800731EC` usa slot 0 / pool[0] | CONFIRMADO (assembly) |
| Interpretação de que isso bloqueia slots >0 | HIPÓTESE |
| Estado de animação independente | DESCONHECIDO |
