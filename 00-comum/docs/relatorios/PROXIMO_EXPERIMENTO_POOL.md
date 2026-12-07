# Próximo Experimento — Pool de Esqueleto

**Data:** 02/12/2026 · Somente leitura por padrão.

---

## 1. Experimento mínimo recomendado

**Objetivo:** descobrir se `pool[0]` é reatribuído dinamicamente ao ator em criação, ou se é sempre o primeiro ator.

Esse único dado decide entre duas estratégias muito diferentes:

| Resultado | Estratégia |
|---|---|
| `pool[0]` muda para o slot em criação | Usar o caminho nativo com slot secundário |
| `pool[0]` é fixo | Procurar caminho alternativo de ativação ou redirecionar o virtual `+0x48` |

---

## 2. Como executar sem modificar o jogo (parte 1)

1. Com o jogo rodando em estado estável, ler `pool[0]` em `0x804863D8` (u32).
2. Ler `pool[7]` (Raguna) e `pool[8]` (candidato livre).
3. Registrar `pool[0]` em vários instantes (diferentes cenas/frames).
4. Comparar com o vtable `0x80363E80` e com `+0x254`.

**Critério:** se `pool[0] != pool[7]` em algum instante com Raguna ativo, então `pool[0]` não é o Raguna e pode ser o ator corrente.

**Autorização:** nenhuma (somente leitura).

---

## 3. Parte 2 — exige autorização

| Ação | Objetivo | Risco |
|---|---|---|
| Breakpoint de leitura em `0x804863D8` durante `FUN_800731EC` | Capturar qual entrada é usada no momento da ativação | Médio (sonda) |
| Breakpoint em `0x8007326C` | Ver `r3 = 0(r30)` em tempo real | Médio |
| Breakpoint de escrita em `0x804863D8+0` | Descobrir quem reatribui `pool[0]` | Médio |
| Chamar `FUN_800A4260(slot,&pos)` com slot livre | Ver se `pool[0]` muda | **Alto — escrita** |

**Nenhuma dessas ações foi executada.**

---

## 4. Dados a coletar

| # | Dado | Endereço | Tipo |
|---|---|---|---|
| 1 | `pool[0]` | `0x804863D8` | u32 |
| 2 | `pool[7]` | `0x804863D8 + 7*4` | u32 |
| 3 | vtable de `pool[0]` | `pool[0]+0` | u32 |
| 4 | estado de `pool[0]` | `pool[0]+0x254` | u32 |
| 5 | raiz de `pool[0]` | `pool[0]+0x70` | u32 |
| 6 | matriz de `pool[0]` | `pool[0]+0x40` | 12 floats |
| 7 | contagem do pool de cena | `0x8046D8C8+0x2288` | u32 |

---

## 5. Critérios de sucesso

- **Confirmado que `pool[0]` é dinâmico:** existe esperança de usar o caminho nativo com outro slot.
- **Confirmado que `pool[0]` é fixo:** é necessário outro mecanismo de ativação.
- **Descoberto quem escreve `pool[0]`:** abre caminho para direcionar a ativação ao segundo ator.

---

## 6. Riscos

| Risco | Classificação |
|---|---|
| `pool[0]` ser apenas o primeiro ator, sem relação com "corrente" | ALTA |
| Múltiplos atores compartilharem `DAT_803BE670...` e interferirem | DESCONHECIDO |
| Entrada do pool de cena não ser criada para o novo slot | PROVÁVEL |
| Escrita manual de ponteiros corromper o Raguna | CONFIRMADO em experimentos anteriores (AGENTS.md) |

---

## 7. Limitação importante

Mais disassembly de `FUN_800317E0`, `FUN_800318A8`, `FUN_8007B194` e `FUN_802337A0` **não resolverá** a incógnita. Elas já foram desmontadas e confirmadas.

A pergunta agora é sobre **estado dinâmico de `pool[0]`**, que só leitura de RAM ou breakpoint pode responder.

**Somente a Parte 1 está autorizada agora. A Parte 2 aguarda autorização explícita.**
