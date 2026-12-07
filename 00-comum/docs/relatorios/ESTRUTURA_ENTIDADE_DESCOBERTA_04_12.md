# Estrutura da entidade de desenho descoberta — 04/12/2026

**Metodologia:** experimento dinâmico (Etapa 2 do plano em
`00-comum/docs/estudo_engenharia_reversa_NSMBW_RuneFactory.md`): dump dos primeiros
0x80 bytes de `pool[7]` (Raguna) com o jogo em campo e comparação com o
layout documentado de `RenderEntity`.

## Dump bruto de pool[7] = 0x929EA3A0 (savestate s04, campo)

```
+0x00: 0x80363E80   (vtable da classe de entidade)
+0x04: 52.000   +0x08: 1.000   +0x0C: 323.000     ← trio 1
+0x10..0x18: 0,0,0;  +0x1C: 1.0;  +0x20: 1.0;  +0x24: 1.0
+0x28: 52.000   +0x2C: 1.000   +0x30: 323.000     ← trio 2
+0x34..0x3C: 0,0,0;  +0x40: 1.0;  +0x44: 0; +0x48: 0
+0x4C: 52.000   +0x50: 0.000   +0x54: 1.000
+0x58: 0.000    +0x5C: 1.000   +0x60: 0.000   +0x64: 0.000   +0x68: 1.000
+0x6C: 323.000
+0x70: 0x00000000 ; +0x74: 0x0001F4F4
```

## Leitura correta (afirma o dado, não a hipótese antiga)

A struct **não** segue o layout `RenderEntity` documentado antes
(mtx em +0x00, callback em +0x5C). O que o dump mostra:

1. **vtable em +0x00** = `0x80363E80`.
2. **Duas matrizes 4x3 consecutivas** (layout GX `MTX34` row-major, com a
   translação na **primeira linha** — convenção de `psq` do jogo):

| | linha 0 (translação) | linha 1 | linha 2 |
|---|---|---|---|
| **mtx A** (+0x04) | **52, 1, 323** | 0,0,0 / 1,1,1 | 52,1,323 / 0,0,0 |
| **mtx B** (+0x34) | 0,0,0 / 1,1,1... | 52,0,1... | 0,1,323 |

   O trio **(52, 1, 323)** — a posição do Raguna na cena — aparece em
   **+0x04 (mtx A), +0x28 (fim de mtx A) e +0x84** (terceira cópia).
   Em +0x4C/+0x6C o trio aparece **embaralhado** (52,0,1 / ...,323) —
   são partes da **mtx B** lida com stride diferente.

3. **`+0x70` = 0** — o "container" que o resolvedor v9 usava **não existe
   nesta struct**. A derivação `pool[7]+0x70 → +0x38 → +72*0xC8` do
   resolvedor **não se aplica** a esta struct.

4. **`+0x74` = `0x0001F4F4`** — dois u16: `0x01F4` (500) e `0xF4F4`?
   Ou `0x0001` e `0xF4F4` — candidato a **handle/ID de modelo**.

## Consequências para o mod

| Consequência | Ação |
|---|---|
| `pool[7]+0x70` não é container | resolver v9 precisa de revisão (hipótese 72 refutada nesta struct) |
| A translação da matriz fica em **+0x04/+0x08/+0x0C** (não +0x0C/1C/2C) | escrita de posição do puppet deve mirar +0x04/08/0C |
| Callback de desenho **não está em +0x5C** | a ligação ator→desenho não é via callback embutido nesta struct |
| Os 11 slots com vtable `0x80363E80` e posição zerada são **placeholders não inicializados** | o jogo os possui alocados mas não os despacha — ativar um requer inicialização, não só spawn |

## Próximo passo (Etapa 2 concluída → Etapa 3)

Confirmar por breakpoint/trace quem lê `+0x04` desta struct por frame —
esse leitor é o sistema de desenho, e é nele que um segundo ator precisa
ser registrado.
