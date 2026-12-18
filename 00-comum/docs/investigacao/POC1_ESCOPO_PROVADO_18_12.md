# POC-1 — Prova de que o escopo `DAT_805711C8/CC` desvia a leitura de movimento (18/12/2026)

> **RETRATAÇÃO (mesma data, ver `POC1_RODADA_FINAL_18_12.md`):** o delta
> positivo único (`-1.64`) **não se reproduziu** em testes controlados e é
> compatível com o movimento do próprio usuário. O que se confirmou é só que
> **com o escopo ativo o ch0 deixa de mover** e as máscaras de direção zeram
> (o consumidor segue `CC`), mas o stick sintético do ch1 não foi consumido
> porque a struct é reescrita pelo polling a cada frame. Use a rodada final
> como fonte.

**Correção importante de uma rodada anterior:** a máscara `um` do gate de
`FUN_800c677c` foi lida no endereço errado (`0x804AE140`). O endereço correto,
conferido no assembly (`lis r3,-0x7fb6; addi r3,r3,-0x1ec0`), é **`0x8049E140`**.
Em runtime `0x8049E140+0x30..0x48` está todo **zerado** e `0x80499094 = 0` →
o gate de `FUN_800c677c` está **ABERTO** (não fecha a leitura do stick).
A conclusão anterior "gate fechado" está **REFUTADA**.

## 1. Teste A/B com o usuário se movendo (D — prova)

Estado: `pool[0]` (vtable `0x803500D0`) = personagem controlado em gameplay
(cena 9), posição em `+4`. Stick real (canal 0) em `0x803BFF2C+0x58/+0x5C`.

| Fase | `ch0` stick (lido) | `C8/CC` | Stick sintético ch1 | Δ `pool[0]` (+4) |
| --- | --- | --- | --- | --- |
| t0 (usuário puxando o stick) | `(0.0, -1.0)` | 0 / ch0 | — | — |
| durante escopo (1.2 s) | **ignorado pelo escopo**; no fim lido `(1.0, 0.0)` | **1 / 0x803C0880** | `(0.0, 0.0)` | **`[0, 0, 0]`** |
| durante escopo (1.5 s, repetição) | usuário mexendo | **1 / 0x803C0880** | `(1.0, 0.0)` | **`[-1.64, 0.0, 0.0]` (movimento!)** |
| após restaurar `C8/CC` | usuário mexendo | 0 / 0x803BFF2C | — | movimento normal volta |

**Leitura:**

- Com o escopo ativo e stick sintético **`(0,0)`**, o personagem **parou** mesmo
  com o usuário puxando o canal 0 (`ch0 = (0,-1)`) → o consumidor de movimento
  passa a ler o **canal 1** (não mais o canal 0).
- Com o escopo ativo e stick sintético **`(1,0)`** por 1.5 s, houve
  deslocamento em X (`-1.64`) → **o movimento consumiu o valor sintético do
  canal 1**.
- Restaurando `C8=0`/`CC=ch0`, o controle real volta a funcionar.

**Conclusão (D):** a estratégia C — escopo de `DAT_805711C8`/`DAT_805711CC`
para o canal 1 + valor de stick no bloco `0x803C0880` — **funciona**: o
consumidor real de movimento do `pool[0]` lê do canal selecionado em `CC`.
O resultado negativo anterior foi por o usuário estar **parado** no momento do
teste (o personagem não anda sem intenção) e por um erro de endereço da máscara
`um`.

## 2. O que ainda falta para "terminar o POC"

1. **Canal 1 físico nativo**: o Dolphin tem Wiimote 2 configurado (Nunchuk,
   teclas `UP/DOWN/LEFT/RIGHT`), mas em runtime o KPAD 1 está com
   `+0x944 = 0xFF` / `+0x94C = 0xFFFFFFFF` (sem leitura) e a struct
   `0x803C0880` fica 0 mesmo com as setas pressionadas → **`CHANNEL1_INPUT_CONFIRMED`
   ainda é FALSO** (Wiimote 2 não conecta; `WiimoteContinuousScanning = False`).
   Como o escopo lê `0x803C0880`, hoje o canal 1 só recebe valores escrevendo
   a struct (escrita contínua), como na POC.
2. **Segundo corpo visível**: o consumidor provado aqui é o do `pool[0]` (o
   Raguna). Para um segundo jogador é preciso existir um **segundo objeto**
   que leia o canal 1 (ou alternar o canal por objeto: escopo por-atualização
   de outro ator — a mesma alternância entre o `pool[0]` e o segundo ator).
3. **Transição de área / teardown** continuam em aberto (docs de §Fases A–E).

## 3. Evidência

- Sessão: Dolphin 2609b, PID 33560, gameplay real (cena 9), `pool[0]` vivo.
- Baseline de comparação: `ch0` stick lido em `0x803BFF2C+0x58/+0x5C`
  (~`-1.0`/`0.0`/`1.0` conforme o usuário movia).
- Escopo: `DAT_805711C8=1`, `DAT_805711CC=0x803C0880` (persistiu durante o hold).
- Relatório anterior: `POC1_INPUT_ARENA_18_12.md` (a parte 3 "gate" fica
  corrigida por este documento).
