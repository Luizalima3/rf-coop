# Mapa de Controle Independente

**Data:** 02/12/2026 · Somente leitura.

---

## 1. Caminho do input (CONFIRMADO)

```
KPADRead (0x800432E4)
  → ReadAllControllerChannels (0x80043290), loop r27 = 0..3
  → 4 structs: 0x803BFF2C + canal*0x954
       canal 0 = 0x803BFF2C
       canal 1 = 0x803C0880
       canal 2 = 0x803C11D4
       canal 3 = 0x803C1B28
  → RefreshPlayerInputPointers (0x800A8474)
       DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)
  → FUN_800A86F0 converte +0x58/+0x5C em direções
  → FUN_800C677C (herói) lê DAT_805711CC+0x58/+0x5C
```

**CONFIRMADO:** leitura de 4 canais existe.  
**REFUTADO:** que isso implique 4 jogadores.

---

## 2. Associação com o ator

| Item | Situação | Classificação |
|---|---|---|
| `0x805711CC` | ponteiro global da struct ativa | CONFIRMADO |
| `0x805711C8` | índice do jogador | CONFIRMADO |
| Campo de canal dentro do ator | **não encontrado** | DESCONHECIDO |
| Equivalente a `setGamePad()` | **não encontrado** | DESCONHECIDO |
| Objeto controller por ator | **não encontrado** | DESCONHECIDO |
| Consumo em `FUN_800F35D4` | indireto, via globals de direção | PROVÁVEL |

---

## 3. Pesquisa de xrefs E3

Busca textual por `805711cc` no `disassembly_powerpc.txt`: **0 ocorrências**. Isso não prova ausência de leitores — o acesso é feito por `lis`/`addi` calculando o endereço, não por literal textual. Documentação anterior registra **centenas** de leitores.

**Classificação:** limitação da busca, não evidência de ausência.

---

## 4. Possibilidade de dois canais

| Opção | Viabilidade | Risco |
|---|---|---|
| Trocar `0x805711CC` durante atualização do 2º ator | HIPÓTESE | UI e menus leem o mesmo global |
| Escrever valores do canal 1 diretamente na struct do 2º ator | HIPÓTESE | depende de saber qual struct o 2º ator consome |
| Usar motor de NPC via vtable (`+0x28/+0x2C/+0x1C/+0x24`) | HIPÓTESE | muda semântica de "jogador" |
| Trocar `0x805711C8` | **REFUTADO** como criação de 2º jogador | só remapeia o protagonista |

---

## 5. Conclusão

**DESCONHECIDO** se o segundo Raguna pode receber controle independente sem trocar o global. A evidência atual só sustenta um seletor global. A associação por ator, presente no SMSCoop, **não foi encontrada** no RFF.

Nenhuma troca de controle foi implementada ou testada.
