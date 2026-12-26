# Relatório — Pool de Esqueleto

**Data:** 02/12/2026 · **Modo:** somente leitura · branch `main`, HEAD `86612a6`.

---

## 1. Correção fundamental — existem DOIS pools

Evidência dinâmica prévia (`00-comum/historico/LOG.md`, linhas 960-972):

| Pool | Base | Passo | Quantidade | Papel |
|---|---|---|---|---|
| **Pool de atores** | `0x804863D8` | `0x1640` | 33 | Objetos lógicos, matriz mundo em `+0x40`, raiz visual em `+0x70` |
| **Pool de cena** | `0x8046D8C8` | `0x8C` | 14 | Nós de renderização percorridos por `FUN_80089454` |

**CONFIRMADO:** são estruturas **independentes**. Nenhuma das 14 entradas do pool de cena aponta para a raiz do Raguna (`0x92A020C0`).

**REFUTADO:** a hipótese de que o pool com passo `0x8C` seja o "pool de esqueleto" ligado ao ator. Ele é o **pool de cena**, e suas entradas apontam para nós em `0x91DBxxxx/0x91DCxxxx`, não para o Raguna.

---

## 2. Estrutura do ator (pool `0x804863D8`)

CONFIRMADO por RAM (`LOG.md` 974-992):

| Campo | Significado | Raguna (slot 7) |
|---|---|---|
| `+0x000` | vtable | `0x80363E80` |
| `+0x040` | **matriz mundo inline (12 floats)** | `[1,0,0,52, 0,1,0,1, 0,0,1,323]` |
| `+0x058` | floats de posição/rotação em outro formato | `[0,1,0,0, 1,323,-0,0]` |
| `+0x070` | **ponteiro para a raiz visual** | `0x92A020C0` |
| `+0x074` | id | `0x13A7D` |
| `+0x254` | estado (0 = ativo, 4 = inativo) | `0` |

**Passo `0x1640` é o tamanho integral da estrutura** (CONFIRMADO: 33 entradas × 0x1640 cobre a região).

### Slots observados
| Slot | Objeto | `+0x254` | `+0x70` | matriz `+0x40` |
|---|---|---|---|---|
| 7 (Raguna) | `0x929EA3A0` | 0 | `0x92A020C0` | (52,1,323) |
| 1 | `0x929E5F60` | 0 | **0** | (-232,8.16,-430) |
| 8 | `0x929EAF00` | 4 | 0 | (0,0,0) |

**CONFIRMADO:** `+0x70 == 0` **não** significa slot livre (slot 1 tem matriz válida mas raiz nula).

---

## 3. Quem escreve a matriz mundo (CONFIRMADO DINAMICAMENTE)

`00-comum/historico/LOG.md` 880-916:

1. Watchpoint em `0x92A020CC` (translação X da raiz): **25/25 paradas em `0x80031544`**, dentro de `FUN_80031520` (cópia de 12 floats).
   - `r3 = 0x92A020C0` (destino = raiz), `r4 = 0x929EA3E0` (origem = `ator+0x40`).
2. A matriz **já existe no ator**, em `+0x40`; a árvore apenas a copia.
3. Watchpoint em `0x929EA3EC` (`ator+0x40+0xC`):
   - 20 escritas em `0x80233834` (`FUN_802337A0`, multiplicação de matrizes);
   - 5 escritas em `0x80064810` (`FUN_8006454C` reinicializa para identidade).
4. Watchpoint em `0x92A0599C` (matriz do filho 72): **25/25 em `0x80233834`**.

**CONFIRMADO:** a transformação é calculada por `FUN_802337A0` e escrita em `ator+0x40`; depois copiada para a raiz por `FUN_80031520`.

---

## 4. Correção sobre `FUN_8007B194` (REFUTADO)

Hipótese anterior: "`FUN_8007B194` sobrescreve as matrizes".

**REFUTADO** por assembly (`LOG.md` 795-802):

```asm
0x8007B194: or r4,r3,r3
0x8007B198: lwz r3,0x70(r3)
0x8007B19C: lwz r4,0x74(r4)
0x8007B1A0: b 0x80040144
```

Apenas passa o recurso HXMB e o ID para `FUN_80040144`, que grava globais `DAT_803BE670/674/67C/690/691` e chama `FUN_8004004C`. **Não escreve matriz.**

---

## 5. Descoberta crítica em `FUN_800731EC` (CONFIRMADO — assembly)

Desmontado nesta missão (`00-comum/logs/inv_v4_out.txt`):

```asm
0x80073204: li   r29, 0                # <-- slot FIXO 0
0x80073208: addi r30, r30, 0x63d8      # r30 = 0x804863D8 (pool base)
0x80073210: addi r31, r31, 0x66e4      # r31 = 0x804866E4 (estado base)
...
0x80073254: mr   r3, r29               # classe = FUN_8007DAE8(0)
0x8007326C: lwz  r3, 0(r30)            # <-- pool[0], NÃO pool[slot]
0x80073288: bctrl                     # virtual +0x48 em pool[0]
```

**CONFIRMADO:** a rotina de ativação usa **slot 0** e **pool[0]** de forma fixa. Ela não recebe o slot como parâmetro efetivo.

**Implicação (HIPÓTESE forte):** a cadeia nativa de ativação pode não funcionar para um slot secundário, porque sempre processa o slot 0. Isso explicaria por que experimentos anteriores nunca geraram um segundo corpo pelo caminho nativo.

**Pendente:** confirmar dinamicamente se `pool[0]` é dinamicamente reatribuído ao ator em criação antes de `FUN_800731EC`.

---

## 6. Quem grava `ator+0x70` (CONFIRMADO — assembly)

Cadeia estática confirmada em missão anterior:

```
FUN_800731EC → virtual +0x48 → FUN_8013DC80 → FUN_80093AD4
             → FUN_800F2B5C → FUN_800622F8
             → 0x800623B4: stw r3,0x70(r31)
```

**Classificação:** CONFIRMADO por assembly. **Limitação:** a chamada é feita em `pool[0]`, não no slot desejado (ver §5).

---

## 7. Respostas ao critério de conclusão

| Pergunta | Resposta | Classificação |
|---|---|---|
| 1. Como uma entrada de esqueleto é criada? | Não é "entrada de esqueleto" separada: o ator em `0x804863D8` contém a matriz em `+0x40`. A raiz é criada pelo virtual `+0x48` e ligada em `+0x70` | CONFIRMADO (com ressalva §5) |
| 2. Como é associada ao ator? | `ator+0x70 = raiz`, gravado em `0x800623B4` | CONFIRMADO |
| 3. Como é associada à raiz visual? | A matriz de `ator+0x40` é copiada para a raiz por `FUN_80031520` (`0x80031544`) | CONFIRMADO |
| 4. Qual função atualiza sua matriz? | `FUN_802337A0` em `0x80233834`; reset por `FUN_8006454C` em `0x80064810` | CONFIRMADO |
| 5. Como o jogo mantém entradas independentes? | Cada ator tem sua própria matriz `+0x40` e raiz `+0x70`; o pool tem 33 entradas | CONFIRMADO (estrutura) / DESCONHECIDO (independência real) |
| 6. Existem entradas livres? | Sim: slot 8 (`+0x254=4`, `+0x70=0`); slot 1 tem `+0x254=0` mas `+0x70=0` | CONFIRMADO por RAM |
| 7. Menor experimento seguro? | Ver `PROXIMO_EXPERIMENTO_POOL.md` | — |
