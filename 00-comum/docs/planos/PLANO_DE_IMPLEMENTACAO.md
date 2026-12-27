# Plano de Implementação — Segundo Raguna

> **Plano anterior, mantido para consulta.** Para implementar ou testar, consulte o [estado vigente](../ESTADO_CONSOLIDADO.md), a [arquitetura atual](../ARQUITETURA_E_DECISOES.md) e o [roteiro de trabalho](../ROADMAP_DO_PRODUTO.md).

**Nenhuma etapa abaixo foi executada. Todas as etapas com escrita exigem autorização.**

---

## Etapa 1 — Validar slot em tempo real (SOMENTE LEITURA)

- Arquivo: novo `00-comum/ferramentas/checar_slots_runtime.py`
- Ação: ler `estado[slot]` para slots 1..32 via `dolphin_memory_engine`.
- Critério: identificar ≥1 slot com `estado == 0`, fora 0/11/24.
- Autorização: **não necessária** (somente leitura).
- Saída: lista de slots elegantes no momento atual.

---

## Etapa 2 — Confirmar criação nativa (REQUER AUTORIZAÇÃO)

- Ação: chamar `FUN_800A4260(slot, &pos)` via hook/cave já existente, com slot da Etapa 1.
- Observar: `estado[slot]` deve ir 0 → 1 → 2; `+0x70` deve ficar não nulo.
- Critério objetivo: estado 2 e `+0x70 != 0`.
- **Exige autorização** (escrita na RAM/injeção).

---

## Etapa 3 — Confirmar desenho (REQUER AUTORIZAÇÃO)

- Ação: verificar se a entidade criada aparece na lista de `FUN_800317E0` e se `FUN_8007C164` a desenha.
- Critério: captura de tela mostrando dois Ragunas; nenhuma corrupção do original.
- **Exige autorização** (hook de sonda/captura).

---

## Etapa 4 — Separar controles (REQUER AUTORIZAÇÃO)

- Ação: desviar o input do segundo ator para o canal 1 (`0x803C0880`).
- Critério: mover o Nunchuk 2 e observar **apenas** o segundo Raguna se movendo.
- **Exige autorização**.

---

## Etapa 5 — Ciclo de vida completo (REQUER AUTORIZAÇÃO)

- Ação:validar destruição via `FUN_80072AC4`/`FUN_800A4490` e recriação.
- Critério: estado volta a 0; nó removido da lista; sem vazamento.
- **Exige autorização**.

---

## Arquivos envolvidos

| Arquivo | Papel |
|---|---|
| `00-comum/ferramentas/investiga_slots_v4.py` | Desassembly de `FUN_800731A8` etc. |
| `00-comum/ferramentas/investiga_visual_v4.py` | Cadeia visual |
| `00-comum/ferramentas/confirma_cadeia_v4.py` | Confirmação de `+0x70` |
| `02-implementacao/A-gecko-powerpc/assembly/spawn_hook_revisado_v3.s` | Base de cave (precisa de mailbox novo) |
| `00-comum/docs/MAPA_DE_SLOTS.md` | Critério de slot |

---

## Critérios objetivos de sucesso (todos)

1. `estado[slot] == 2` para o segundo ator.
2. `ator+0x70 != 0` (container visual próprio).
3. Dois Ragunas visíveis na mesma cena.
4. O segundo responde ao canal 1; o primeiro continua no canal 0.
5. O original não corrompe (posição, animação, UI).
6. Destruição/recriação sem deixar estado pendente.

---

## Operações que exigem autorização explícita

- Escrita em qualquer endereço da RAM do jogo.
- Injeção de cave/hook.
- Modificação de binário/ISO.
- Carregamento de savestate ou reinício do Dolphin.
- Salvamento no Ghidra.
- Commits ou push.
