# Endereços confirmados — Rune Factory Frontier (NTSC-U, Rev 0, RUFEMV)

Fonte: `AGENTS.md`, `00-comum/historico/LOG.md` e medições em memória. Memória em PowerPC big-endian.

## Usados pelo mod co-op (ModernGekko)

| Endereço | Tipo | Papel | Confiança |
|---|---|---|---|
| `0x92A0599C` | float32 | X da matriz da entidade de desenho do Raguna (offset +0x0C) | ✅ confirmado (escrita move o personagem) |
| `0x92A059AC` | float32 | Y da matriz (offset +0x1C) | ✅ |
| `0x92A059BC` | float32 | Z da matriz (offset +0x2C) | ✅ |
| `0x92A05990` | struct | início da entidade de desenho (filho 72 da árvore de 73) | ✅ |
| `0x804B9F14` | float32×3 | posição do ator em BSS (`0x804B9DA0 + 0x174`) | ✅ mas o jogo reescreve — não usar no mod |

## Input do controle

| Endereço | Papel |
|---|---|
| `0x803BF6E8 + canal*0x954` | buffer de 16 `KPADStatus` (132 bytes cada) |
| `0x803BFF2C + canal*0x954` | struct de input do jogador (canal 0 = `0x803BFF2C`, canal 1 = `0x803C0880`) |
| `+0x58` / `+0x5C` da struct | analógico X / Y do Nunchuk |
| `0x800432C8` | `li r27,0`; patch Gecko `3B600001` desloca canais para 1,2,3,4 |
| `0x800432E4` | `KPADRead(canal, buffer, 16)` |
| `0x8027A174` | `WPADProbe` (inferido) |
| `0x80043C20` | `GetPlayerInputStruct(jogador)` |
| `0x800A8474` | `RefreshPlayerInputPointers` |
| `0x805711CC` | ponteiro global para a struct de input ativa |
| `0x805711C8` | índice do jogador ativo |

## Renderização / ator (investigação da ETAPA 4)

| Endereço | Papel |
|---|---|
| `0x804863D8` | pool de 33 ponteiros para entidades da cena; Raguna = índice 7 |
| `0x929EA3A0` | objeto do Raguna no pool (vtable `0x80363E80`) |
| `+0x70` | transform (`0x92A020C0`) — grafo de cena com 73 filhos |
| `0x92A02150` | base dos 73 filhos, passo `0xC8`; filho 72 = `0x92A05990` |
| `0x8007C164` | callback de desenho da entidade Raguna |
| `0x800318A8` / `0x800317E0` | despachante de desenho |
| `0x802337A0` | `FUN_802337A0` — monta a matriz 4x3 da entidade de desenho (6 pares `psq_st`: +0x00, +0x10, +0x08, +0x18, +0x20, +0x28); translação em **+0x0C (X), +0x1C (Y), +0x2C (Z)**; usa **GQR3** |
| `0x80233834` | `psq_st f13,8(r5)` — grava o par +0x08/+0x0C (X da translação é o +0x0C); **não** é o ponto único de injeção (Y e Z saem depois) |
| `0x80233864` | epilogo de `FUN_802337A0` (`addi r1,r1,0x40; blr`) — ponto de corte proposto para a cave (detalhes em `AUDITORIA_HOOK_80233834.md`) |
| `0x807B7FDC` | **espelho** da posição (vértice transformado) — não é autoritativo |

## Hijos / arquivo de save (diagnóstico)

| Endereço | Papel |
|---|---|
| `0x80499090` | ouro (usado em testes de injeção C) |
| `0x80499094` | bitfield de ferramentas |
| `0x804991AC` | 5 valores confirmados em `FUN_800A4858` |

## Hipóteses NÃO confirmadas

- `0x80546192` — sem xref estático; aparece como `0x08` em medições.
- Identificação de `0x8027A174` como `WPADProbe` (forte, mas sem símbolo).
- Qual chamador grava `pool[7]+0x70` (capturado apenas indiretamente).

## Endereços voláteis (NÃO usar como base)

- Endereços de heap MEM2 (`0x92Axxxxx`) mudam entre sessões. O `0x92A0599C`
  funciona porque é relido pelo pool, mas pode variar em outro mapa.
- A tabela `0x80479A80` muda após reiniciar o Dolphin.
