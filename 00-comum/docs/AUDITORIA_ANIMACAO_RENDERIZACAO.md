# AUDITORIA ANIMAÇÃO E RENDERIZAÇÃO — 06/12/2026

---

## 1. Estruturas de animação e renderização

| Campo | Papel | Evidência |
| --- | --- | --- |
| `ent+0x38` | struct de material/mesh | `CAUSO_DESENHO_DECOMP_06_12.md` §1.2 |
| `ent+0x38→+0x1C` | struct de desenho | ídem |
| `ent+0x3C` | esqueleto (struct de bones) | ídem |
| `ent+0x208` | estado de animação | relatórios de animação |
| `ent+0x3314` | índice do controlador | FUN_800A2D40 |
| `ent+0x5C` | callback de desenho (FUN_8007C164/FUN_8007BF90) | `CAUSO_DESENHO_DECOMP` §1.2 |

## 2. Cadeia de animação (confirmada)

```
FUN_800938DC(ator)   ← update de ator
  → FUN_800f35d4(ator)
    → FUN_8006454C(ator)     ← atualiza posição/lógica
    → callbacks vtable+0x10 (12 iterações de +0x26C a +0x340)
  → render via FUN_800317E0 → FUN_8007C164(ent) → FUN_80031620 → GX
```

## 3. Segundo Raguna — estado

O pool5 (após spawn PC05) tem:

- `ent5+0x38` = mesh PC05 (própria)
- `ent5+0x3C` = esqueleto próprio (0x9194EBA0)
- `ent5+0x5C` = callback FUN_8007C164 (igual ao Raguna 1)
- `ent5+0x208` = estado de animação (**não verificado**)
- raiz visual própria (`pool5+0x70` = 0x92A07FC0, 66 filhos)

**A estrutura é própria** — o segundo ator não compartilha mesh/esqueleto
com o Raguna 1 (comprovado em `ESTRUTURA_ENTIDADE_DESCOBERTA_04_12.md`).

## 4. Bloqueio

A **classe PC05** tem mesh "PC05" e esqueleto `0x9194EBA0`. A classe
**PC07** tem mesh "PC07_N_L" e esqueleto `0x91936D28` (Raguna). Para
criar o 2º Raguna com a mesh PC07 é necessário:

1. Usar `b=0x08` (class_id 0x23) no spawn (ABI corrigida).
2. Comprovado estaticamente (`CAUSA_RAIZ_...PC05_PC07.md`), mas não
   executado.

**A animação independente só pode ser comprovada com a classe PC07.**

## 5. Plano

```
D7 — Anim. independente:
  1. Confirmar ent5+0x208 != 0 (struct de animação própria)
  2. Confirmar ent5+0x3C != ent7+0x3C (esqueleto próprio)
  3. Mudar animação do Raguna 1 e verificar que o pool5 não muda
  4. Confirmar callback de atualização executado
D8 — Render estável:
  1. Ambos os corpos visíveis por 60 s
  2. Sem crash
  3. Sem corrupção de mesh/esqueleto
```

## 6. Classificação

**ANIMAÇÃO INDEPENDENTE: INCONCLUSIVO** — a estrutura é própria, mas
não pode ser comprovada com a classe PC05.
**RENDERIZAÇÃO: APROVADO** (2 corpos visíveis confirmados).

**CÂMERA DUPLA: INVESTIGAÇÃO** — pipeline de 2 passes GX possível,
documentado em `AUDITORIA_CAMERA_DUPLA.md`, mas é o componente de maior
custo e deve vir depois.
