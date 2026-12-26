# 06 — Controles e input do RFF

Fontes: `AGENTS.md` do projeto (ETAPAS 1 a 3), `RESUMO_FINAL.md`, `00-comum/historico/janela-b-estatica/achados_estaticos.md`. Este é o ponto mais bem mapeado do projeto — e o que mais mostra que "segundo controle" não é o gargalo.

## 1. O jogo já lê os quatro controles (FATO)

`ReadAllControllerChannels` (`0x80043290`) começa em `stwu 1,-96(1)` e termina em `blr` em `0x800439A8`. Ele percorre os 4 canais do Wii:

```
r27 = 0                       ; li r27,0 em 0x800432C8
r28 = 0x803BF6E8              ; buffer do canal
r25 = r28 + 0x844             ; struct de input do jogador
loop:
  r3 = canal (r27)
  r4 = buffer (r28)
  r5 = 16                     ; máximo de amostras
  bl 0x802BA63C               ; KPADRead
  stw 3,0x840(r28)            ; quantidade de amostras
  ... processa amostras ...
  addi 27,27,1                ; 0x80043974
  addi 28,28,2388             ; 0x954 = 16 * 132
  cmplwi 27,4                 ; 0x8004397C
  blt 0x800432D4
```

**Consequência (FATO):** não é preciso criar uma segunda leitura de controle. O Wiimote 2 já é lido toda vez que está conectado. O que falta é um **consumidor** para a struct do canal 1.

## 2. Layout dos buffers (FATO)

| Item | Endereço | Tamanho/pass |
|---|---|---|
| Buffer de amostras do canal n | `0x803BF6E8 + n*0x954` | 16 amostras de 132 bytes (`0x84`) |
| `KPADStatus` amostra 0 | `r28 + 0x00` | 132 bytes |
| Analógico X/Y do Nunchuk | `+0x60`/`+0x64` na amostra | float |
| Acelerômetro | `+0x68`/`+0x6C`/`+0x70` | floats |
| `dev_type` | `+0x5C` | byte |
| `wpad_err` | `+0x5D` | byte |
| `dpd_valid_fg` | `+0x5E` | byte |
| Struct de input do jogador do canal n | `r28 + 0x844` = `0x803BFF2C + n*0x954` | `0x10C` bytes |

**Confirmação dos endereços medidos (FATO):** com `r28 = 0x803BF6E8`, `0x803BF74C = r28+0x64` é o analógico Y da amostra 0 e `0x803BF7D0 = r28+0xE8` é o analógico Y da amostra 1.

**Structs por canal (FATO):**

| Canal | Struct de input |
|---|---|
| 0 | `0x803BFF2C` |
| 1 | **`0x803C0880`** (corrigido: não é `0x803C0280`) |
| 2 | `0x803C11D4` |
| 3 | `0x803C1B28` |

Os dois últimos são cálculo direto do passo `0x954` confirmado no assembly; os dois primeiros foram medidos/corrigidos em sessão.

## 3. A sonda de tipo de controle (FATO + HIPÓTESE)

Em `0x80043540`:

```
bl 0x8027A174       ; ProbeControllerType
stw 3,0x104(r25)    ; retorno salvo
lwz 0,0xFC(r25)     ; dev_type
cmpwi ... 2, 0, 255 / -3
```

`0x8027A174` recebe `r3 = canal` e `r4 = ponteiro para uma palavra na pilha`. O corpo acessa a tabela `0x8050B950`, escreve o byte de `+0x8C1` em `*r4`, retorna a palavra de `+0x8BC`, força `-1` se ela valer `-1` ou se o byte valer `253` (`0xFD`, `WPAD_DEV_NOT_FOUND`), e `-2` se a palavra `+0x8DC` valer 0. Isso casa com `WPADProbe(chan, u32* type)` do SDK.

**Status:** assinatura, constantes, decompilação do Ghidra e chamador interno de `KPADRead` confirmam o comportamento. **O nome `WPADProbe` continua HIPÓTESE**, porque não há símbolo oficial no Ghidra.

Se o retorno for `-1` ou `-4`, 20 floats da struct são zerados. Se for `< 1` (0 = sucesso), os analógicos são processados. O detalhe `cmpwi 3,1` + `bf 0` em `0x80043560` e qual retorno habilita o processamento em tempo real **depende de medição no Dolphin** — não foi feito neste estudo.

## 4. Conversão analógico → direção (FATO)

- Breakpoint de leitura em `0x803BFF84` (analógico X da struct) parou em `0x800A87E4`: `lfs f2,0x20C(r13)`, com LR `0x800A85C0`.
- `FUN_800A86F0` (`0x800A86F0`, 384 bytes) converte os floats em `DAT_805711CC+0x58` e `+0x5C` em bits direcionais, comparando com `FLOAT_80572B60`/`FLOAT_80572B70`, e grava em `DAT_803541C0`, `C4`, `C8`, `CC`.
- O único chamador é `RefreshPlayerInputPointers` (`0x800A8474`) em `0x800A85C0`.
- Tentativa de seguir xrefs de `0x803541C4/C8/CC` não isolou o controlador do ator: são centenas de leitores (menus, UI e vários sistemas).

## 5. Leitura em `0x803BFF58` (FATO)

Breakpoint de leitura configurado pelo usuário parou em `0x802343A8`: `psq_l f4,0x0(r4),0x0,GQR0`, dentro de `FUN_802343A4`, que faz subtração de vetores de 3 floats. `0x803BFF58` é `struct + 0x2C`, campo de aceleração/movimento salvo pelo loop de amostras. Os chamadores são helpers espalhados, então esse breakpoint não isola o controlador do ator.

## 6. O patch de deslocamento de canal (FATO)

| Patch | Efeito | Estado |
|---|---|---|
| `040432C8 3B600001` | troca `li r27,0` por `li r27,1` → lê canais **1, 2, 3 e 4** | **desligado** |
| `040432C8 3B600000` | restaura `li r27,0` → lê canais **0, 1, 2 e 3** | aplicado |

Isso explica por que o botão A do Wiimote 2 apareceu nos dados do "controle 1": é um **deslocamento de canal**, não um segundo jogador. O canal 4 é inválido (WPAD só tem 0..3).

**Não adianta** trocar `DAT_805711C8` para 1: isso só remapeia o controle do protagonista e não cria segundo jogador.

## 7. Hardware disponível nas medições (FATO)

- Apenas **um** Wiimote conectado: `dev_type = 2` (Classic/Nunchuk) no canal 0, `wpad_err = 0`; canais 1..3 com `wpad_err = -1`.
- O controle estava associado ao Dolphin 2.
- Portanto **co-op local com dois controles no mesmo Dolphin não é possível neste ambiente**. A arquitetura adotada é **dois Dolphins + ponte UDP**, com `DME_DOLPHIN_PROCESS_NAME` separando os processos (`Dolphin.exe` e `Dolphin2.exe`).
- O skill `couchlink` do repositório descreve como rodar uma cópia por jogador na mesma máquina com controle próprio por cópia — é uma opção futura, não usada ainda.

## 8. O que já funciona com input (FATO)

`é/achar/coop_p2_por_analogico.py` (12 s, executado pelo usuário com Nunchuk em movimento):

- le o analógico do canal ativo;
- escolhe um boneco/`marker` perto do jogador;
- moveu o marcador em `0x804A8940` de `X=-90, Z=150` para `-75/142.73`, `-74.87/106.85`, `-75.14/118.33`, acompanhando o analógico;
- restaurou a posição original ao final.

**Ressalva importante (FATO):** `0x804A8940` é struct de **item/arma**, não NPC (foram encontradas strings de `Two-handed Sword 21`, `Spear`, `Lance`, etc.). O teste prova que a ponte analógico → corpo visível funciona; **não** prova que criamos um personagem.

## 9. Lacunas em input (NÃO CONFIRMADO)

1. Qual campo do ator associa um controle a um ator, já que `DAT_805711CC` é global e único.
2. Se existir consumidor de `GetPlayerInputStruct(1)` em gameplay — varredura estática não encontrou chamador com índice 1.
3. Como fazer o segundo Dolphin ignorar seu próprio controle e usar apenas o estado remoto sem que os dois globais de input briguem.
4. Se o retorno de `ProbeControllerType` afeta a habilitação dos analógicos em tempo real.
5. `0x80546192` (botões do controle 1, `0x08` = A) não tem nenhuma xref estática; o acesso é indireto. Não usar como base do mod.

[Voltar ao índice](00_INDICE.md) · [Próximo: sincronização](07_SINCRONIZACAO.md)
