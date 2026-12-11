# AUDITORIA INPUT INDEPENDENTE — 06/12/2026

> **Correção 10/12/2026** (interpretação única adotada; ver
> `investigacao/ANALISE_CADEIA_CONTROLADOR_P2_10_12.md`):
> - `0x8009A8D0` NÃO é vtable nem construtor: é a **função gravada em vtable[0]** pelo
>   inicializador `FUN_8009ABD8` (que também grava `+0x04..0x0C` = `FUN_8009AA58/AB48/AB7C`).
> - `+0x08/+0x0C` são **ponteiros de função armazenados**, não "callbacks da vtable".
> - O registry do herói tem **2 slots de controlador** (`reg+0x04`/`reg+0x08`), mas
>   somente o primeiro é inicializado nativamente (`FUN_80097EA8` chama
>   `FUN_8009ABD8` só para `ctrl[0]`).

---

## 1. Arquitetura de input do jogo (mapeada)

| Função | Endereço | Papel |
| --- | --- | --- |
| `KPADRead` | `0x800432E4` | lê os 4 canais Wiimote (KPAD API) |
| `ReadAllControllerChannels` | `0x80043290` | chama KPADRead para 4 structs |
| `GetPlayerInputStruct` | `0x80043C20` | retorna `0x803BFF2C + jogador*0x954` |
| `RefreshPlayerInputPointers` | `0x800A8474` | `DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)`; prepara ponteiros em `0x8035419C..BC` |
| `FUN_800A86F0` | | lê analógico `DAT_805711CC+0x58/+0x5C`; direções globais `0x803541C0..CC` |
| `FUN_800A2D40` | `0x800A2D40` | retorna controlador da entidade: `*(ent + *(ent+0x3314)*4 + 4)` |
| `FUN_800A3220` | | `FUN_800A2D40(ent)` + `FUN_8009BF04(ctrl, value, code)` |
| `FUN_8009BF04` | `0x8009BF04` | escreve `ctrl + cmd*4 + 0x28` (10 comandos) |
| `FUN_800A3580` | | `ent+0x3314 = idx` (associação entidade → controlador) |
| `FUN_800F33B4` | | animação |

## 2. Estrutura real do controlador

O controlador é um **objeto C++ no heap com vtable própria**
(`0x8009A8D0`), de **0x188 bytes** — descoberto em 06/12
(`MAPA_CONTROLADOR_REAL_06_12.md`).

- `+0x00` vtable `0x8009A8D0`
- `+0x08/+0x0C` callbacks de vtable `0x8009AB48/0x8009AB7C`
- `+0x28..+0x4C` comandos (10 × 4 = `FUN_8009BF04` escreve aqui)
- `+0x5C` ponteiro de sub-objeto heap
- `+0xB0/+0xB4` heap ptrs
- `+0xF8` id, `+0xFC` state

O herói tem **1 controlador** (`0x80B3EDE0`), acessado por
`ent+0x3314 = 0` → `FUN_800A2D40(ent) = *(ent+4)`.

## 3. Atribuição do controlador

`FUN_800A3580(ent, idx)` escreve `ent+0x3314 = idx`. A tabela
`ent+0x04..+0x14` (5 ponteiros) guarda os controladores por índice:

- `ent+0x04` → `FUN_800A2D40(ent) = *(ent + idx*4 + 4)` = controlador idx 0
- `ent+0x08` → controlador idx 1 (2º jogador)
- etc.

O herói tem `ent+0x3314 = 0` (usa o controlador idx 0).

## 4. Solução para o segundo Raguna

```
1. O jogo cria o controlador do canal 1 quando o Wiimote 2 é conectado
   e o segundo jogador entra (processo nativo).
2. O pool5 (2º Raguna) precisa:
   a) ter um controlador no slot idx=1 da tabela (pool5+0x08),
   b) ter `pool5+0x3314 = 1` (FUN_800A3580).
```

**Como implementar:**

```
A. Conectar Wiimote 2 (canal 1) → o jogo cria o controlador do canal 1.
B. Encontrar o ponteiro do controlador do canal 1:
   - KPAD struct do canal 1: 0x803BFF2C + 1*0x954
   - Ou: *(ent+8) do pool5 (se o jogo atribuir o canal 1)
C. Apontar pool5+0x3314 = 1 (FUN_800A3580).
D. O dispatcher envia comandos ao controlador do canal 1.
```

## 5. Bloqueio

O controlador do canal 1 só existe se o **Wiimote 2 estiver conectado**
no Dolphin (pelo menos um emulador de controle). O Dolphin 2609b tem
controles configuráveis via `GCPad.ini`/`Wiimote1.ini`.

**Ação:** configurar um segundo Wiimote no Dolphin e verificar se o
jogo cria o controlador do canal 1 (leitura de `0x803BFF2C + 0x954`).

## 6. Código do dispatcher (v5) — comprovado

O dispatcher v5 chama `FUN_8009BF04(CTRL2, cmd, val)` — com a ABI
correta (r4=cmd, r5=val). Quando o controlador do canal 1 existir, o
`CTRL2` apontará para ele e os comandos serão processados.

## 7. Classificação

**INPUT INDEPENDENTE: INCONCLUSIVO** — a arquitetura está mapeada, o
dispatcher está correto, mas falta:

1. Comprovar a existência do controlador do canal 1 (Wiimote 2).
2. Apontar pool5+0x3314 = 1.
3. Confirmar que os comandos movem apenas o pool5.
