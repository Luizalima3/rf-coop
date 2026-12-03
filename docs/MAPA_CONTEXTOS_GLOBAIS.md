# Mapa de Contextos Globais

**Data:** 02/12/2026 · Somente leitura.

---

## 1. Globais confirmados

| Endereço | Conteúdo | Quem escreve | Quem lê | Papel |
|---|---|---|---|---|
| `0x804863D8` | array de 33 ponteiros (stride 4) | `FUN_800716F4` (`stwx`), funções de slot | dezenas | Pool de objetos |
| `pool[0]` | primeiro objeto | `FUN_800716F4` | `FUN_800731EC` (`lwz r3,0(r30)`) | **Contexto "ator corrente"** |
| `0x805711C8` | índice do jogador | — | `FUN_800A8474` | Seleção de input |
| `0x805711CC` | ponteiro da struct de input ativa | `FUN_800A8474` | centenas (UI, menus, herói via `FUN_800C677C`) | **Contexto global de controle** |
| `0x8046B7E4` | cabeça da lista ligada de atores | `FUN_8007B03C` | `FUN_8007B0F4` | Registro de atores |
| `0x804866E4` | base dos estados por slot (stride 52) | `FUN_80072D2C`, callbacks | `FUN_800731A8/84/C8` | Estados 0/1/2 |
| `0x8046D8C8+0x2288` | contagem do pool de cena (14) | — | `FUN_80089454` | Pool de cena |
| `DAT_803BE670..697` | matrizes/flags de renderização | `FUN_80040144` | sistema gráfico | Estado compartilhado |
| `DAT_805706F8` | flag de fase GX (`0x1010100`) | — | `FUN_8007C164` | Fase de desenho |
| `0x804990C8` | callback válido | `FUN_800A4260` | `FUN_80072D2C` | Callback de criação |

---

## 2. Equivalente a `gpMarioOriginal` do SMSCoop

**CONFIRMADO:** `pool[0]` é o análogo mais próximo. `FUN_800731EC` sempre o usa:

```asm
0x80073208: addi r30, r30, 0x63d8   # pool base
0x8007326C: lwz  r3, 0(r30)         # pool[0]
0x80073288: bctrl                   # virtual +0x48
```

**Proposta de gerenciamento de contexto (não executada):**

1. Salvar `pool[0]` original.
2. Temporariamente gravar `pool[0] = ator_segundo`.
3. Executar a inicialização/ativação.
4. Restaurar `pool[0]` imediatamente.

**Riscos:** qualquer chamada concorrente que leia `pool[0]` durante a janela verá o ator errado. A janela deve ser o menor possível e executada fora do loop de atualização do original.

---

## 3. Controle

`0x805711CC` é o único seletor de input conhecido. `FUN_800A8474` o atualiza:

```
DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)
```

**CONFIRMADO:** não há campo de controle por ator identificado. **REFUTADO:** que os 4 canais impliquem 4 jogadores.

Proposta (não executada): salvar `0x805711CC`, trocar para `GetPlayerInputStruct(1)` (`0x803C0880`) somente durante a atualização do segundo ator, restaurar depois. Risco: centenas de leitores (UI, menus).

---

## 4. Dependências a verificar antes de cualquier troca

| Global | Por que pode quebrar |
|---|---|
| `0x805711CC` | UI e menus leem o mesmo ponteiro |
| `pool[0]` | callbacks de ativação e talvez atualização |
| `DAT_803BE670..697` | dois esqueletos podem competir pelos mesmos globals |
| `0x804B9DA0` | ator lógico global citado em `AGENTS.md` |
| `DAT_8046B7E4` | lista ligada — inserção dupla pode corromper |

---

## 5. Classificação

| Item | Classificação |
|---|---|
| `pool[0]` como contexto de ativação | CONFIRMADO |
| `0x805711CC` como contexto de controle | CONFIRMADO |
| Globais de renderização compartilhados | CONFIRMADO |
| Troca temporária ser segura | HIPÓTESE |
| Existência de mais globais não mapeados | PROVÁVEL |
| Inventário completo | DESCONHECIDO |
