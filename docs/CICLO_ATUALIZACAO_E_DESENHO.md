# Ciclo de Atualização e Desenho

**Data:** 02/12/2026 (atualizado 05/12/2026) · Somente leitura.

> **CORREÇÃO 05/12:** a sessão de 05/12 refutou a conclusão de "caminho
> global": o despachante `FUN_800318A8` **recebe a raiz do Raguna original
> (`0x92A020C0`) diretamente** (LOG 2026-11-30, FATO 5) — o desenho do Raguna
> NÃO passa pela raiz global `0x91DB3CE0`. A captura de 05/12 com r3 sempre
> `0x91db3ce0` foi feita **sem o Raguna 2 na cena e com o despachante
> capturando só um caminho (o de câmera/céu)** — o breakpoint em
> `0x8005a8e4` captura o caminho de UPDATE de NPC (pool[0]), não o de
> desenho do herói. Os dois caminhos coexistem: o despachante de desenho
> do herói é chamado com a raiz `+0x70` do ator (15 chamadores) e o
> despachante da cena global é outro caminho.
> **Hipótese a re-testar:** o Raguna 2 (`0x92A07FC0`) é despachado ou não
> — em particular quem chama `FUN_800318A8` com r3 = `0x92A07FC0`.

---

## 1. Atualização lógica (por frame)

```
FUN_800938DC(r3 = entidade)
   ├─ 0x800938F4: lwz r0,0x254(r3); cmpwi r0,3; beq → pula
   ├─ 0x80093900: bl FUN_800F35D4(r3)
   │     └─ 0x800F35E8: bl FUN_8006454C(r3 = entidade)
   │           ├─ 0x80064564: lwz r4,0xE0(r3)
   │           ├─ 0x80064570: lwz r3,0x70(r4)   ← usa o container
   │           ├─ 0x80064578: bl FUN_80031CF8
   │           └─ grava +0x40..+0x6C, converte matriz
   └─ 0x8009390C: loop de 12 callbacks em entidades +0x26C + i*0xAC
```

**Classificação:** CONFIRMADO (assembly + documentos prévios).  
**Observação:** `FUN_8006454C` usa `param_1+0x70` de um objeto vizinho (`LOG.md` FATO 1) — ou seja, a matriz vem do **container**, não do array do despachante.

---

## 2. Atualização visual (esqueleto)

```
FUN_800318A8(raiz, máscara)
   └─ 0x800318C4: bl FUN_8007B194(raiz)
         └─ FUN_80040144(*(no+0x70), *(no+0x74))
              ├─ escreve DAT_803BE670/674/67C/680/690/691/692/693/696/697
              └─ chama FUN_8004004C
```

**Classificação:** CONFIRMADO (assembly + `LOG.md` 2026-11-29).

A raiz atualizada vem de uma **entrada do pool** com passo `0x8C` percorrida por `FUN_80089454` (`FUN_8008BF14`). Portanto a atualização visual **depende do pool** — não funciona para uma árvore solta.

---

## 3. Desenho

```
FUN_800318A8(raiz, máscara)
   ├─ bit 1 → camada +0x78  → FUN_800317E0(raiz, &camada)
   ├─ bit 2 → camada +0x80  → FUN_800317E0
   └─ bit 4 → camada +0x88  → FUN_800317E0

FUN_800317E0(raiz, &lista)
   ├─ valida raiz+0x50→+0x18 == 0
   ├─ para cada entidade:
   │    ├─ filtro flags(+0x34) & 0x3010 == 0x3010
   │    ├─ bl FUN_800450e8 (visibilidade)
   │    └─ bctrl em 0x80031878 → callback +0x5C
   │         └─ FUN_8007C164 (Raguna)
   │              ├─ 0x8007C180: lwz r5,0x38(r4) → modelo
   │              ├─ 0x8007C188: lwz r31,0x1c(r5) → matriz
   │              ├─ 0x8007C194: bl FUN_8007B7CC (visibilidade)
   │              └─ 0x8007C1E4: bl FUN_8003A22C → desenho real
```

**Classificação:** CONFIRMADO (assembly + breakpoints prévios registrados em `LOG.md`).

---

## 4. Animação

- `FUN_80035500` (`0x80035518: fmuls f1,f2,f1`) é um **timer genérico** com 25 chamadores — não é exclusivo do herói. CONFIRMADO.
- `FUN_800355AC` é o único chamador de `FUN_80035500`. CONFIRMADO.
- A animação **sobrescreve** a matriz `+0x0C` do filho 72 com 0 (`LOG.md` TESTE 5) — ou seja, a transformação escrita manualmente não sobrevive.
- `modelo+0x28 != 0` faz `FUN_80031620` chamar `FUN_8004CC20(0, NULL)`; a posição final vem das **matrizes do esqueleto**, não da matriz da entidade.

**Classificação:** CONFIRMADO para o mecanismo; DESCONHECIDO se dois esqueletos podem animar independentemente.

---

## 5. Dois containers no mesmo frame

Evidência dinâmica prévia (`LOG.md` TESTE 3):

- Breakpoint em `FUN_8007C164` alternava regularmente:
  - original: `r3=0x92A020C0`, `r4=0x92A05990`
  - segundo: `r3=0x8040C000`, `r4=0x8040F8D0`
- Ambos retornaram `r3=1` em `FUN_8007B7CC` e chegaram a `FUN_8003A22C`.

**Classificação:** PROVÁVEL que dois containers sejam despachados no mesmo frame. **REFUTADO** que isso, por si só, produza um corpo visível — a captura não mostrou o segundo.

---

## 6. Por que o experimento anterior falhou

| Causa | Evidência |
|---|---|
| Matriz mundo do segundo ficou identidade | `LOG.md` TESTE 5 |
| `FUN_8007B194` sobrescreve matrizes antes do desenho | `LOG.md` TESTE 5 |
| Árvore construída manualmente não estava ligada a uma entrada do pool | `LOG.md` 2026-11-29 (elo `FUN_8008BF14`/`FUN_80089454`) |
| Recursos de modelo compartilhados (`+0x3C`) | `LOG.md` TESTE 5 |

**Conclusão:** o desenho foi **iniciado**, mas a transformação não foi atualizada. O bloqueio é de **atualização de esqueleto**, não de despacho.

---

## 7. Destruição

- `FUN_80072AC4` (descarga) e `FUN_800A4490` → `FUN_800A41B4` (remoção/substituição).
- `FUN_800731EC` insere nó via `FUN_8007B0F4`/`FUN_8007B03C` em `0x804B7E4`.
- **DESCONHECIDO:** como a entrada com passo `0x8C` é removida; se o container `+0x70` é zerado/invalidado na destruição (há escrita de zero em `+0x70` em `0x800620B0`, confirmada estaticamente).

---

## 8. Classificação resumida

| Item | Classificação |
|---|---|
| Atualização lógica usa `+0x70` | CONFIRMADO |
| Atualização visual depende do pool | CONFIRMADO |
| Despacho de desenho percorre listas | CONFIRMADO |
| Desenho do herói passa pela raiz global `0x91DB3CE0` | **REFUTADO 05/12** — o despachante recebe a raiz `+0x70` do ator diretamente (LOG 29/11 FATO 5) |
| Dois callbacks no mesmo frame | PROVÁVEL (dinâmico prévio) |
| Segundo corpo visível | REFUTADO no experimento anterior |
| Animação independente | DESCONHECIDO |
| Destruição completa do container | DESCONHECIDO |
