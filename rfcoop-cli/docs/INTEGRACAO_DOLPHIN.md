# Integração com Dolphin Emulator

## Visão geral

A CLI usa duas interfaces, ambas **sem alterar o emulador ou o jogo**:

1. **`dolphin_memory_engine` (dme)** — anexação de leitura à memória emulada.
2. **TCP na porta do GDB stub (padrão 9090)** — apenas teste de escuta; nenhum comando GDB é enviado.

(`gdb_continue.py`, `resume`, `pause`, injeção e escrita de RAM ficam **fora** desta CLI.)

## `dme.hook()` NÃO é um hook de código

O nome `hook()` do dme significa "anexar ao processo para usar `read_bytes`". É um attach de leitura (equivalente a ReadProcessMemory). Ele:

- não injeta código;
- não instala hook de frame/controller;
- não escreve bytes;
- não modifica DOL, ISO, RVZ, save ou savestate.

Os hooks de frame/controller do projeto RF-Coop são outro assunto e **não** são instalados por esta ferramenta.

## Comportamento de `dolphin status`

```text
tasklist /FI "IMAGENAME eq Dolphin.exe" → process_found
socket TCP 127.0.0.1:9090               → gdb_stub (sem enviar dados)
dme.is_hooked()                         → dme.hooked (sem chamar hook)
se dme.hooked: lê 0x80570FF4 2×         → frame_counter / frame_advancing
```

`status` **nunca** chama `dme.hook()`. Por isso, quando o dme não está anexado, `game_loaded` é `null` (desconhecido) — nunca `true`.

| Situação | `status` | `game_loaded` |
|---|---|---|
| Sem processo | `not_running` | `null` |
| Processo aberto, sem GDB | `running_no_gdb` | `null` |
| Processo + GDB, sem dme | `running_gdb_no_attach` | `null` |
| dme anexado, leitura falhou | `attached_unknown_game` | `null` |
| dme anexado, frame parado/0 | `attached_no_game` | `false` |
| dme anexado, frame avançando | `game_loaded` | `true` |

## Comandos que leem memória

`memory read`, `watch`, `snapshot`, `player1`, `player2`, `test integration`, `test dynamic` e `test stability` chamam `dme_adapter.read_bytes()`:

1. `check_allowed("memory_read")` — política de segurança;
2. `validate_address` — intervalo `0x80000000..0x817FFFFF`, tamanho `1..4096`;
3. `connect()` — `dme.hook()` somente se ainda não anexado;
4. `dme.read_bytes(endereço, tamanho)` — big-endian (Broadway);
5. formatação (`auto`, `hex`, `float`, `u32`, `s32`, `u16`, `s8`) e registro de evidência.

Falhas comuns retornam JSON com `error: memory_read_failed` e `reason` explicativo (Dolphin fechado, sem jogo, anexação recusada, endereço fora da MEM1). Nada é inventado para preencher o valor.

## Endereços de investigação

| Endereço | Uso observado em investigações anteriores |
|---|---|
| `0x803BFF2C` / `0x803C0880` | bases CH0 / CH1 |
| `0x803BFF84` / `0x803C08D8` | stick X CH0 / CH1 |
| `0x803C08DC` | stick Y CH1 |
| `0x80546192` | botões globais |
| `0x80570FF4` | frame counter |
| `0x803D29F8` | registro do herói |
| `0x804863D8` / `0x804866FC` | pool de entidades / estados |

Esses endereços são **referências de investigação**. A CLI não afirma que são válidos em todo estado do jogo, e não cria offsets novos para botões/campos não comprovados.

## Limitações atuais

- Sem Dolphin rodando, nenhuma leitura é possível — testes dinâmicos ficam `BLOCKED`.
- Sem Wiimote 2 (Porta 2), `test input --channel 1` falha com `devType=0, wpadErr=-1`; é necessário controle físico.
- A CLI não inicia, não pausa, não retoma e não fecha o Dolphin, nem troca savestates.
- A CLI não escreve na RAM e não instala hooks de jogo.
- Versão do Dolphin é obtida por `Dolphin.exe --version` quando o executável existe; não é inferida de processo aberto.
- Leituras de `dolphin status` dependem de uma anexação **já existente** (feita por outro script/tool, não por `status`).

## Estado verificado neste ambiente

- `Dolphin.exe`: `E:\GAMES\Dolphin-x64\Dolphin.exe` (reporta `Dolphin 2609b`).
- Processo Dolphin: **não estava rodando** na validação final.
- `dolphin_memory_engine`: importável; `is_hooked() == False`.
- Nenhum teste dinâmico foi executado contra o emulador; ver `docs/RESULTADOS_TESTES.md`.
