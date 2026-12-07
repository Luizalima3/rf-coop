# Mapa do chamador nativo de FUN_800A4260 — 06/12/2026

**Descoberta crítica:** `FUN_80072D2C` (a criação interna) usa `r23-r31`
herdados do chamador via `FUN_802559fc` (spill/unspill). O chamador nativo
de `FUN_800A4260` é a função em `0x802128E4` (parte de `FUN_80212...`).

## Contexto da chamada nativa

```
0x802128e4: mr  r3, r30          ← slot
0x802128e8: bl  FUN_80074e90     ← verifica pool[slot]
0x802128ec: cmpwi r3, 0
0x802128f0: beq  0x802129a0      ← slot vazio? → cria
0x802128f4: mr  r3, r30
0x802128f8: bl  FUN_800A4500     ← slot ocupado? → REMOVE
...
```

## Resposta à pergunta da revisão (T3.x)

Para o spawn PC07 funcionar via hook C, o contexto `r23-r31` precisa
corresponder ao contexto do jogo. O hook C (`hook_frame_entry`) executa
**dentro do trampolim**, que roda no contexto de `FUN_800F35D4(ator)` —
os `r23-r31` são os do **herói** (Raguna 1), não os necessários para a
criação do pool5.

A chamada nativa (0x80212acc) está dentro de uma função de **criação de
ator por ID** chamada em contexto próprio, com r23-r31 específicos.
Replicar esse contexto no hook C exige conhecer cada campo.

## Conclusão

O spawn via hook C não funciona porque o contexto `r23-r31` está errado.
**Solução robusta:** injetar uma cave que salve o contexto, configure
`r23=&pos`, `r30=bloco`, `r31=slot`, chame `FUN_80072D2C` e restaure —
executando **dentro do próprio fluxo do jogo** (hook de frame), não via
função C externa.
