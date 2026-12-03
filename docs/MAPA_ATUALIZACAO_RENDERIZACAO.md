# Mapa de Atualização e Renderização

**Data:** 02/12/2026 · Somente leitura.

---

## 1. Matriz de subsistemas

| Subsistema | Ator 0 (Raguna slot 7) | Segundo ator | Independente? | Classificação |
|---|---|---|---|---|
| Estado lógico | `estado[7]` em `0x804866E4+7*52+24` | `estado[slot]` (mesmo layout) | Sim, por slot | CONFIRMADO (estrutura) |
| Posição | `pool[7]+0x40` = `[52,1,323]` | cada ator tem `+0x40` próprio | Sim, por objeto | CONFIRMADO (estrutura) |
| Matriz mundo | `FUN_802337A0` @ `0x80233834` | segunda árvore recebe escritas, valor identidade | Estrutura sim, valor não | PROVÁVEL / REFUTADO na prática |
| Raiz visual | `pool[7]+0x70` = `0x92A020C0` | criada em `ator+0x70` | Sim | CONFIRMADO (estrutura) |
| Esqueleto | 73 filhos, base `+0x38`, passo `+0x3C`=0xC8 | recursos compartilhados em testes anteriores | DESCONHECIDO | DESCONHECIDO |
| Animação | `FUN_80035500` timer genérico | — | DESCONHECIDO | DESCONHECIDO |
| Física | `FUN_800C677C` via input global | mesmo global | Não confirmado | DESCONHECIDO |
| Renderização | `FUN_8007C164` → `FUN_8003A22C` | segundo alcançou `bctrl`, sem corpo visível | Caminho sim, resultado não | PROVÁVEL |

---

## 2. Cadeias (CONFIRMADO por assembly)

**Atualização lógica:**
```
FUN_800938DC → FUN_800F35D4 (0x800F35E8) → FUN_8006454C
```

**Matriz:**
```
FUN_802337A0 (0x80233834) → escreve em ator+0x40
FUN_8006454C (0x80064810) → reseta +0x40 para identidade
FUN_80031520 (0x80031544) → copia ator+0x40 → raiz
```

**Desenho:**
```
FUN_800318A8 (0x800318C4: FUN_8007B194 — NÃO escreve matriz)
  → FUN_800317E0 → bctrl 0x80031878 → callback +0x5C
  → FUN_8007C164 → 0x8007C1E4: FUN_8003A22C
```

---

## 3. Evidência dinâmica prévia (de `LOG.md`, não executada agora)

| Observação | Resultado |
|---|---|
| Watchpoint `0x92A0599C` | 25/25 escritas em `0x80233834` |
| Watchpoint `0x92A020CC` | 25/25 em `0x80031544` (origem `ator+0x40`) |
| Segunda árvore | Recebe escritas de matriz, mas valor identidade |
| Breakpoint `FUN_8007C164` | Alternância original/segundo; ambos chegam a `FUN_8003A22C` |
| Captura de tela | **Nenhum segundo corpo visível** |

**Conclusão:** o desenho é despachado, mas a transformação do segundo não é válida. O bloqueio é de **valor de matriz/contexto**, não de ausência de chamada de desenho.

---

## 4. Correções

- `FUN_8007B194` **REFUTADO** como escritor de matriz — apenas passa HXMB/ID para `FUN_80040144`.
- Pool `0x8C` **REFUTADO** como pool de esqueleto — é o pool de cena.
- "Chamar `FUN_800A4260` basta" **REFUTADO** — ativação fixa em slot 0/`pool[0]`.

---

## 5. Classificação final

| Item | Classificação |
|---|---|
| Cadeia de desenho mapeada | CONFIRMADO |
| Escritor da matriz identificado | CONFIRMADO |
| Origem da posição em `ator+0x40` | CONFIRMADO |
| Dois atores no mesmo frame | PROVÁVEL (despacho alternado) |
| Dois corpos visíveis | REFUTADO nos experimentos anteriores |
| Animação independente | DESCONHECIDO |
| Sobrescrita pelo contexto do original | HIPÓTESE |
