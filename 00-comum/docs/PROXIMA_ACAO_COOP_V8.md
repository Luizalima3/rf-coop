# Próxima Ação — Coop Local (v8)

**Data:** 02/12/2026 · Nome alternativo usado porque `00-comum/docs/PROXIMA_ACAO.md` já existe.

---

## 1. Próxima investigação mais importante (SOMENTE LEITURA)

**Descobrir quais dos 13 slots da classe Raguna estão realmente livres numa cena carregada.**

Os experimentos E1–E4 provaram que os slots 1–13 têm a vtable correta (`0x80363E80`). Agora é preciso o estado dinâmico: `estado[slot]` (`0x804866E4 + slot*52 + 24`), `pool[slot]+0x70` e `pool[slot]+0x254`.

### Método (sem modificar nada)
1. Ler `pool[slot]` para slots 1–13.
2. Ler `+0x254` (0 ativo / 4 inativo) e `+0x70` (raiz visual).
3. Ler `estado[slot]` via `FUN_800731A8` (equivalente: `lwz; cntlzw; srwi`).
4. Comparar com o slot 7 (Raguna ativo medido).
5. Verificar quantos têm `+0x70 != 0` (recursos carregados).

**Autorização:** nenhuma — é somente leitura de RAM via Dolphin Memory Engine.

---

## 2. Segunda investigação (também somente leitura)

**Verificar se `pool[0]` muda ao longo do jogo.**

Ler `pool[0]` em vários instantes e comparar com `pool[7]`. Se `pool[0] != pool[7]` em algum momento com Raguna ativo, então `pool[0]` é um "ator corrente" dinâmico e o caminho nativo pode ser reaproveitado.

---

## 3. Evidência que falta

| Pergunta | Evidência necessária |
|---|---|
| Slot livre e com classe correta | tabela dinâmica dos 13 slots |
| `pool[0]` dinâmico | leitura repetida em不同 frames |
| Controle por ator | xref dinâmico em `0x805711CC` durante atualização |
| Dois corpos visíveis | captura com o 2º inicializado |
| Animação independente | watchpoint nas matrizes de esqueleto de ambos |

---

## 4. Riscos

| Risco | Classificação |
|---|---|
| Escolher slot em uso em certa cena | ALTO — por isso a leitura prévia é obrigatória |
| Trocar `pool[0]` corromper o original | ALTO — janela deve ser mínima |
| Recursos compartilhados | CONFIRMADO em testes anteriores |
| Escrita cega de ponteiros | REFUTADO como segura |

---

## 5. O que exige autorização

- Qualquer escrita na RAM.
- Injeção/hook.
- Breakpoints/watchpoints.
- Captura com estado modificado.
- Reinício/savestate.

**Somente os itens 1 e 2 desta página estão autorizados agora.**

---

## 6. Critério para avançar

- Se existir slot livre com `+0x70 = 0` e estado 0 → prosseguir para o Experimento E7 (inicialização nativa), **com autorização**.
- Se `pool[0]` for dinâmico → o caminho nativo pode ser usado diretamente.
- Se nenhum slot estiver livre → investigar descarregamento via `FUN_80072AC4`.
