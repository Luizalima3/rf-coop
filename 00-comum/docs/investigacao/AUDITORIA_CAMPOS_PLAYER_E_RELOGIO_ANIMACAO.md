# AUDITORIA DOS CAMPOS DO PLAYER E DO RELÓGIO DE ANIMAÇÃO

> Data: 20/12/2026 · Natureza: engenharia reversa ESTÁTICA (decomp versionado).
> Nenhum Dolphin acessado, nenhuma escrita. Referências externas apenas como
> metodologia.
> Legenda: C = CONFIRMADO (código) · FE = FORTE EVIDÊNCIA · H = HIPÓTESE · P = PENDENTE · R = REFUTADO.

## 1. Resumo executivo

- `Player+0x166C` = `Player+0x59B` (índice de int) **NÃO** é controlador de
  animação esquelética nem contador de quadro: é ponteiro de objeto emissor de
  efeito NW4R, criado condicionalmente e liberado no destrutor.
- `Player+0x1668` = `Player+0x59A` é o **handle/modelo visual** (raiz do nó
  criado por `FUN_8005854C`); `FUN_800B5F28` aplica a matriz do Player a esse nó
  via `FUN_800315C0`. Não contém quadro de animação.
- O subsistema `Player+0x428` (registros stride `0xF0`, `FUN_8014BE08`,
  `FUN_8014C3E8`, `FUN_8014C7A4`) gerencia **anexos/emissores de efeito**.
- O bloco `Player+0x146C` (`FUN_800B516C/5248/52D8`, `FUN_800B3184/31A0`) é uma
  fila de ações/processamento - não é quadro de animação.
- **Novo achado (Parte C):** o relógio de animação do nó visual é
  `FUN_800AE9B4` → `FUN_80040728`: objeto de animação com `+0x08` contagem de
  trilhas, `+0x0C` base, `+0x10` passo, `+0x14` duração, `+0x1C` **tempo atual**
  (float), avaliado por `FUN_8004049C` conforme flags `0x700` de cada trilha.
  `FUN_800B5F28` (método `+0x10` do Player) avança esse relógio a cada frame.

## 2. Evidências por função

### 2.1 Player+0x59B (0x166C) - emissor de efeito

| Função | Linha | Evidência |
|---|---|---|
| `FUN_800AFB38` | 75 | `piVar1[0x59a] = iVar2;` (handle visual) |
| `FUN_800AFB38` | 174 | `piVar1[0x59b] = (int)piVar3;` (atribuição condicional) |
| `FUN_800AFB38` | 183 | `FUN_801582b4((int *)piVar1[0x59b], &local_84);` |
| `FUN_800B4428` | 284-306 | `if (param_1[0x59b] != 0) ... FUN_8015811c(...); FUN_801582b4(...)` |
| `FUN_800B29B0` (dtor) | 37-39 | `if (param_1[0x59b] != 0) { FUN_80157f30(param_1[0x59b]); param_1[0x59b] = 0; }` |
| `FUN_800AF074` | 227-228 | zera `0x59a` e `0x59b` na inicialização |
| `FUN_80157F30` | - | libera via `FUN_80321010` + `FUN_80310C3C` (biblioteca NW4R) |
| `FUN_8015811C/801582B4` | - | operam o objeto por `FUN_80321010`/`FUN_803111F8` (NW4R) |

Conclusão: ponteiro de objeto NW4R de efeito, com ciclo de vida
(init/criação condicional/uso/liberação) - **C** para as acessos, **FE** para a
identidade "emissor de efeito" (funções da biblioteca, não do jogo).

### 2.2 Player+0x59A (0x1668) - handle visual

| Função | Linha | Evidência |
|---|---|---|
| `FUN_8005854C` | - | cria recurso visual (`FUN_8003140C` → `FUN_80040CD8`/`FUN_80094E80`/`FUN_80040DB8`) e registra (`FUN_80031268`, `FUN_80040040`) |
| `FUN_800AFB38` | 75 | grava o handle em `[0x59a]` |
| `FUN_800B5F28` | 244 | `FUN_800315c0((float *)param_1[0x59a], &local_58);` aplica a matriz |
| `FUN_800AF8A0` | 10-12 | `if (param_1[0x59a] != 0) FUN_80058638(&DAT_80469958, param_1[0x59a], piVar1);` libera |
| `FUN_8014FDD4` | 27-28 | `FUN_8014fd24(param_9, 0, param_9[0x59a]);` |

Conclusão: handle do modelo/nó visual do Player - **C**.

### 2.3 Relógio de animação (Parte C)

`FUN_800AE9B4(Player)`:
```c
iVar2 = *(int *)(param_1 + 0x70);
iVar3 = *(int *)(iVar2 + 0x70);
if (FLOAT_80572bf8 < *(float *)(iVar3 + 0x14)) {
  if (*(float *)(iVar3 + 0x1c) <= *(float *)(iVar3 + 0x14))
      uVar1 = (uint)(FLOAT_80572c00 + *(float *)(iVar3 + 0x1c));
  else uVar1 = 0;
  FUN_80040728((double)(float)... , iVar2);
}
```
`FUN_80040728(tempo, objeto)`:
```c
iVar3 = *(int *)(param_2 + 0x70);
if (iVar3 && FLOAT != *(float *)(iVar3 + 0x14) && (double)*(float *)(iVar3 + 0x1c) != param_1) {
  for (uVar2 = 0; uVar2 < *(uint *)(iVar3 + 8); uVar2++) {
    iVar1 = *(int *)(iVar3 + 0xc) + *(int *)(iVar3 + 0x10) * (uVar2 % *(uint *)(iVar3 + 8));
    if ((*(ushort *)(iVar1 + 0x14) & 0x700) != 0) FUN_8004049c(param_1, iVar1);
  }
  *(float *)(iVar3 + 0x1c) = (float)param_1;
}
```
Chamadores: `FUN_800B5F28:245` (Player vtable+0x10), `FUN_80083F8C`, `FUN_800DA4DC`,
`FUN_8014F2CC`, `FUN_80180028`, `FUN_8018B458`, `FUN_801AE440/464`, `FUN_801CC49C`
(câmera/outros). É um avaliador de animação genérico de nós visuais - **C**
(estrutura), **H** (unidade do tempo: provável tempo em frames do recurso).

## 3. Tabela de estruturas e papéis

| Estrutura | Endereço/offset | Papel | Confiança |
|---|---|---|---|
| Handle visual do Player | Player+0x59A | modelo/nó visual | C |
| Emissor de efeito | Player+0x59B | objeto NW4R de efeito | FE |
| Gerenciador de anexos | Player+0x428 | registros 0xF0, juntas/emissores | FE |
| Fila de ações | Player+0x146C | 5 nós de 0x48; add/processa | C |
| Flag de processamento | Player+0xE88 | zerada por `FUN_800B3184` | C |
| Objeto de animação do nó | `[Player+0x70]+0x70` | trilhas + duração + tempo | C (estrutura) |
| Contagem de trilhas | anim+0x08 | u32 | C |
| Base das trilhas | anim+0x0C | ptr | C |
| Passo das trilhas | anim+0x10 | u32 | C |
| Duração | anim+0x14 | float | C |
| Tempo atual | anim+0x1C | float | C |
| Flags da trilha | trilha+0x14 | u16, máscara 0x700 | C |

## 4. Hipóteses descartadas

- **R:** `Player+0x166C` como controlador de animação esquelética ou contador de quadro.
- **R:** `Player+0x1668` contendo o quadro atual.
- **R:** bloco `+0x146C` como quadro de animação.
- **R:** `+0x98/+0x94` do componente do pool[0] como quadro/velocidade (rodada anterior).

## 5. Pendências reais

1. `FUN_800AE9B4`/`FUN_80040728`: falta provar ao vivo que `+0x1C` avança e volta ao
   zero na duração (leitura somente, captura futura) e a unidade do tempo.
2. `FUN_80040728` chama `FUN_8004049C(tempo, trilha)` - o interpolador de trilha
   (executar corpo: tipos de trilha e como a pose sai dele).
3. Cadeia de construção do modelo `FUN_8007DF64 → FUN_800622F8 → FUN_8005854C`:
   a classe do objeto retornado ainda não foi fechada (o decomp mostra funções de
   recurso, não a classe).
4. Callbacks virtuais da cadeia de ações (`FUN_8016D4D0/D614`) não resolvidos -
   nenhuma relação com animação demonstrada até aqui.

## 6. Próxima tarefa

Capturador read-only mínimo do relógio de animação:
`[Player+0x70]+0x70` → `{+0x08, +0x0C, +0x10, +0x14, +0x1C}` + flags `+0x14` das
primeiras trilhas, em paralelo com o id da animação do Player (a localizar).
É a menor leitura que pode provar onde o tempo/frame vive, sem varrer memória.

### 6.1 Avaliador de trilha `FUN_8004049C` (fechado em 20/12)

`FUN_8004049C(tempo, trilha)`:
- se `flags(+0x14) & 0x200`: percorre `+0x17` filhos (array em `+0x18`, passo `0x10`);
  cada filho com ponteiro em `+4` → objeto `*(+4)+8` cujos métodos virtuais
  `+0x14/+0x18/+0x1C/+0x20/+0x24` são chamados com `(tempo, objeto+offsets)` -
  avaliação recursiva de sub-trilhas;
- se `flags & 0x100`: chama os canais `+0x34/+0x38/+0x40/+0x44` (vtable `+0x14`)
  e grava 3 bytes por canal em `trilha+0x1C..+0x2A`; o canal `+0x3C` produz um
  float limitado a `[FLOAT_80571FBC, FLOAT_80571FB8]` convertido para byte em
  `+0x23` por `FLOAT_80571FE0`.

Cadeia refinada:

```
FUN_800AE9B4 (avanca o tempo; wrap em +0x14)
  -> FUN_80040728 (por trilha ativa)
      -> FUN_8004049C (avalia canais/sub-trilhas no tempo)
          -> canais vtable+0x14 (saida comprimida na trilha)
              -> ??? (aplicacao da saida ao esqueleto: NAO LOCALIZADA)
```

O elo que falta: quem lê `trilha+0x1C..+0x2A` / `+0x23` e aplica na pose dos
ossos. Menor investigação adicional: procurar escritores/leitores de `+0x23`
da trilha e os consumidores da geometria em `FUN_80031620`.

## 7. Correções documentais aplicadas

- `AGENTS.md`, `ESTADO_CONSOLIDADO.md`, `AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md`
  e demais documentos listados: marcação de conclusões superadas com banner de
  correção, sem apagar o histórico (ver banners nos arquivos).


## 8. Ligação relógio -> esqueleto (20/12, rodada 2)

### 8.1 Identificação de `Player+0x70`

- `FUN_800622F8:44` grava `piVar5[0x1C] = iVar6` (= `Player+0x70`) com o retorno de
  `FUN_8005854C(&DAT_80469958, ...)` - a mesma função de criação de handle visual
  usada para `Player+0x59A` em `FUN_800AFB38:75`. **C** para o escritor e a origem.
- `Player+0x59A` e `Player+0x70` são **duas criações separadas** da mesma família
  de recurso visual; **não está provado** que sejam o mesmo objeto. **H**.
- Vtable/classe efetiva do objeto retornado por `FUN_8005854C`: **P** - o objeto
  vem do alocador de recursos (`FUN_80040CD8`/`FUN_80094E80`/`FUN_80040DB8`) e a
  classe não é determinável só pelo decomp disponível.
- `FUN_800AF074:171` (`pfVar10[0x1C] = fVar4`) é preenchimento de registros de
  `0x48` bytes (bloco `+0x146C`), NÃO do Player - não confundir.

### 8.2 Consumidor das saídas das trilhas

- Busca por leitores de `trilha+0x23` (byte) no dump: as 6 ocorrências são a
  própria escrita de `FUN_8004049C` (`decomp_000.c:13606`) ou estruturas de
  lógica de ator (`piVar4+0x23` = byte `0x8C` de outro objeto,
  `decomp_023.c:19385/22196/22278`, `decomp_024.c:4831`, `decomp_026.c:7376`).
- **Consumidor NÃO localizado (P).** Menor elo pendente: encontrar quem lê
  `trilha+0x1C..+0x2A` com as flags `+0x14` (`0x100/0x200`) no mesmo escopo -
  provavelmente na atualização do modelo visual.

### 8.3 Separação dos pipelines

- **Player Object** (`0x80366250`): `Player+0x70` → `FUN_800AE9B4` →
  `FUN_80040728` → `FUN_8004049C` → saída das trilhas → (consumidor P) →
  esqueleto.
- **Ator humanoide** (`0x80363E80`): `FUN_80094864` → `FUN_800F31D8` →
  componentes `ator+0x26C+i*0xAC` → `FUN_8007038C` (matriz) → `FUN_800315C0`.

O relógio do Player NÃO significa que o quadro ou a pose do puppet foram
encontrados. Unidade temporal do relógio: **P** (frame, tick ou outra).

### 8.4 Rodada de rastreamento do consumidor (20/12) - resultados negativos e positivos

| Busca | Evidência | Resultado |
|---|---|---|
| Leitores de `+0x23` (byte) no dump | `decomp_000.c:13606` (própria escrita de `FUN_8004049C`); `decomp_023.c:19385/22196/22278`, `decomp_024.c:4831`, `decomp_026.c:7376` (outros objetos: `piVar4+0x23` = byte `0x8C` de lógica de ator) | consumidor **NÃO localizado** (P) |
| Leitores de flags `+0x14 & 0x100/0x200` | só `FUN_8004049C` (decomp_000.c:13548/13571) | nenhum outro avaliador (P) |
| Escritores de `+0x14` float (duração) com `+0x1C` | `FUN_800F7084`/`FUN_800F71C0` inicializam objeto de `0x170` bytes (alocador de recurso) | **não é** o relógio do Player (R) |
| `FUN_8019EFD8` | grava `+0x14/+0x1C` em registros stride `0x14` após `FUN_800D782C/7758` | spawn de efeito, **não** animação (R) |
| `FUN_800AF074:171` (`pfVar10[0x1C]`) | loop de preenchimento de registros de `0x48` | bloco `+0x146C`, **não** o Player (R) |

O que permanece como menor elo: localizar, no assembly/effective addresses
(Ghidra local), os leitores de `trilha+0x1C..+0x2A` no escopo do modelo visual.
Os greps por padrão textual no dump não cobrem acessos por registro base
calculado - é exatamente aí que a busca estática disponível no repositório
para.

## Nota da Tarefa 19 (20/12) - consumidor das trilhas

A varredura por endereço efetivo no text1 (agregação por função do padrão
contagem/base/stride + `mullw`) reencontrou apenas `FUN_80040728` (avaliador) e
`FUN_80035740` (binder HXAB); nenhum consumidor direto de `trilha+0x1C..+0x2A`
foi comprovado. Detalhe em `AUDITORIA_PIPELINE_ANIMACAO_RF_FRONTIER.md` §19.
Separação Player Object x ator humanoide confirmada no escopo: `FUN_800AE9B4`
só é chamada por `FUN_800B5F28` (Player).
