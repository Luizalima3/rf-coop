# Relatório Geral de Investigação — Coop Local em Rune Factory Frontier

**Data:** 02/12/2026 · branch `main`, HEAD `7646b6c` · **Somente leitura.**

---

## 1. Experimentos executados nesta missão

| ID | Experimento | Método | Resultado |
|---|---|---|---|
| E1 | Reconstruir tabela de dispatch dos 33 objetos | Leitura de `data5.bin` + Capstone | 33 blocos, 4 classes de tamanho |
| E2 | Extrair construtor de cada slot | Desmontagem de `bloco+0x80` | **13 slots usam `FUN_8013DB70` (Raguna)** |
| E3 | Procurar xrefs de `0x805711CC` no disassembly textual | Busca textual | 0 ocorrências literais (acesso por `lis`/`addi`, não literal) |
| E4 | Confirmar vtables dos 4 construtores | Capstone + cálculo de sinal | `0x80363E80`, `0x803500D0`, `0x80351608`, `0x80378F60` |

Scripts: `exp_tabela33_v7.py`, `exp_tabela33b_v7.py`, `exp_mapa_final_v7.py`, `exp_vtables_v7.py`.

---

## 2. Descoberta que muda o problema

**CONFIRMADO:** existem **13 objetos pré-alocados da classe Raguna** (vtable `0x80363E80`) nos slots **1 a 13**, construídos por `FUN_8013DB70` no boot via `FUN_800716F4`.

Isso equivale ao `new TMario()` do SMSCoop — mas feito em lote, uma vez, para todos os slots. **O segundo objeto já existe.** O problema não é alocá-lo: é **inicializá-lo, registrar sua raiz visual, carregar recursos e ativá-lo** sem cair no caminho fixo em `pool[0]`.

**Correções a documentos anteriores:**
| Anterior | Correto |
|---|---|
| Pool com stride `0x1640` | Array de ponteiros com stride **4** (`addi r27,r27,4`); `0x164C`/`0xB34`/`0xB20` são tamanhos de objetos em heap |
| Um único Raguna | **13 objetos da classe Raguna** |
| Slot 24 = Raguna original | Slot 24 é classe base `0x80351608` |
| Cabeça da lista `0x804B7E4` | **`0x8046B7E4`** (dois cálculos independentes convergem) |

---

## 3. Mapa unificado de funções

| Função | Endereço | Papel | Classificação |
|---|---|---|---|
| `FUN_800716F4` | 0x800716F4 | Aloca 33 objetos no boot (equivalente a `new`) | CONFIRMADO |
| `FUN_8013DB70` | 0x8013DB70 | Construtor da classe Raguna (vtable `0x80363E80`) | CONFIRMADO |
| `FUN_800A4260` | 0x800A4260 | Wrapper de carga/ativação por slot | CONFIRMADO |
| `FUN_80072D2C` | 0x80072D2C | Inicializa estado, posição, recursos | CONFIRMADO |
| `FUN_800731EC` | 0x800731EC | Ativação; **usa slot 0 e `pool[0]` fixos** | CONFIRMADO |
| `FUN_800622F8` | 0x800622F8 | Cria container visual; `stw r3,0x70(r31)` | CONFIRMADO |
| `FUN_8005854C` | 0x8005854C | Aloca container HXMB | CONFIRMADO |
| `FUN_8007B03C` | 0x8007B03C | Insere nó na lista (`0x8046B7E4`) | CONFIRMADO |
| `FUN_80031268` | 0x80031268 | Cria nó de cena via `FUN_80030F50` | CONFIRMADO |
| `FUN_80040040` | 0x80040040 | Grava `+0x70`/`+0x74` do nó | CONFIRMADO |
| `FUN_80031520` | 0x80031520 | Copia matriz do ator para a raiz | CONFIRMADO |
| `FUN_802337A0` | 0x802337A0 | Escreve matriz mundo (`0x80233834`) | CONFIRMADO |
| `FUN_800317E0` | 0x800317E0 | Despachante de desenho | CONFIRMADO |
| `FUN_800318A8` | 0x800318A8 | Chamador do despachante, 3 camadas | CONFIRMADO |
| `FUN_8007C164` | 0x8007C164 | Callback de desenho → `FUN_8003A22C` | CONFIRMADO |
| `ReadAllControllerChannels` | 0x80043290 | Lê 4 canais | CONFIRMADO |
| `RefreshPlayerInputPointers` | 0x800A8474 | Escreve `0x805711CC` | CONFIRMADO |

---

## 4.Estado das frentes

| Frente | Situação |
|---|---|
| A — 33 objetos | CONCLUÍDA: tabela completa, 13 Ragunas pré-alocados |
| B — Inicialização | PARCIAL: cadeia mapeada; falta rotina que aceite ponteiro/slot sem `pool[0]` |
| C — Controle | PARCIAL: global `0x805711CC` confirmado; nenhum campo por ator encontrado |
| D — Globais | PARCIAL: `pool[0]` e `0x805711CC` mapeados; falta inventário de todos os globais |
| E — Atualização/render | PARCIAL: cadeia mapeada;要靠 teste dinâmico para dois atores |
| F — Experimentos | Somente experimentos **estáticos** executados (E1–E4); dinâmicos exigem autorização |

---

## 5. Caminho mais promissor

1. Usar um dos 13 objetos Raguna pré-alocados (ex.: slot 1 ou 8).
2. Reproduzir **por ponteiro**, não por slot fixo, a sequência:
   `FUN_80072D2C` → callbacks → `FUN_8005854C`/`FUN_800622F8` → `FUN_8007B03C`.
3. Garantir matriz válida em `ator+0x40` e sincronização via `FUN_80031520`.
4. Redirecionar `pool[0]` e `0x805711CC` apenas durante a janela do segundo ator.

**Bloqueio principal:** `FUN_800731EC` usa slot 0/`pool[0]` fixos — não há parâmetro de ator. Precisa-se de um caminho alternativo ou de tornar `pool[0]` o ator desejado no momento da chamada.

---

## 6. O que NÃO foi feito

Nenhuma escrita na RAM, injeção, hook, savestate, reinício do Dolphin, modificação de ISO/save, Ghidra, commits ou arquivos existentes. Nenhum experimento dinâmico foi executado — todos aguardam autorização.

## 7. Chamadores indiretos de FUN_8007DF64 (12/12/2026)

Síntese (detalhe em `INVESTIGACAO_FUN_8007DF64_CHAMADORES_INDIRETOS.md`): a varredura
do `main.dol` mostra que `FUN_8007DF64` não é chamada por branch direto, mas ocupa
`vtable+0x48` de **101 classes** (construtor compartilhado). Ela chama
`FUN_800622F8` diretamente e não registra o ator na lista. Uma chamada virtual direta
ao `+0x48` existe no jogo (`FUN_8007e160`), contornando a fila de loaders — hipótese
promissora, ainda **não provada**, para criação de um segundo ator sem W4. A vtable
`0x803501E8` foi lida do DOL (vtable normal; herança 0/0), resolvendo uma pendência
que dependia do `data5.bin` extraído. Nenhuma execução dinâmica foi feita.
