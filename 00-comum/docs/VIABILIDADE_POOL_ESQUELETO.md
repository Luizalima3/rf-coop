# Viabilidade — Pool de Esqueleto e Segundo Raguna

**Data:** 02/12/2026 · Nome alternativo usado porque `00-comum/docs/VIABILIDADE_SEGUNDO_RAGUNA.md` já existe.

---

## 1. Perguntas do critério de conclusão

| # | Pergunta | Resposta | Classificação |
|---|---|---|---|
| 1 | Como uma entrada de esqueleto é criada? | Não há "entrada de esqueleto" separada. O ator em `0x804863D8[i]` contém a matriz em `+0x40`; a raiz é criada pelo virtual `+0x48` e ligada em `+0x70` | CONFIRMADO (com ressalva do slot 0) |
| 2 | Como é associada ao ator? | `ator+0x70 = raiz`, escrito em `0x800623B4` por `FUN_800622F8` | CONFIRMADO |
| 3 | Como é associada à raiz visual? | `FUN_80031520` copia 12 floats de `ator+0x40` para a raiz | CONFIRMADO |
| 4 | Qual função atualiza sua matriz? | `FUN_802337A0` em `0x80233834`; reset por `FUN_8006454C` em `0x80064810` | CONFIRMADO |
| 5 | Como o jogo mantém entradas independentes? | Cada ator tem matriz `+0x40` e raiz `+0x70` próprias; pool de 33 entradas | CONFIRMADO (estrutura) / DESCONHECIDO (funcionamento) |
| 6 | Existem entradas livres? | Sim. Slot 8 (`+0x254=4`, `+0x70=0`, matriz zero) é o mais limpo; slot 1 tem `+0x254=0` mas `+0x70=0` e matriz não identidade | CONFIRMADO por RAM |
| 7 | Menor experimento seguro? | Ler o estado real do ator de um slot livre e confirmar se `FUN_800731EC` pode ser direcionada a ele | ver `PROXIMO_EXPERIMENTO_POOL.md` |

---

## 2. O que está CONFIRMADO

1. Existem dois pools distintos (ator `0x1640`, cena `0x8C`).
2. O pool de cena não é o elo com o Raguna.
3. A matriz mundo está em `ator+0x40` e é copiada para a raiz.
4. `FUN_802337A0` é o escritor da matriz (25/25 watchpoints).
5. `FUN_8007B194` não escreve matriz — hipótese anterior REFUTADA.
6. A cadeia `FUN_800622F8` → `0x800623B4` grava `ator+0x70`.
7. `FUN_800731EC` usa slot 0 e `pool[0]` fixos (assembly).
8. A árvore secundária recebe escritas de matriz, mas com valor identidade.

---

## 3. O que está PROVÁVEL

- O mecanismo nativo foi projetado para um único ator "corrente" (pool[0]/slot 0).
- Um segundo ator exigiria redirecionar a ativação para outro slot e outra entrada do pool.
- A arquitetura tem capacidade estrutural (33 entradas, matriz e raiz por ator).

---

## 4. O que é HIPÓTESE

- `pool[0]` seja dinamicamente reatribuído ao ator em criação.
- Que exista uma variável global que selecione o slot ativo antes de `FUN_800731EC`.
- Que dois esqueletos possam manter animações independentes sem conflito nos globais `DAT_803BE670...`.

---

## 5. O que é DESCONHECIDO

- Quem reatribui `pool[0]` (se é que reatribui).
- Como liberar e reinicializar completamente uma entrada do pool.
- Se o slot de `FUN_800A4260` corresponde ao índice `i` de `0x804863D8`.
- Se a raiz de um slot secundário recebe listas de desenho válidas automaticamente.
- Como associar o canal 1 ao segundo ator sem mexer em `0x805711CC`.

---

## 6. O que está REFUTADO

| Afirmação | Evidência |
|---|---|
| "O pool 0x8C é o pool de esqueleto do ator" | É o pool de cena; nenhuma entrada aponta para a raiz do Raguna |
| "`FUN_8007B194` escreve/zerra as matrizes" | É apenas passagem de HXMB/ID para `FUN_80040144` |
| "Basta chamar `FUN_800A4260` para criar segundo personagem visível" | A ativação usa slot 0/pool[0]; sem matriz válida o corpo não aparece |
| "`+0x70 == 0` indica slot livre" | Slot 1 tem `+0x70=0` mas matriz válida e estado 0 |

---

## 7. Veredito

**A arquitetura tem capacidade estrutural para múltiplos atores, mas o mecanismo nativo de ativação parece fixado no slot 0 / pool[0].**

Isso não é uma impossibilidade do jogo — é uma **restrição do caminho de código identificado**. A viabilidade depende de descobrir como o jogo seleciona o ator corrente antes de `FUN_800731EC`, ou se existe um caminho alternativo de ativação para outros slots.

**Classificação geral: PROVÁVEL que seja viável; DESCONHECIDO o mecanismo exato de seleção de slot.**

**Não declarar segundo Raguna funcional.** Nenhuma captura de tela mostrou dois corpos até agora.
