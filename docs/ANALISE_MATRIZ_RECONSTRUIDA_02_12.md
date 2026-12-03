# Analise — Matriz Reconstruida e Fonte de Posicao

**Data:** 02/12/2026 · Evidencia: Ghidra + testes offline.

---

## 1. O que FUN_802337A0 faz (CONFIRMADO)

`void FUN_802337a0(float *A, float *B, float *C)` calcula `C = A * B` e **sobrescreve integralmente** os 12 floats de C. Nao ha leitura de C como entrada. Logo:

- matriz de destino e **reconstruida a cada chamada**;
- translação de C em `C[3], C[7], C[0xB]` = `+0x0C, +0x1C, +0x2C`;
- o hook no epilogo (`0x80233864`) atua **apos** todos os stores.

---

## 2. Cenários (teste `teste_cave_cenarios_v7.py`)

| # | Cenario | Resultado | Classificacao |
|---|---|---|---|
| 1 | Matriz persistente, target constante (3x) | X = 102 (uma aplicacao) | CONFIRMADO |
| 2 | **Matriz reconstruida a cada chamada** | X volta a 52 (delta some) | CONFIRMADO |
| 3 | Target 100 → 200 | X = 200 (aplica +100) | CONFIRMADO |
| 4 | Reset de `applied` | reaplies | CONFIRMADO |
| 5 | Troca de entidade | 2a entidade sem delta | CONFIRMADO |
| 6 | NaN em um eixo | rejeitado | CONFIRMADO (modelo atomico) |
| 7 | +Inf | rejeitado no modelo | CONFIRMADO |
| 8 | 1e30 | aceito | CONFIRMADO |
| 9 | valid=7 | nao aplica | CONFIRMADO |
| 10 | 30 quadros, matriz persistente | X = 77 estavel | CONFIRMADO |

**Nota:** o teste 6 usa um modelo que valida todos os eixos antes de gravar. O `.s` real grava X antes de detectar NaN em Y — ver `AUDITORIA_ASSEMBLY_CAVE_02_12.md`.

---

## 3. Implicacao para o experimento 02/12

O teste anterior escreveu **diretamente** na RAM (`ent+0x0C = 50.031`) com o core rodando e o valor persistiu 30 quadros. Isso prova que, **naquele estado**, a entidade `0x92A00210` nao era reconstruida (ou nao era a fonte de desenho). Porem:

- o valor persistiu mas **o corpo nao se moveu**;
- Ghidra confirma que a fonte autoritativa da posicao e `ator+0x84/+88/+8C` (via `FUN_800625B8 → FUN_800629E8`), nao a matriz da entidade;
- `FUN_802337A0` reconstrói a matriz da entidade a partir de A e B — a raiz e os filhos.

**Conclusao:** escrever na matriz da entidade e caminho errado. A cave no epilogo atua no ponto certo da cadeia de matrices (apos o store), mas **o delta applied desaparece se a funcao for chamada de novo** — e o `applied` global nao distingue entidades.

---

## 4. Alternativas avaliadas

| Alternativa | Vantagem | Problema |
|---|---|---|
| Aplicacao absoluta sobre matriz recem-reconstruida | sobrevive a reconstrucao | exige gravar sempre o mesmo X (nao delta) |
| Delta baseado no ultimo valor aplicado (atual R2) | evita acumulacao | some quando a matriz e reconstruida |
| Transformacao em outro ponto do pipeline (`ator+0x84` via `FUN_800625B8`) | ataca a fonte real | exige outro hook e validacao de colisao |

**Recomendacao technical:** para o MVP de deslocamento visual, aplicar **valor absoluto** no store final da matriz (`FUN_802337A0`) somente na entidade filtrada, gravando `C[3] = target_x` (nao `+= delta`). Isso sobrevive a reconstrucao. Para o coop verdadeiro, migrar para a fonte `ator+0x84/+88/+8C` — mas isso exige mapear o ator logico correspondente a entidade desenhada. **Nao implementado sem autorizacao.**

---

## 5. Classificacao

| Item | Classificacao |
|---|---|
| Matriz reconstruida a cada chamada | CONFIRMADO (Ghidra) |
| Delta some apos reconstrucao | CONFIRMADO (offline) |
| Fonte real em `ator+0x84/+88/+8C` | CONFIRMADO (Ghidra) |
| Escrita em ent+0x0C nao move corpo | CONFIRMADO (experimento 02/12) |
| Aplicacao absoluta sobrevive | PROVÁVEL (logica; nao testada no jogo) |
| Migração para `ator+0x84` resolve | HIPÓTESE |
