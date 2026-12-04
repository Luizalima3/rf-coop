# Funções identificadas — RUFEMV

## Metodologia

As funções abaixo foram mapeadas pelo projeto `rf-coop` anterior via Ghidra,
análise de memória em tempo real e desmontagem. O `decomp-toolkit` agora
confirmou 15.416 funções com limites automáticos.

**Nomes `fn_800XXXXX` são temporários** (atribuídos pelo analisador).
Nomes descritivos vêm do trabalho anterior e são **hipóteses verificadas**
quando há evidência de desmontagem + memória.

## Funções críticas das 5 áreas

| Endereço | Nome / hipótese | Tamanho | Área | Confiança |
|---|---|---|---|---|
| 0x80043290 | ReadAllControllerChannels | ~0x718 | Controle | Alta (xrefs + Ghidra) |
| 0x80043C20 | GetPlayerInputStruct | — | Controle | Alta |
| 0x800A8474 | RefreshPlayerInputPointers | — | Controle | Alta |
| 0x800A86F0 | conversor analógico→direção | 384 | Controle | Alta |
| 0x802BA63C | KPADReadControllerSamples | — | Controle | Alta |
| 0x8027A174 | ProbeControllerType (WPADProbe?) | — | Controle | Média (sem símbolo) |
| 0x800A4260 | spawn nativo (slot, &pos) | 224 | Criação | Alta (desmontagem) |
| 0x80072D2C | criação de entidade | 588 | Criação/Entidades | Média (thunk enganoso) |
| 0x80072F78 | completa estágio 2 | 156 | Entidades | Média |
| 0x800731EC | ativação de entidades | 420 | Entidades | Média |
| 0x800731A8 | verifica slot livre | 32 | Entidades | Alta |
| 0x800A4500 | obtém entidade do slot | 128 | Entidades | Alta |
| 0x8010A964 | construtor do ator | — | Criação | Alta |
| 0x8010B7A8 | init do jogador | — | Criação | Alta |
| 0x800317E0 | despachante de desenho | 200 | Renderização | Alta |
| 0x8007C218 | escolha de callback | 56 | Renderização | Alta |
| 0x8007C164 | callback com modelo | 180 | Renderização | Alta |
| 0x8007BF90 | callback simples | — | Renderização | Alta |
| 0x80031620 | setup de transformação | — | Renderização | Alta |
| 0x8003A22C | submissão GX | — | Renderização | Alta |
| 0x800625B8 | transformação de vetores | — | Movimento | Média |
| 0x80067984 | máquina de estados do herói | — | Movimento | Média |
| 0x800F35D4 | atualização por entidade | — | Movimento | Média |
| 0x80030D1C | instala callbacks (gerenciador) | — | Entidades | Média |
| 0x80089454 | loop de desenho | — | Renderização | Média |
| 0x8003CDC0 | rotina de frame (chama leitura de controle) | 100 | Loop | Alta |

## Convenção crítica confirmada

`FUN_800A4260` (spawn) — desmontagem real:

```
800a426c: cmpwi r4,0x0        ; r4 = &pos
800a4278: or r31,r3,r3        ; r3 = slot
800a42c4: lis r5,-0x7fb7      ; r5 = 0x804890C8 (definido internamente)
800a42d4: bl 0x80072d2c
```

Ou seja: **`FUN_800A4260(r3=slot, r4=&pos)`**. A decompilação do Ghidra
inferiu 10 parâmeros, mas estava errada. Ver `docs/PERSONAGENS.md`.

## Geração automática

`config/symbols.txt` contém 40.022 linhas no formato dtk:
```
fn_8000446C = .init:0x8000446C; // type:function size:0x30
```

O inventário completo está em `reports/INVENTARIO_DOL.md`.
