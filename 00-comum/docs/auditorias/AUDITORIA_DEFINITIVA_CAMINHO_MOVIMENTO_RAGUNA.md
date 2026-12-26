# AUDITORIA DEFINITIVA DO CAMINHO DE MOVIMENTO DE RAGUNA

> **CORRECAO (20/12/2026) - ver investigacao/AUDITORIA_CAMPOS_PLAYER_E_RELOGIO_ANIMACAO.md:**
> Player+0x166C (= +0x59B) e ponteiro de emissor de efeito NW4R, NAO controlador de
> animacao nem contador de quadro; Player+0x1668 (= +0x59A) e o handle/modelo visual.
> O quadro de animacao do Player NAO foi localizado. O pipeline dos atores humanoides
> (0x80363E80, componentes em +0x26C) e distinto do Player Object (0x80366250).
> Proximo objetivo: relogio de animacao do no visual (FUN_800AE9B4/FUN_80040728).

> **Data:** 12/12/2026 · **Natureza:** análise estática exclusiva (decomp Ghidra +
> Capstone sobre `main.dol`/`text1.bin`/seções de dados). Nenhuma execução,
> leitura/escrita de memória do jogo, hook, spawn, Dolphin, savestate ou commit.
> **Legenda:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA / PROVÁVEL ·
> H = HIPÓTESE · R = REFUTADO · P = PENDENTE.

---

## 1. RESUMO EXECUTIVO

**Pergunta:** como o jogo transforma entrada de controle em movimento físico de
Raguna, e o que seria necessário para reproduzir isso de forma independente para
um segundo personagem?

**Resultado principal (C):** foi reconstruída a cadeia completa do **movimento
normal do objeto do jogador** `DAT_80571140`:

```
stick (DAT_805711CC+0x58/0x5C)
  → FUN_800C677C (leitura + deadzone) → FUN_800C6880
  → FUN_800C0B1C   [chamada por FUN_800C0808, chamada por pool[0] (+0x10) FUN_80067CF0]
  → FUN_800B00C0(DAT_80571140, stick)
        grava +0xD30/+0xD34/+0xD38 (vetor de intenção) e +0xD50 (velocidade máxima)
  → DAT_80571140+0x0C = FUN_800B3C44
  → FUN_8007E314 → vtable+0x170 = FUN_800B4428
        integra velocidade, colisão de solo, direção
        grava +0xCF4/+0xCF8/+0xCFC e +0x84/+0x88/+0x8C (posição)
  → DAT_80571140+0x10 = FUN_800B5F28
        monta a matriz (posição +0x84.., yaw +0x14) e grava no nó +0x1668
```

**O que ainda falta (P):** o elo entre `DAT_80571140` (objeto do jogador) e o
**ator Raguna** do pool (vtable `0x80363E80`). Não há referência estática entre
os dois; o ator atualiza-se **antes** do objeto do jogador no mesmo frame
(`FUN_80074EB8` varre a lista de atores e depois a lista `0x8046AD74`).

**Sobre o controlador `0x8036F2C8`:** revalidado como o objeto de montaria da cena
7 (id `0x1F41`, singleton). É um sistema **diferente** do movimento normal e não
deve ser usado como controlador de caminhada (C).

**Decisão:** PARCIALMENTE. O caminho do jogador foi reconstruído até a posição e
o nó visual; falta a associação ao ator Raguna e a prova de instanciabilidade
independente.

---

## 2. ESTADO ANTERIOR E O QUE FOI APROVEITADO

Aproveitado (sem repetir a investigação):

- `AUDITORIA_DEFINITIVA_BINDINGS_MOVIMENTO_E_DESLOCAMENTO_P2.md`:
  bitmap global `0x8049287E`; `FUN_800A6ADC` não consulta ctrl/`+0x3314`;
  IDs = offset de bit + largura + sinal; ciclo do ator só lê `0x36` e `0x35`.
- `AUDITORIA_COMPLETA_PROXIMA_ETAPA_RF_COOP.md`: descritores de cena estáticos
  (764), `0x1F41` = objeto de montaria da cena 7; `FUN_8008722C` não é registro
  de tipos.
- `CONHECIMENTO_TECNICO_CONSOLIDADO.md`: pool de 33 atores, vtable Raguna,
  manager de controle, recursos L1/L2/L3.

Reaberto com justificativa: a cadeia de movimento normal do jogador
(`FUN_800B3C44` e família `0x800B`) não havia sido decompilada a fundo.

---

## 3. INVENTÁRIO DAS FUNÇÕES INVESTIGADAS

| Função | Endereço | Arquivo:linhas | Papel (evidência) |
|---|---|---|---|
| `FUN_80075094` | `0x80075094` | `decomp_002.c:12557-12711` | Cria/atualiza `DAT_80571140` pela fábrica `FUN_800EB4F0`; registra em `0x8046AD74` (C) |
| `FUN_80073FE4` | `0x80073FE4` | `decomp_002.c:12097-12104` | Chamador de `FUN_80075094`; trata `RIDE_POSITION` (C) |
| `FUN_80074FD4` | `0x80074FD4` | `decomp_002.c:12532-12553` | Atualiza pool[0] (+0x54/+0x0C/+0x10) e depois `FUN_80074EB8` (C) |
| `FUN_80074EB8` | `0x80074EB8` | `decomp_002.c:12494-12528` | Varre `0x8046B7E4` e depois `0x8046AD74`, chamando `+0x54/+0x0C/+0x10` (C) |
| `FUN_80067CF0` | `0x80067CF0` | `decomp_002.c:3942-3977` | `+0x10` de pool[0]: chama `FUN_800C0808` (C) |
| `FUN_800C0808` | `0x800C0808` | `decomp_004.c:~21750-21850` | Máquina de estados de input; chama `FUN_800C0B1C` (C) |
| `FUN_800C0B1C` | `0x800C0B1C` | `decomp_004.c:21928-22081` | Lê stick e chama `FUN_800B00C0(DAT_80571140, stick)` (C) |
| `FUN_800C677C` | `0x800C677C` | `decomp_005.c:1723-1762` | Lê `DAT_805711CC+0x58/0x5C`, deadzone, devolve bits de direção (C) |
| `FUN_800C6880` | `0x800C6880` | `decomp_005.c:1768-1784` | Wrapper de `FUN_800C677C` com escala de Z (C) |
| `FUN_800B00C0` | `0x800B00C0` | `decomp_004.c:10225-10277` | Grava vetor de intenção `+0xD30..+0xD38` e `+0xD50` (C) |
| `FUN_800B3C44` | `0x800B3C44` | `decomp_004.c:13289-13300` | `+0x0C` do player: `FUN_800B38AC` + `FUN_8007E314` + `+0x1E4` (C) |
| `FUN_800B38AC` | `0x800B38AC` | `decomp_004.c:13144-13206` | Handlers de ação 0–5 (`FUN_800B1048/0D78`) (C) |
| `FUN_8007E314` | `0x8007E314` | `decomp_002.c:19249` | Chama `vtable+0x170` (C) |
| `FUN_800B4428` | `0x800B4428` | `decomp_004.c:13602-13904` | **Integrador de movimento/colisão**; grava posição (C) |
| `FUN_800B4BE0` | `0x800B4BE0` | `decomp_004.c:13913+` | Auxiliar de colisão/velocidade (C parcial) |
| `FUN_800B5F28` | `0x800B5F28` | `decomp_004.c:14833-15072` | `+0x10`: monta matriz e grava nó `+0x1668` (C) |
| `FUN_800B1048` | `0x800B1048` | `decomp_004.c:11168-11177` | Lê bit de ação `+0x1628` (C) |
| `FUN_800B0D78` | `0x800B0D78` | `decomp_004.c:11040-11077` | Avança estado de ação anexada (C) |
| `FUN_800B0E58` | `0x800B0E58` | `decomp_004.c:11081-11126` | Liga ação a partir de flags de mapa (C) |
| `FUN_800B31A0` | `0x800B31A0` | `decomp_004.c:12656+` | Troca estado de ação (C) |
| `FUN_800B5010` | `0x800B5010` | vtable player `+0x24` | Setter de yaw (C por assinatura/uso) |
| `FUN_800B5F28` | idem | idem | idem |
| `FUN_801B0718` | `0x801B0718` | `decomp_014.c:11986-12051` | Montaria: liga `+0xAC`, espelha posição em pool[0] (C) |
| `FUN_801B08A8` | `0x801B08A8` | `decomp_014.c:12055-12114` | Montaria: grava `+0xBC` (C) |
| `FUN_801B0A04` | `0x801B0A04` | `decomp_014.c:12118-12176` | Montaria: desliga `+0xAC` (C) |
| `FUN_801B0B54` | `0x801B0B54` | `decomp_014.c:12180-12233` | Montaria: desanexa/anima (C) |
| `FUN_800C5518` | `0x800C5518` | `decomp_005.c:1001-1070` | Anexa `DAT_80571140` a `pool[0]+0xE0` (C) |

---

## 4. ESTRUTURA DE `DAT_80571140`

Objeto do jogador, alocado pela fábrica `FUN_800EB4F0` (classe conforme o índice do
registro de input). Caso 0: vtable `0x80366250` (0x1F8 B de vtable), instância
`0x16A8` B.

| Offset | Campo | Evidência |
|---|---|---|
| `+0x04/+0x08/+0x0C` | posição mundial (getter `vtable+0x28` = `FUN_800555B4`) | C |
| `+0x10/+0x14/+0x18` | base de transformação; `+0x14` = yaw (escrito por `FUN_800B5010`/`FUN_8005D1BC`) | C |
| `+0x1C/+0x20/+0x24` | vetor de offset rotacionado na matriz | FE |
| `+0x84/+0x88/+0x8C` | posição espelho usada pela matriz | C |
| `+0xE0` | pai/anexo (quando presente, getter de posição delega a ele) | C |
| `+0xE4` | id de nó/osso do pai | C |
| `+0x148` | objeto de ação embutido (gate `+0x1B8`) | C |
| `+0xCF4/+0xCF8/+0xCFC` (`[0x33D..]`) | posição integrada do movimento | C (`FUN_800B4428`) |
| `+0xD00/+0xD04/+0xD08` (`[0x340..]`) | posição anterior | C |
| `+0xD0C/+0xD10/+0xD14` (`[0x343..]`) | posição salva (teleporte/override) | C |
| `+0xD18/+0xD1C/+0xD20` (`[0x346..]`) | vetor de deslocamento acumulado | C |
| `+0xD30/+0xD34/+0xD38` (`[0x34C..]`) | vetor de intenção vindo do stick | C |
| `+0xD40` (`[0x350]`) | velocidade de rampa/inclinação | C |
| `+0xD44/+0xD48` (`[0x351/0x352]`) | velocidade atual/anterior | C |
| `+0xD50` (`[0x354]`) | limite de velocidade | C |
| `+0xE88` (`[0x3A2]`) | flags de estado | C |
| `+0xF78` (`[0x3DE]`) | flags de modo (corrida, montaria etc.) | FE |
| `+0x1628` | bits de ação (7 ações) | C |
| `+0x164C+` | subobjetos de ação anexados | C |
| `+0x1668` (`[0x59A]`) | nó de render do player | C |
| `+0x166C` (`[0x59B]`) | subobjeto de animação | C |

**Vtable `0x80366250` (resumo):** `+0x0C = FUN_800B3C44`, `+0x10 = FUN_800B5F28`,
`+0x14 = FUN_800B62F8`, `+0x18 = FUN_800B29B0`, `+0x1C/+0x20` setters de posição,
`+0x24 = FUN_800B5010` (yaw), `+0x28 = FUN_800555B4` (posição), `+0x2C = FUN_800B0000`,
`+0x30 = FUN_80055B48`, `+0x48 = FUN_8007DF64`, `+0x170 = FUN_800B4428`
(integrador de movimento).

---

## 5. RECONSTRUÇÃO DO INPUT

### 5.1 Entrada física (C)

- `DAT_805711CC` é **variável ponteiro** na SDA (`lwz r6,-0x7474(r13)` em
  `0x80181520`); o stick X/Z está em `+0x58/+0x5C` do objeto apontado.
- Leitores do stick (varredura completa de `text1`): `FUN_800A86F0`,
  `FUN_800ACD2C` (cmd 0), `FUN_800C677C`, `FUN_8018150C` (montaria),
  `FUN_8018CB38`, `FUN_801963A4` (câmera).
- **Escritor do stick: NÃO LOCALIZADO** estaticamente (P). Nenhum `stfs` foi
  rastreado até `PADMGR+0x58/0x5C` em `text1`.

### 5.2 Buffer de controle (C)

- `ctrl[0]`/`ctrl[1]`: 2 × `0x400` B (`FUN_800A3310`), índice em `+0x3314`,
  resolvedor `FUN_800A2D40`.
- Comandos em `ctrl+0x28+cmd*4` (10), escritos por `FUN_8009BF04`.
- Produtor: `FUN_80116698` (ids `0x1D/0x1E/0x1F/0x20`); cmd 0 por `FUN_800ACD2C`.
- Leitor: `FUN_8009BF34` (3 sítios), **nenhum no ator**.
- Bitmap global `0x8049287E` (0x1800 bits), lido por `FUN_8014D9A4`.

### 5.3 Como o movimento normal lê o stick (C)

```
FUN_80067CF0 (pool[0] vtable+0x10)
  → FUN_800C0808
      → FUN_800C0B1C
          → FUN_800C6880 → FUN_800C677C (DAT_805711CC+0x58/0x5C)
          → FUN_800B00C0(FUN_80234440(stick), DAT_80571140, stick)
```

- `FUN_800C0B1C` usa `DAT_80571140` global (`decomp_004.c:21941`), não o ator recebido.
- `FUN_800B00C0` grava `DAT_80571140+0xD30..+0xD38` e `+0xD50`.

**Não há indexação por jogador**: o stick é global e o destino (`DAT_80571140`) é
singleton.

---

## 6. RECONSTRUÇÃO DO MOVIMENTO

```
FUN_800B3C44  (player vtable+0x0C)
  ├─ FUN_800B38AC (ações 0-5)
  ├─ FUN_8007E314
  │     └─ player vtable+0x170 = FUN_800B4428
  │           ├─ lê posição (vtable+0x28)
  │           ├─ guarda posição anterior (+0xD00..)
  │           ├─ acumula intenção (+0xD18..) a partir de +0xD30..
  │           ├─ limita velocidade (+0xD50; corrida se ação 1 em FUN_800B1048)
  │           ├─ aplica rampa/inclinação (+0xD40)
  │           ├─ colisão de solo FUN_800B42E4
  │           ├─ FUN_800B4BE0 (direção/velocidade)
  │           ├─ grava posição integrada +0xCF4..+0xCFC
  │           ├─ grava espelho +0x84..+0x8C
  │           └─ grava yaw em +0x14
  └─ player vtable+0x1E4
```

Depois, `player vtable+0x10 = FUN_800B5F28`:

```
lê +0x1C..+0x24 (offset), yaw +0x14, posição +0x84..
→ matriz → FUN_800315C0(no +0x1668, matriz)
→ FUN_800AE9B4
```

**Conclusão §6:** o caminho de cálculo e escrita da posição do **objeto do
jogador** está reconstruído (C). O movimento normal **não** passa pelo
controlador de montaria nem pelo binding `0x36`.

---

## 7. IDENTIDADE DO ATOR RAGUNA

| Item | Valor | Evidência |
|---|---|---|
| Classe/vtable | `0x80363E80` (0xC8 B, 50 slots) | C |
| Construtor | `FUN_8013DB70` (único; chamado pelos thunks dos slots 1–13) | C |
| Tamanho | `~0xB34` B | C |
| Identificação | `+0x25C` id de classe; `+0x260` vivo; `+0x268` raiz visual; `+0x26C` 12 componentes | C |
| Registro | lista `0x8046B7E4` (`FUN_8007B03C` no finalize) | C |
| Slot | **varia por cena**; JSON de 11/12: ativo no slot 9, pool[7] inativo | C (evidência histórica) |
| Update | `+0x54 = FUN_8013DF88`; `+0x0C = FUN_8013DD20`; `+0x10 = FUN_800938DC` | C |
| Posição local | `+0x10/+0x14/+0x18` | C |
| Posição mundial | `+0x04/+0x08/+0x0C` (composta por `FUN_8006454C`) | C |
| Anexo | `+0xE0` (pai), `+0xE4` (nó) | C |

**Não há evidência de que `DAT_80571140` seja um ator Raguna:** a fábrica
`FUN_800EB4F0` não chama `FUN_8013DB70` (C), e a vtable `0x80363E80` não aparece
entre as classes do player.

---

## 8. ESCRITORES EFETIVOS DE POSIÇÃO

| Função | Objeto | Offset | Origem | Condições | Chamadores | Efeito |
|---|---|---|---|---|---|---|
| `FUN_800B4428` | `DAT_80571140` | `+0xCF4..+0xCFC` e `+0x84..+0x8C` | acumulador de velocidade + colisão | update do player (`vtable+0x170`) | `FUN_8007E314` ← `FUN_800B3C44` | posição física/integração (C) |
| `FUN_800B5F28` | `DAT_80571140` | nó `+0x1668` (matriz) | posição `+0x84..`, yaw `+0x14` | `vtable+0x10` | `FUN_80074EB8` (lista 0x8046AD74) | transformação visual (C) |
| `FUN_800B00C0` | `DAT_80571140` | `+0xD30..+0xD38`, `+0xD50` | stick | estado de campo | `FUN_800C0B1C` | intenção de movimento (C) |
| `FUN_8005CC54` | `DAT_80571140` | `+0x04..+0x0C` e `+0x84..+0x8C` | argumentos | 11 sítios estáticos | várias classes | teleporte/set posiç��o (C) |
| `FUN_801B37C0` | `DAT_80571140` | `+0x04..`, `+0x84..`, `+0x4C` | posição de cena | evento cena 7/bed (C) | script | reposicionamento (C) |
| `FUN_801E7CB8` | `DAT_80571140` | `+0x04..`, `+0x84..` | posição de pool[0] | se `pool[0]+0xE0 == player` | evento | nudge de script (C) |
| `FUN_800C0A3C`/`FUN_800C4F2C`/`FUN_801D7CE4`/`FUN_801173D4` | `DAT_80571140` | `+0x90..+0x98`, `+0x16C` | script/estado | eventos | vários | estado auxiliar (C) |
| `FUN_800ED694` | ator (`iVar8`) | `+0x10/+0x14/+0x18` | comando de script `0x3C` | comando de evento | script VM | posição local do ator (C) |
| `FUN_800A4340` | ator | `+0x10..` (spawn) | parâmetros de spawn | finalize/cena | spawn | criação/reposição (C) |
| `FUN_8006454C` | ator | `+0x04/+0x08/+0x0C` (matriz) e `+0x14` | posição local + anexo `+0xE0` | `+0x10` update | `FUN_800F35D4` | posição mundial visual (C) |

**Nenhum escritor de `+0x10/+0x14/+0x18` do ator a partir do objeto do jogador ou
do stick foi encontrado** (C para chamadas literais; indiretas P).

---

## 9. RELAÇÃO ENTRE CONTROLADOR E ATOR

| Pergunta | Resposta |
|---|---|
| `DAT_80571140` cria/configura o ator Raguna? | **NÃO demonstrado** |
| O ator recebe referência ao player? | **NÃO demonstrado** (o único anexo comprovado é `pool[0]+0xE0 = player` no sistema de ride) |
| Associação por tabela/registro? | **PENDENTE** |
| Identificador compartilhado? | **NÃO** |
| Propriedade/dependência? | **NÃO demonstrada** |
| Só compartilham o ciclo de cena? | **SIM (C)** |

**Última ligação comprovada:** `pool[0]+0xE0 = DAT_80571140` apenas no caminho de
montaria (`FUN_800C5518` ← `FUN_80073FE4`). Para o movimento normal, a ligação
player→ator **não foi comprovada**.

---

## 10. ORDEM DE EXECUÇÃO POR FRAME (C)

`FUN_80074FD4` (`decomp_002.c:12532-12553`):

1. `FUN_80097234` — setup de cena / cache de seleção.
2. `pool[0]`: `+0x54`, `+0x0C`, `+0x10` → input state machine
   (`FUN_800C0808` → `FUN_800C0B1C` → stick → `DAT_80571140+0xD30`).
3. `FUN_80074EB8`:
   - lista `0x8046B7E4` (atores, incluindo Raguna): `+0x54`, `+0x0C`, `+0x10`;
   - lista `0x8046AD74` (inclui `DAT_80571140`): `+0x54`, `+0x0C`, `+0x10`
     → integração de movimento e matriz.
4. Render usa os nós após a atualização.

**Consequência:** o ator Raguna é atualizado **antes** do objeto do jogador no
mesmo frame; uma dependência de posição teria defasagem de pelo menos 1 frame.

---

## 11. DEPENDÊNCIAS GLOBAIS

| Global | Classificação | Evidência |
|---|---|---|
| `DAT_805711CC` (stick) | **Singleton global** | C |
| `DAT_805711C0/+0x3314` | **Singleton global** | C |
| `0x8049287E` bitmap | **Global compartilhado** | C |
| `DAT_80571140` | **Singleton global** | C |
| `pool[0]` (`DAT_804863D8`) | **Global compartilhado** | C |
| `0x8046B7E4` / `0x8046AD74` | Listas globais | C |
| `0x8046D8C8+0x524` registro de tipos | Global, populado de dados | C |
| `DAT_805706E8` cena | Global | C |
| tabela 70×0x60 / `DAT_805712F4` | Globais | C |
| `ctrl[0..1]` | **Independente por ctrl** (2 buffers) | C |
| `ctrl+0x28..0x4C` | **Independente por ctrl** | C |
| `ctrl+0x10` binding | **Independente por ctrl** | C |

Nenhum campo global foi declarado incompatível sem demonstração de uso no
caminho: o stick e o bitmap **são** usados no caminho do jogador (C).

---

## 12. SEPARAÇÃO ENTRE MOVIMENTO NORMAL E MONTARIA

| Sistema | Entrada | Objeto que integra | Destinos | Evidência |
|---|---|---|---|---|
| **Movimento normal** | stick global → `FUN_800C0B1C` | `DAT_80571140` (`FUN_800B4428`) | player `+0xCF4..`, `+0x84..`, nó `+0x1668` | C |
| **Montaria** | stick global → `FUN_8018150C` | objeto de cena `0x1F41` (`FUN_80180768`) | `0x1F41+4..`, `pool[0]+4..`, `+0xBC+4..` | C (código) / FE (semântica) |
| **Anexação de ator** | script `0x11E` | `FUN_801B08A8` | `0x1F41+0xBC = ator` | C |
| **Reposicionamento de ator** | script/evento | `FUN_800ED694`, `FUN_801B0B54` | ator `+0x10..` / `+4..` | C |
| **Movimento por script** | VM de eventos | `FUN_801173D4`, `FUN_801B37C0` | `DAT_80571140+...` | C |
| **Movimento por evento** | `FUN_80073FE4`/`FUN_800C5518` | ride/`RIDE_POSITION` | `pool[0]+0xE0 = player` | C |

**Veredito:** são sistemas distintos (C). O controlador `0x1F41` não é o
controlador de caminhada de Raguna.

---

## 13. AVALIAÇÃO DAS CINCO ARQUITETURAS

| Arquitetura | Comprovado | Falta | Dependências globais | Funções necessárias | Riscos de ciclo de vida | Rollback | Recursos compartilhados | Menor experimento futuro |
|---|---|---|---|---|---|---|---|---|
| **A. Dois controladores de movimento (player)** | player é instanciável pela fábrica; estado 0x16A8 próprio | segundo `DAT_80571140`/segundo índice; consumidor independente | stick, bitmap, `DAT_80571140`, pool[0] | `FUN_800EB4F0`, `FUN_80075094`, `FUN_800B4428` | médio (recursos L1/L2/L3) | por savestate | posição/input | medir se 2 objetos coexistem com 2 índices |
| **B. Produtor próprio para `ctrl[1]`** | 2 ctrl nativos; `FUN_8009BF04` por ctrl; `+0x3314` alternável | consumidor do movimento lê ctrl? não demonstrado; bitmap/stick globais | bitmap, stick, fila `mgr+0x4C`, som | `FUN_800A3580`, `FUN_80116698`, `FUN_800938DC` | médio | cave + savestate | bitmap/stick/globais do produtor | provar que o consumidor do player lê `ctrl+0x28` |
| **C. Segundo objeto de jogador** | fábrica por índice; lista suporta vários nós | `DAT_80571140` é singleton (SDA); 80+ usuários diretos | `DAT_80571140`, registros | `FUN_800EB4F0`, `FUN_80075094` | médio-alto | savestate | objeto global | mapear todos os usos do singleton |
| **D. Proxy de movimento** | mecanismo `+0xE0`/`+0xBC` existe (C); player já é um nó de transformação | provar que um proxy recebe input próprio e que o nó é consumido pelo ator | pool, stick, bitmap | `FUN_800651D4`, `FUN_800B4428` | médio | nó/proxy por savestate | input global | medir `ator+0xE0` e posição |
| **E. Duas instâncias do jogo** | não exige RE do motor | sincronizar mundo/NPCs/inventário/eventos | tudo | nenhuma do DOL | alto no produto | trivial (processos) | nada no motor | não atende ao requisito |

**Mais bem sustentada:** B para o sistema de ações (mais evidência estática), e
para movimento, nenhuma está pronta: falta provar qual caminho o movimento normal
usa para ler input e como instanciá-lo de forma independente. A/D dependem do
mesmo elo player↔ator.

---

## 14. TABELA DE REQUISITOS PARA A POC

| # | Requisito | Estado |
|---|---|---|
| 1 | Identidade inequívoca do ator Raguna | **PARCIALMENTE CONFIRMADO** (classe/vtable C; slot dinâmico) |
| 2 | Caminho de entrada física | **PARCIALMENTE CONFIRMADO** (leitura C; escritor do stick P) |
| 3 | Caminho de interpretação do input | **CONFIRMADO** para o movimento do player (`FUN_800C0B1C` → `FUN_800B00C0`) |
| 4 | Caminho de cálculo do movimento | **CONFIRMADO** (`FUN_800B4428`) |
| 5 | Escritor efetivo da posição | **CONFIRMADO** para o player (`+0x84..`, `+0xCF4..`); para o ator P |
| 6 | Ligação entre controlador e ator | **PENDENTE** |
| 7 | Dependências globais | **CONFIRMADO** (§11) |
| 8 | Possibilidade de instanciar outro caminho independente | **HIPÓTESE** |
| 9 | Inicialização do segundo personagem | **PARCIALMENTE CONFIRMADO** (spawn do ator existe; 2º jogador não) |
| 10 | Atualização por frame | **CONFIRMADO** para 1 player |
| 11 | Colisão independente | **HIPÓTESE** (colisão usa dados globais de mapa) |
| 12 | Animação independente | **PARCIALMENTE CONFIRMADO** (recursos L3 por id) |
| 13 | Registro nas listas corretas | **PARCIALMENTE CONFIRMADO** |
| 14 | Despawn e destruição | **PARCIALMENTE CONFIRMADO** (modo 1 comprovado) |
| 15 | Gerenciamento de recursos | **PARCIALMENTE CONFIRMADO** (refcounts L1/L2/L3) |
| 16 | Rollback seguro | **PARCIALMENTE CONFIRMADO** (savestate; despawn não é rollback) |
| 17 | Transições de área | **PARCIALMENTE CONFIRMADO** (reconstrução por slot) |
| 18 | Interação com NPCs/inimigos/eventos | **PENDENTE** |
| 19 | Compartilhamento do mundo | **CONFIRMADO** (uma instância de cena) |
| 20 | Persistência e ciclo de vida | **PENDENTE** |

**Nenhum requisito crítico do segundo jogador está CONFIRMADO.**

---

## 15. PONTOS AINDA DESCONHECIDOS

1. O escritor de `DAT_805711CC+0x58/0x5C` (origem física real).
2. Se o ator Raguna está anexado ao objeto do jogador em runtime (`+0xE0`) e em qual nó.
3. O consumidor final que leva a posição do player ao ator.
4. O papel semântico exato do `+0xBC` na montaria (rider × carga).
5. O mapeamento tipo→recurso do registro de tipos (dados externos).
6. Se a fábrica `FUN_800EB4F0` suporta dois objetos de jogador simultâneos.
7. A ordem de atualização entre o laço de objetos de cena e a varredura de atores.

---

## 16. MEDIÇÕES FUTURAS READ-ONLY NECESSÁRIAS

Não executar nesta rodada. Requer autorização específica e Dolphin rodando.

**Objetivo:** provar a associação `DAT_80571140` ↔ ator Raguna e o caminho do stick.

| Item | Endereço/estrutura | Tipo | Relação a verificar |
|---|---|---|---|
| Ponteiro do player | `0x80571140` | u32 | qual objeto é o player |
| Posição integrada | player `+0xCF4/+0xCF8/+0xCFC` | f32×3 | movimento normal |
| Posição espelho | player `+0x84/+0x88/+0x8C` | f32×3 | usado pela matriz |
| Yaw | player `+0x14` | f32 | rotação |
| Intenção | player `+0xD30/+0xD34/+0xD38` | f32×3 | entrada do stick |
| Limite | player `+0xD50` | f32 | velocidade |
| Stick | `DAT_805711CC+0x58/+0x5C` | f32×2 | entrada física |
| ctrl | `ctrl[i]+0x28..0x4C` | u32×10 | comandos |
| Índice | `manager+0x3314` | u32 | seleção |
| Bitmap | `0x8049287E` (768 B) | bytes | estado global |
| Pool/ator | `0x804863D8[s]`, `+0x260`, vtable | u32 | slot ativo do Raguna |
| Anexo do ator | ator `+0xE0`, `+0xE4` | u32 | se aponta para o player |
| Cena | `DAT_805706E8` | u32 | contexto |

**Situação:** caminhada no campo em 8 direções, paradas e corrida, 10–15 Hz por
30–60 s.

**Hipótese 1 (anexo):** se o ator Raguna é filho do player, `ator+0xE0 ==
DAT_80571140` e Δposição do ator acompanha Δ do player (possivelmente 1 frame
atrasado).
**Hipótese 2 (independente):** `ator+0xE0` aponta para outro objeto e as posições
não se correlacionam.
**Como distinguir:** correlação de Δ entre amostras, presença do ponteiro e
teste de controle (parar o stick: ambos devem parar; mudar yaw: ambos devem girar).

**Limitações:** leitura apenas; o monitor existente
(`monitor_transicao_area.cpp`) já lê pool e posições, mas **não** lê ctrl/bitmap/
player; seria necessário estendê-lo (sem criar outro monitor). Riscos de
interpretação: coincidência temporal, defasagem de 1 frame, múltiplas instâncias
do Dolphin.

---

## 17. DECISÃO TÉCNICA

**PARCIALMENTE.** O caminho de movimento normal do **objeto do jogador** está
reconstruído com evidência de código até a posição e o nó visual (C). A ligação ao
**ator Raguna** não está demonstrada (P), e a independência de um segundo caminho
depende desse elo. Não há base para especificar uma POC de movimento; há base para
uma POC preparatória de leitura/associação.

---

## 18. PRÓXIMA TAREFA ÚNICA RECOMENDADA

**Provar ou refutar a associação de anexo entre o ator Raguna e `DAT_80571140`**,
por uma destas vias, nesta ordem:

1. **Estática:** localizar todos os escritores de `ator+0xE0` e verificar se algum
   recebe `DAT_80571140` (inclusive por cópia de ponteiro/virtual).
2. **Se não fechar:** medição read-only descrita no §16 (autorização específica,
   Dolphin rodando), lendo `ator+0xE0`, `DAT_80571140`, posições e stick durante a
   caminhada.

Critério: se `ator+0xE0 == DAT_80571140` e as posições se correlacionarem, a
associação está provada; se `+0xE0` apontar para outro objeto, o caminho de
movimento do ator é outro e deve ser rastreado separadamente.

---

## 19. DECLARAÇÃO DE SEGURANÇA E ALTERAÇÕES

- **Branch/commit inicial:** `main` / `7009a4d0`.
- **Branch/commit final:** `main` / `7009a4d0` (sem commit).
- **Alterações locais preexistentes:** sim, 2009 entradas no `git status` antes da auditoria; preservadas.
- **Arquivos criados:** `00-comum/docs/auditorias/AUDITORIA_DEFINITIVA_CAMINHO_MOVIMENTO_RAGUNA.md`.
- **Documentos atualizados:** `ESTADO_CONSOLIDADO.md`, `INDICE_CONTINUIDADE_IA.md`,
  `CONHECIMENTO_TECNICO_CONSOLIDADO.md`.
- **Código executável alterado:** não.
- **Ferramentas externas executadas:** apenas Python/Capstone local para leitura estática dos binários.
- **Dolphin:** não iniciado.
- **Memória do jogo:** não lida nem escrita.
- **Hooks/patches:** nenhum.
- **Commit:** nenhum.
