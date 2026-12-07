# Mapa da Tabela de Controladores — 06/12/2026 (APROVADO)

## Descoberta

`0x8001EA44` não é uma vtable — é uma **tabela de objetos de controlador
registro**: tripla `{callback, construtor, tamanho}`:

```
0x8001E9C4: {0x80009534, 0x8009A4B4, 0xAC}
0x8001E9D0: {0x8000953C, 0x8009A560, 0xAC}
0x8001E9DC: {0x80009544, 0x8009A60C, 0x28}
0x8001E9E8: {0x8000954C, 0x8009A674, 0x114}
0x8001E9F4: {0x80009554, 0x8009A788, 0x148}
0x8001EA40: {0x8000955C, 0x8009A8D0, 0x188}   ← CONTROLADOR (0x188 bytes)
0x8001EA4C: {0x80009564, 0x8009AA58, 0xF0}
0x8001EA58: {0x8000956C, 0x8009AB48, 0x34}
0x8001EA64: {0x80009574, 0x8009AB7C, 0x40}
0x8001EA70: {0x8000957C, 0x8009ABD8, 0x68}
0x8001EA7C: {0x80009584, 0x8009AD30, ...}
```

Cada entrada é `{callback_init, construtor, tamanho}` — o **construtor**
(`0x8009A8D0`, 0x188 bytes) é chamado indiretamente via tabela (bctrl),
o que explica por que não há `bl` direto no text1.bin.

## Como instanciar um segundo controlador (plano T3)

1. **Chamar o construtor** `0x8009A8D0` com o objeto alocado
   (malloc de **0x188 bytes**). O construtor preenche a vtable
   `0x8009A8D0` e os sub-objetos.
2. **Registrar no pool de controladores do canal 1** — se o jogo já
   tiver criado o canal 1 (Wiimote 2 conectado), usar `FUN_800A3580(ent, idx)`
   para apontar `pool5+0x3314 = 1`.
3. O `FUN_800A2D40(pool5)` retornará o novo controlador e o dispatcher
   (`FUN_8009BF04(ctrl2, cmd, val)`) escreverá os comandos nele.

## Correção do controller hook v4 (baseada nesta descoberta)

O hook deve retornar **o controlador do canal do 2º jogador** — não um
struct fixo. Com a tabela descoberta, o plano correto é:

1. Instanciar um objeto de 0x188 bytes com o construtor `0x8009A8D0`
   (uma única vez, no boot).
2. Guardar o ponteiro em `CTRL2` (região livre, ex.: `0x8048A100`).
3. O controller hook v4 retorna `CTRL2` para pool5 (como já implementado).
4. O dispatcher v4 escreve comandos em `CTRL2+0x28+cmd*4` (com a
   vtable correta o jogo processa normalmente).

## Status

- T1.8/T1.9/T1.10 (correções estáticas) — **CONCLUÍDO**
- T3.x — **BLOQUEIO RESOLVIDO**: o controlador não é um struct fixo, é um
  objeto de 0x188 B criado pelo construtor `0x8009A8D0`. O controller
  hook v4 está pronto; falta instanciar o objeto (requer teste no Dolphin
  com autorização).
