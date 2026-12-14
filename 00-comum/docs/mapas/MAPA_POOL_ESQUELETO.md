# Mapa do Pool de Esqueleto

> **CORREÇÃO 13/12/2026:** `+0x7B4` não é flag estática de "ativo": é estado de
> fade reescrito por `FUN_80089654` (0 quando o peso +0x7B0 satura em 1.0). A
> exclusão do Raguna do pool é **PENDENTE** (varredura antiga na região errada).
> Ver `investigacao/REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md`.

**Data:** 02/12/2026 · Evidência: assembly + RAM (sessões anteriores documentadas em `LOG.md`).

---

## 1. Visão geral

| Pool | Base | Passo | Entradas | Função que percorre | Papel |
|---|---|---|---|---|---|
| Ator | `0x804863D8` | `0x1640` | 33 | várias | Objeto lógico + matriz mundo + raiz visual |
| Cena | `0x8046D8C8` | `0x8C` | 14 (medido) | `FUN_80089454` (via `FUN_8008BF14`) | Nós de renderização |

**CONFIRMADO:** não são o mesmo pool. O passo `0x8C` é o tamanho integral da entrada do **pool de cena**; o passo `0x1640` é o da entrada do **pool de atores**.

---

## 2. Entrada do pool de atores (`0x804863D8[i]`, stride `0x1640`)

| Offset | Tamanho | Significado | Evidência | Classificação |
|---|---|---|---|---|
| `+0x000` | 4 | vtable | `0x80363E80` (Raguna) | CONFIRMADO |
| `+0x040` | 48 | **matriz mundo (12 floats)** | `[1,0,0,52, 0,1,0,1, 0,0,1,323]` | CONFIRMADO |
| `+0x058` | 32 | posição/rotação em formato auxiliar | `[0,1,0,0, 1,323,-0,0]` | CONFIRMADO |
| `+0x070` | 4 | **ponteiro para raiz visual** | `0x92A020C0` | CONFIRMADO |
| `+0x074` | 4 | id | `0x13A7D` | CONFIRMADO |
| `+0x0E0` | 4 | ponteiro de registro (via `FUN_80064564`) | `0x80064564` | CONFIRMADO |
| `+0x0E4` | 4 | ponteiro de classe | `0x80064574` | CONFIRMADO |
| `+0x254` | 4 | estado (0 = ativo, 4 = inativo) | RAM | CONFIRMADO |
| `+0x260` | 4 | flag de inicialização do container | `0x80093AE8` | CONFIRMADO |
| `+0x268` | 4 | ponteiro usado em `FUN_800CF718/688` | `0x800732B4/C8` | CONFIRMADO |

**Identificação do ator lógico:** o índice `i` do pool. O slot usado por `FUN_800A4260` é outro índice (estado em `0x804866E4`), **não** comprovado como idêntico a `i`.

**Campo que aponta para o esqueleto:** `+0x70` aponta para a raiz; o esqueleto é o array filho em `raiz+0x38` com passo `raiz+0x3C` (`0xC8`), 73 filhos (`LOG.md` 859-860).

---

## 3. Entrada do pool de cena (`0x8046D8C8[i]`, stride `0x8C`)

| Offset | Significado | Evidência | Classificação |
|---|---|---|---|
| `+0x7A4` | nó A → `FUN_8007B194` / `FUN_8007B1A8` / HXMB | `LOG.md` 965 | CONFIRMADO |
| `+0x7A8` | nó B → `FUN_8007B16C` (desenho) | `LOG.md` 966 | CONFIRMADO |
| `+0x7AC` | máscara (2 ou 4) | `LOG.md` 967 | CONFIRMADO |
| `+0x7B0` | limiar float = 1.0 | `LOG.md` 967 | CONFIRMADO |
| `+0x7B4` | flag (0 em todas as entradas lidas) | `LOG.md` 968 | CONFIRMADO |
| `+0x2288` (na base) | contagem = 14 | `LOG.md` 963 | CONFIRMADO |

**CONFIRMADO:** nenhuma das 14 entradas aponta para a raiz do Raguna. Este pool **não** é o elo ator↔esqueleto.

---

## 4. Raiz visual (container em `ator+0x70`)

| Offset | Significado | Classificação |
|---|---|---|
| `+0x00..+0x2B` | matriz mundo copiada de `ator+0x40` | CONFIRMADO |
| `+0x38` | base do array de filhos | CONFIRMADO |
| `+0x3C` | passo dos filhos (`0xC8`) | CONFIRMADO |
| `+0x50` | nó interno usado por `FUN_800317E0` | CONFIRMADO |
| `+0x78` | lista camada 0 `{count, array}` | CONFIRMADO |
| `+0x80` | lista camada 1 | CONFIRMADO |
| `+0x88` | lista camada 2 | CONFIRMADO |

---

## 5. Filho/esqueleto (ex.: `0x92A05990`)

| Offset | Significado | Classificação |
|---|---|---|
| `+0x34` | flags (`&0x3010`) | CONFIRMADO |
| `+0x38` | modelo | CONFIRMADO |
| `+0x38→+0x1C` | matriz do modelo | CONFIRMADO |
| `+0x3C` | nó esqueleto compartilhado (`0x91936D28`) | CONFIRMADO |
| `+0x50` | própria entidade | CONFIRMADO |
| `+0x5C` | callback (`0x8007C164`) | CONFIRMADO |

---

## 6. Diagrama de relacionamento

```
DAT_804863D8[7] = 0x929EA3A0        (pool de atores, stride 0x1640)
   +0x040  matriz mundo [52,1,323]
        | FUN_80031520 @ 0x80031544 (copia 12 floats)
        v
   raiz 0x92A020C0                   (container visual)
        +0x038 = base filhos, +0x03C = 0xC8, 73 filhos
        +0x070... listas de desenho
        v
   filho 72 = 0x92A05990
        | FUN_8007C164 -> FUN_8003A22C
        v
   GX / tela

pool de CENA 0x8046D8C8 (stride 0x8C, 14 entradas)
   +0x7A4/+0x7A8 → nós 0x91DBxxxx  → FUN_80089454
   (NAO aponta para a raiz do Raguna — CONFIRMADO)
```

---

## 7. Offsets ainda desconhecidos

| Campo | Situação |
|---|---|
| Campo do ator que identifica o "slot" de `FUN_800A4260` | DESCONHECIDO |
| Campo que discrimina classe por ator | DESCONHECIDO (`+0xAC` pertence ao nó da lista ligada, não ao ator) |
| Alocação/liberação de `0x804863D8[i]` | PARCIAL: construtores `FUN_8013DB70/800934F4/800F2A1C/80061FF8`; liberação não identificada |
| Quem escreve `ator+0x70` em contexto de slot secundário | DESCONHECIDO (cadeia estática usa `pool[0]`) |
