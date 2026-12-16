# Cadeia de input até a transformação

**Data:** 16/12/2026
**Fontes:** auditorias de input do projeto (`AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`,
`AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md`), `decomp_004.c/005.c`,
`decomp_003.c:9215-9234`, `decomp_006.c:18273-18283`, `symbols.txt`.
**Legenda:** C = confirmado · P = provável · H = hipótese.

---

## 1. Dois fluxos distintos (não confundir)

```
BOTÕES (digital):
  KPAD -> registros de binding -> FUN_8009BF04 -> ctrl+0x28 (buffer)
       -> FUN_8009BE04 (dispara binding) -> bitmap GLOBAL 0x8049287E
       -> FUN_800A6A24 (extrai bits) -> FUN_800A6ADC (normaliza sinal)
       -> consumidores por id (ex.: FUN_8014D9A4(0x36))

STICK (analogico):
  KPAD canal 0 (+0x60/+0x64) -> ProbeControllerType (0x80043540)
       -> struct de input do jogador +0x58/+0x5C
       -> DAT_805711CC aponta a struct do canal atual
       -> FUN_800C677C (deadzone) -> FUN_800C6880
       -> FUN_800C0B1C -> FUN_800B00C0(DAT_80571140, stick)
```

**Atenção:** o bitmap `0x8049287E` é de **botões/ações**, não do stick. Ele não
fornece movimento independente por jogador. **C.**

## 2. Caminho do Player Object

```
FUN_800B00C0(Player, stick)   grava +0xD30/+0xD34/+0xD38 (intencao) e +0xD50
  -> Player vtable+0x0C = FUN_800B3C44
       -> FUN_800B38AC (acoes 0-5)
       -> FUN_8007E314
            -> vtable+0x170 = FUN_800B4428  (integracao/colisao)
                 grava +0xCF4/+0xCF8/+0xCFC (posicao integrada)
                 grava +0x84/+0x88/+0x8C     (espelho)
                 grava +0x14                (yaw)
  -> Player vtable+0x10 = FUN_800B5F28
       matriz -> FUN_800315C0(no +0x1668, matriz)
```

| Etapa | Função | Evidência | Confiança |
|---|---|---|---|
| Leitura do stick | `FUN_800C677C` | `decomp_005.c:1723+` | C |
| Intenção | `FUN_800B00C0` | `decomp_004.c:10225+` | C |
| Integração | `FUN_800B4428` | `decomp_004.c:13602+` | C |
| Matriz/nó | `FUN_800B5F28` | `decomp_004.c:14833+` | C |
| Bitmap de botões | `FUN_800A6A24`/`FUN_800A6ADC` | `decomp_004.c:2205-2269` | C |

## 3. Caminho do ator Raguna

```
Ator vtable+0x10 = FUN_800938DC
  -> FUN_800F35D4
       -> FUN_8006454C  (posicao local +0x10 + anexo +0xE0 -> matriz mundial +0x04)
       -> se +0x1B8 != 0: (ator+0x148)->vtable+0x10
  -> 12 componentes em +0x26C (passo 0xAC): vtable+0x10
```

Nenhuma leitura de stick ou bitmap nessa cadeia. **C.**

## 4. Comparação Player Object × ator

| # | Pergunta | Player Object | Ator Raguna | Confiança |
|---|---|---|---|---|
| 1 | Objeto que recebe o input | `DAT_80571140` (via `FUN_800B00C0`) | nenhum input direto; recebe update de ação/componentes | C para o Player; C para o ator não ler stick |
| 2 | Objeto que calcula deslocamento | `FUN_800B4428` (integra velocidade/colisão) | não localizado; `FUN_8006454C` só compõe matriz | C / H |
| 3 | Objeto que armazena posição | `+0xCF4` (integrada) e `+0x84` (espelho) | `+0x04` (mundo) e `+0x10` (local) | C |
| 4 | Objeto que atualiza a transformação visual | `FUN_800B5F28` → nó `+0x1668` | `FUN_800938DC/FUN_800F35D4` → `FUN_8006454C` + componentes | C |
| 5 | Identificador de controle por objeto | **não** (global `DAT_80571140`, stick global `DAT_805711CC`, bitmap global) | **não** | C |
| 6 | Segundo ator poderia ter segundo fluxo sem duplicar o singleton | **H** — o estado de ação/componentes é por ator (`+0x148`, `+0x26C`), mas a fonte de input é global; exigiria escopo de canal/bitmap | | H |

## 5. Conclusão objetiva

- O input **físico** entra por KPAD em 4 canais, mas o jogo só usa o canal 0
  (`DAT_805711C8 = 0`) e mantém stick/bitmap em variáveis globais.
- O **movimento integrado** do jogador é calculado em `FUN_800B4428` sobre o
  `Player Object`.
- O **ator Raguna** não lê o stick; sua cadeia atualiza matriz e componentes.
- Não há identificador de controle por objeto. Um segundo fluxo independente
  exigiria escopo de `DAT_805711CC`/bitmap (e possivelmente de `DAT_80571140`),
  não apenas um segundo ator.

## 6. Experimento mínimo

Com o jogo no save, amostrar a 10 Hz por 10 s durante movimento:

1. `DAT_805711CC + 0x58/+0x5C` (stick global);
2. `Player + 0xD30/+0xD34/+0xD38` (intenção);
3. `Player + 0xCF4` (posição integrada);
4. `ator(0x8046B7E4) + 0x148` e campos do subobjeto (comandos do ator).

**Critério:** se (1) variar e (4) também variar na mesma direção, o ator consome o
mesmo fluxo global (H confirmada em parte); se (4) não variar, o ator tem outra
fonte de comando e ela é o próximo alvo.
