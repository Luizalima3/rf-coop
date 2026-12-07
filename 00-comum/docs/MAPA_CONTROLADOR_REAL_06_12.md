# Mapa do Controlador REAL — 06/12/2026

**STATUS: APROVADO** — estrutura descoberta ao vivo (Interpreter, spawn do
Raguna 1 ativo).

---

## 1. Descoberta chave

`FUN_800A2D40(ent) = *(ent + *(ent+0x3314)*4 + 4)` retorna
**`0x80B3EDE0`** — um **objeto alocado no heap com vtable própria**
(`0x8009A8D0`), e **NÃO** a estrutura fixa `0x804B9DA0` assumida
anteriormente.

- A entidade do herói é `*(0x805711C0) = 0x803D29F8`.
- `ent+0x3314 = 0` (índice do controlador).
- `FUN_800A2D40(ent) = *(ent + 0*4 + 4) = *(ent+4) = 0x80B3EDE0`.

## 2. Layout do objeto controlador (0x80B3EDE0)

| Offset | Valor | Significado (comprovado/inferido) |
| --- | --- | --- |
| `+0x00` | `0x8009A8D0` | vtable do controlador |
| `+0x04` | `0x8009AA58` | vtable+4 (destrutor?) |
| `+0x08` | `0x8009AB48` | vtable+8 |
| `+0x0C` | `0x8009AB7C` | vtable+C |
| `+0x10` | `0x8049287E` | ponteiro de dados/nome |
| `+0x14` | `0x80C70C60` | ponteiro heap |
| `+0x18` | `0x00054521` | id/flags |
| `+0x28..+0x4C` | **comandos** (usados por `FUN_8009BF04`: `ctrl+0x28+cmd*4`) | **PARCIAL**: nesta leitura contém ponteiros `0x80B3EDD0/0x80B3EE90` nos slots 2/3 — o array de comandos pode não começar em `+0x28`, ou os comandos são alternados com ponteiros |
| `+0x38` | `0x00000005` | canal de input? (5 = WPAD?) |
| `+0x3C` | `0x00000002` | índice/state |
| `+0x40` | `0x8035BA80` | tabela global de input |
| `+0x44/+0x48/+0x4C` | heap ptrs | sub-objetos |
| `+0x5C` | `0x80F32A80` | ponteiro heap |
| `+0x64/+0x68` | `0xFFFFFFFF` | flags |
| `+0xB0/+0xB4` | heap ptrs | |
| `+0xB8/+0xBC` | `1 / 2` | índices |
| `+0xC0` | `0x80361608` | vtable secundária |
| `+0xC4/+0xC8` | heap ptrs | |
| `+0xF0/+0xF4` | heap ptrs | |
| `+0xF8/+0xFC` | `0x39 / 2` | id/state |

## 3. Conclusões para o CTRL2 (2º jogador)

**O CTRL2 NÃO pode ser uma struct fixa inicializada à mão** — é um
objeto C++ com vtable (`0x8009A8D0`) e sub-objetos no heap. Para criar
um segundo controlador funcional é preciso:

1. **Chamar o construtor nativo** do controlador (derivado da vtable
   `0x8009A8D0` — método +0x00/+0x04), que aloca os sub-objetos.
2. Ou clonar o objeto existente (`0x80B3EDE0`, tamanho ≥ 0x100) e
   **ajustar os ponteiros de heap** (todos apontam para sub-objetos
   próprios — clonagem rasa corromperia).

**Alternativa comprovada pelo próprio jogo:** `FUN_800A3580(ent, idx)`
escreve `ent+0x3314 = idx` — se o jogo já tiver criado o controlador do
canal 1, basta apontar a **entidade do pool5** para ele:
`pool5+0x3314 = 1` (em vez de 0). O `FUN_800A2D40(pool5)` então retorna
o controlador do canal 1.

## 4. Correção do controller hook v4

Em vez de retornar CTRL2 fixo, o hook deve retornar o controlador do
**canal do 2º jogador**:

```
ctrl = *(pool5 + 0x3314) → idx
ctrl_ptr = *(pool5 + idx*4 + 4)   ← mesmo formato do original
```

**Pré-condição:** a entidade pool5 precisa ter um controlador válido
registrado em `pool5+4`/`pool5+8` (mesma tabela que o herói usa).
Verificação necessária: dumpar `pool5+4..pool5+C` e comparar com os
ponteiros do herói.

## 5. Correções já aplicadas nesta rodada (itens 1-3 da revisão)

| Item | Correção | Validação |
| --- | --- | --- |
| 1. Retorno de r3 | resultado mantido em **r12**; `mr r3, r12` ANTES da restauração; r12 original restaurado depois | Capstone (fluxo r3/r12 conferido) |
| 2. Args do dispatcher | `lwz r4, 8(mb)` e `lwz r5, 12(mb)` ANTES do `bl FUN_8009BF04`; r3=CTRL2 via `mr r3, r12` | Capstone (janela antes do bl) |
| 3. Restauração | `stmw/lmw r14` + saves individuais de r3-r12 + CR/CTR/LR em offsets dentro do frame 192 B | teste automatizado (12/12 PASS) |
| 4. Chamada do dispatcher pelo frame | `frame_cave_v4.bin` (bl dispatcher, mflr/lmw/blr) + ligação documentada | validação Capstone |
| 7. Branches | `encode_branch` (ABI: alvo = origem + LI*4) + `branch_dest` decodificando o REAL | teste automatizado PASS |

## 6. Próximo passo (T2.x + T3.x)

1. Dumpar `pool5+4/+8/+C` e comparar com `herói+4/+8/+C` (tabela de
   controladores por entidade).
2. Se pool5 não tiver controlador próprio: usar `FUN_800A3580(pool5, 1)`
   para apontar `pool5+0x3314 = 1` e verificar se o jogo já criou o
   controlador do canal 1.
