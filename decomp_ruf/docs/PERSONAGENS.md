# Sistema de personagens — RUFEMV

## Descoberta fundamental: o jogador é singleton

O Raguna é um **objeto global em BSS** em `0x804B9DA0` (~0x8C0 bytes,
vtable `0x803C66C4`). Não existe um array de atores dessa classe.
Isso foi confirmado por:
- Ghidra: funções recebem `0x804B9DA0` como parâmetro fixo
- Varredura de vtable: só `0x804B9DA0` tem posição plausível
- `FUN_8010B7A8` constrói o jogador nesse endereço fixo

**Consequência:** clonar a struct do jogador não cria um segundo personagem
(já tentado várias vezes — o ator existe na RAM mas o jogo não o desenha).

## A via correta: spawn nativo por slot

`FUN_800A4260` cria uma entidade completa (estado, posição, classe, recursos,
nó e container visual). Convenção real (confirmada por desmontagem):

```c
FUN_800A4260(int slot, f32 *pos);   // r3=slot, r4=&pos
// r5 é definido internamente = 0x804890C8
```

Regras de slot (do `decomp/ARQUITETURA_SEGUNDO_RAGUNA.md`):
- usar slots `1..32`
- excluir `0` (jogador), `11` (dispara 24) e `24`
- critério: `FUN_800731A8(slot) == 1` (estado == 0)

Tabela de slots:
- ponteiros: `0x804863D8[i]`
- estados: `0x804866FC[i*0xD]` (0=livre, 1=ocupado, 2=carregando)

Cadeia de criação:
```
FUN_800A4260(slot, &pos)
  -> FUN_80072D2C  (estágio 1)
  -> [frame seguinte] FUN_80072F78 -> FUN_800731EC  (estágio 2)
```

## O problema do thunk

`FUN_802559FC` tem **4 bytes** (um `blr` puro). O Ghidra interpreta seu
"retorno uint64" em `FUN_80072D2C` como se o slot viesse de um retorno,
mas na verdade vem de registrador salvo/restaurado. Por isso `FUN_80072D2C`
não foi reconstruída em C — chamamos a função nativa diretamente.

## Estruturas

### PlayerInput (0x803BFF2C + canal*0x954)
- `+0x58/+0x5C`: stick X/Y
- `+0xFC`: devType
- `+0x104`: wpadErr

### PlayerActor (0x804B9DA0)
- `+0x00`: vtable (0x803C66C4)
- `+0x174`: posição X/Y/Z (**autoritativa**, confirmada por movimento real)
- `+0x1F4`: posição de desenho

### RenderEntity (MEM2 heap)
- `+0x00`: matriz 4x4 (translação em [3],[7],[11])
- `+0x34`: flags (bit 0x100 → callback com modelo)
- `+0x38`: holder do modelo (modelo em `*(holder+0x1C)`)
- `+0x5C`: callback de desenho

## Desenho

A entidade do jogador **não passa** pela lista genérica de entidades.
O callback `FUN_8007C164` é chamado com `0x92A05990` (a entidade do Raguna),
mas o desenho depende de estado interno não nomeado pelo Ghidra.

Tentativas que falharam (documentadas em `decomp/README.md`):
- clonar entidade → crash `Invalid read 0x34, PC=0x8007B184`
- desenhar duas vezes (deslocar matriz) → corpo fora da vista
- trocar callback em `+0x5C` → nenhum segundo corpo
- construir ator + máquina de estados → ator existe, não desenha

## Controle do segundo jogador

O jogo lê 4 canais e grava 4 structs de input, mas o consumidor usa um
ponteiro global em `0x805711CC`. Para o jogador 2:
- escrever valores do canal 1 direto na struct do segundo ator, **ou**
- trocar temporariamente `0x805711CC` (arriscado: centenas de leitores)

## O que ainda falta

O container criado pelo spawn precisa virar entidade de desenho na lista de
`FUN_800317E0`. Isso depende de um ponteiro interno que o binário não revela
sem matching byte-a-byte com o compilador original (CodeWarrior).
