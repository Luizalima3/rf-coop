# Coop local verdadeiro - investigacao e implementacao 06/12/2026

**Estado:** investigacao estatica concluida; implementacao preparada; NENHUMA
escrita de memoria, destruicao ou recriacao de ator executada nesta etapa.
Conforme as regras, o plano de escrita esta no final e aguarda autorizacao.

---

## 1. Ciclo de vida nativo (CONFIRMADO por decomp)

### Boot / pre-alocacao
`FUN_8005C648 -> FUN_80071230 -> FUN_800716F4` percorre 33 slots.
Construtores por faixa:

| Slots | Construtor | Vtable |
|---|---|---|
| 0 | `FUN_80066204` | `0x803500D0` |
| 1-13 | `FUN_8013DB70` | `0x80363E80` (Raguna) |
| 14-29, 32 | `FUN_800934F4` | `0x80351608` |
| 30-31 | `FUN_802228B0` | `0x80378F60` |

### Carga (load)
`FUN_800A4260(slot, &pos)` so chama o spawn se `FUN_800731A8(slot) != 0`,
ou seja, estado `0` em `0x804866FC + slot*0x34`.

`FUN_80072D2C(slot, ...)`:
- `class_id = FUN_8007DAE8(slot)` (slot 5 = `0x1B`, slot 7 = `0x23`);
- escreve posicao, estado `1` e registra 3 recursos
  (`FUN_800580A0`, `FUN_800583C8`, `FUN_80058DEC`);
- callbacks `0x80073014/0x80073090/0x8007310C` recalculam a classe e
  elevam os 3 flags de recurso para `2`.

### Ativacao
`FUN_80072F78 -> FUN_800731EC` varre 33 slots. Para cada slot com
estado `+0x18 == 1` e recursos `+0x00/+0x08/+0x10 == 2`:
- estado passa a `2`;
- `class_id` e **recalculado** por `FUN_8007DAE8(slot)`;
- construtor via vtable `+0x48`;
- insercao na lista `0x8046B7E4` (`FUN_8007B0F4` / `FUN_8007B03C`);
- `FUN_800A4490(slot) -> FUN_800A41B4` toca a animacao inicial
  `0x287` ou `0x288` via `FUN_800F33B4`;
- 10 chamadas a vtable `+0x4C`.

### Destruicao (funcao nativa encontrada)
**`FUN_80073390(slot)`** (`0x80073390`) e a funcao de liberacao completa:

```
if (pool[slot]+0x260 != 0):
    FUN_80074BC0(pool[slot])                  # limpeza da entidade
    no = FUN_8007B0F4(&0x8046B7E4, pool[slot], 0)
    if no: FUN_8007AFF0(&0x8046B7E4, no)      # remove da lista ligada
    if pool[slot]+0x268: FUN_800CF790(...)    # libera recurso extra
    vtable +0x18                              # destrutor virtual
    cls = FUN_8007DAD4(pool[slot]+0x2B)
    FUN_80057C10(&0x80469958, cls+8, 1)       # libera modelo
    FUN_80058F78(..., cls+0xC, 1)             # libera esqueleto
    FUN_80073544(slot)                        # zera os 7 words de estado
```

`FUN_80073544(slot)` zera `+0x00/+0x04/+0x08/+0x0C/+0x10/+0x14/+0x18`
a partir de `0x804866E4 + slot*0x34`.

**Conclusao:** a causa da falha do teste anterior (`b=0x08` sozinho) foi
o slot 5 estar com estado `2` e `FUN_800731A8` exigir estado `0`. A
sequencia correta e: destruir com `FUN_80073390(5)` **antes** de alterar
`b`, pois a destruicao usa `pool+0x2B` (classe antiga `0x1B`) para
liberar os recursos. Depois: `b=0x08` e `FUN_800A4260(5, &pos)`.

## 2. Animacao (CONFIRMADO parcialmente)

- `FUN_800F33B4(entidade, id_animacao)` chama
  `FUN_800F31D8(ent, ent+0x148, id, 1, 1)`: o controle de animacao fica
  **dentro da entidade**, em `+0x148` e seguintes (`+0x1C` .. `+0x2A`).
  Isso e evidencia de estado por entidade, nao global.
- `FUN_800A41B4` usa exatamente esse caminho com os ids `0x287`/`0x288`
  durante a ativacao.
- `FUN_80035500` e um timer generico: progresso em `+0x54`, velocidade em
  `+0x58`, tempo extra em `+0x5C`, flags em `+0x30`, definicao em `+0x48`,
  array de alvos em `+0x38`, stride em `+0x3C`, contagem em `+0x34`.
  `FUN_800355AC` e o unico chamador e aplica `FUN_80035258` /
  `FUN_80035368` aos ossos. Tem 25 chamadores - nao e exclusivo do heroi.
- Matrizes de ossos: `FUN_8007C164 -> FUN_80031620(camera, ent, draw)` usa
  `FUN_802337A0(ent+0x50, *(ent+0x3C)+0x70, 0x8039DE80 + idx*0xC)` e
  `FUN_8004CC20(0, &0x803C6378)`.

**Ainda nao confirmado:** qual funcao de frame escolhe o id de animacao do
jogador a partir do input (candidatas: `FUN_8007E314`, `FUN_8007E5D0`,
`FUN_80067984`). Sem isso, a animacao independente so pode ser forçada
por id explicito via `FUN_800F33B4`.

## 3. Entrada / controle (CONFIRMADO parcialmente)

Caminho global:

```
KPADRead (0x800432E4)
  -> ReadAllControllerChannels (0x80043290), canais 0..3
  -> struct = 0x803BFF2C + canal*0x954  (GetPlayerInputStruct 0x80043C20)
  -> RefreshPlayerInputPointers (0x800A8474)
       DAT_805711CC = struct[DAT_805711C8]
       ponteiros de botoes em 0x8035419C..0x803541BC
  -> FUN_800A86F0: analogico DAT_805711CC+0x58/+0x5C ->
       direcoes globais DAT_803541C0 / C4 / C8 / CC
```

Caminho **por entidade** (chave para o coop):

```
FUN_800A3220(entidade, code, valor)
  -> FUN_800A2D40(entidade)
  -> FUN_8009BF04(controlador_da_entidade, valor, code)
```

Ou seja, comandos de botao/acao podem ser enviados a uma entidade
especifica sem passar pelo ponteiro global `0x805711CC`. Isso atende
"botao de acao independente". O analogico ainda depende dos globais
`0x805711CC`, `0x803541C0..CC`, portanto requer uma troca controlada do
global dentro da janela da entidade, ou uma rotina de movimento isolada.

**Nao encontrado:** campo de canal dentro da entidade; objeto controller
por ator; tabela completa de codigos de `FUN_800A3220`.

## 4. Camera (BLOQUEIO TECNICO)

`FUN_8004CC20(param, matriz)` e o unico ponto de envio da matriz ao GX:
- com `param_2 == NULL`, copia `FUN_8004D970()+0x28` para os globais
  `0x803C6378..0x803C63A4`;
- com matriz, compoe em `0x803C6378` via `FUN_802337A0` e depois
  `FUN_80233964`, `FUN_802544A0`, `FUN_802544F0`, `FUN_80254548`.

Nao existe estrutura de camera por ator no decomp: ha **uma** matriz
global de projecao/modelo. Duas cameras independentes exigirao dois
passes de render com viewport/scissor e troca/salvamento desses globais
entre os passes. Isso e uma alteracao profunda do pipeline grafico e
nao foi implementado.

---

## 5. Matriz de validacao (situacao real)

| Funcionalidade | Implementacao | Teste dinamico | Teste funcional | Status |
|---|---|---|---|---|
| Recriacao como Raguna | Sequencia nativa descoberta (`FUN_80073390` -> `b=0x08` -> `FUN_800A4260`); nao executada | `b=0x08` sozinho testado e falhou | nao | Em investigacao |
| Animacao independente | Caminho por entidade identificado (`ent+0x148`, `FUN_800F33B4`) | nao | nao | Em investigacao |
| Controle independente | Caminho por entidade identificado (`FUN_800A3220`); analogico ainda global | nao | nao | Em investigacao |
| Camera independente | Nao ha camera por ator; matriz global unica | nao | nao | Pendente |
| Integracao completa | nao | nao | nao | Pendente |

**Nenhuma funcionalidade esta validada.**

## 6. Plano de implementacao modular

1. `coop_vida.py` - destruicao/criacao: `FUN_80073390(slot)`, ajuste de `b`,
   `FUN_800A4260(slot, &pos)`, verificacao de `+0xA4/+0xA8/+0xAC`, mesh e
   esqueleto.
2. `coop_anim.py` - ids de animacao por entidade via `FUN_800F33B4`;
   leitura/escrita de `ent+0x148..+0x15C`.
3. `coop_input.py` - associacao canal 0 -> entidade 7, canal 1 -> entidade 5;
   comandos via `FUN_800A3220`; analogico isolado pendente.
4. `coop_camera.py` - alvos de camera por ator; viewport/scissor pendente.
5. `coop_integrar.py` - sequencia completa e checagens.

A execucao de funcoes nativas exige uma cave que interprete uma mailbox de
comandos (destroy/spawn/anim/input). O compilador cross PowerPC
(`powerpc-eabi-gcc`/`as`) **nao esta instalado**; apenas Capstone esta
disponivel para validacao estatica de bytes. Isso e uma limitacao real
para produzir o binario da cave nesta sessao.

## 7. Plano de escrita (AGUARDA AUTORIZACAO)

Nenhuma destas operacoes foi executada.

| Passo | Endereco | Valor | Backup | Reversao |
|---|---|---|---|---|
| 1. Destruir slot 5 | chamada `FUN_80073390(5)` via cave | - | savestate `RUFEMV.s05` + dump `pool5`, lista, estados | recarregar savestate / restaurar dump |
| 2. Ajustar classe | `0x8049B14E` (byte `b` do slot 5) | `0x00 -> 0x08` | `00` em `backup_classe_slot5_teste.json` | reescrever `0x00` |
| 3. Limite da lista | `0x8046B7EC` | `2 -> 9` | `00000002` no mesmo JSON | reescrever `2` |
| 4. Spawn | mailbox `0x80408220` | `flag=1, slot=5, X/Y/Z` | conteudo atual da mailbox | flag=0 |
| 5. Verificar | `pool5+0xA4/A8/AC`, `ent5+0x38/+0x3C` | esperado `0x21/0x21/0x23`, `PC07N_L` | - | - |

**Ordem obrigatoria:** destruir antes de mudar `b`; a destruicao usa a
classe antiga guardada em `pool5+0x2B` para liberar recursos.

## 8. Pendencias reais

- Compilador PowerPC ausente: nao e possivel gerar a cave de comandos
  nesta sessao sem instalar dependencia (proibido).
- Sem cave, nao ha como chamar `FUN_80073390` ou `FUN_800F33B4` em tempo
  real; apenas escritas de mailbox/bytes sao possiveis com dme.
- Camera independente exige dois passes GX; nenhum suporte encontrado.
- Codigos de comando de `FUN_800A3220` nao mapeados.
- Nenhum teste com dois Wiimotes fisicos foi feito.

## 9. Evidencias

- `01-engenharia-reversa/decomp/decomp_ruf/functions/`: `80073390`,
  `80073544`, `80072d2c`, `800731ec`, `80072f78`, `800731a8/84/c8`,
  `800a4490`, `800a41b4`, `800f33b4`, `800f31d8`, `80035500`,
  `800355ac`, `800a3220`, `800a2d40`, `8009bf04`, `800a86f0`,
  `800a8474`, `80043c20`, `8004cc20`.
- `reports/ghidra_dump/decomp_002.c` 11345-11416 (destruicao).
- `00-comum/docs/investigacao/CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md`
  (secoes 8-9, leituras ao vivo e teste de `b`).

## 10. Avancos 06/12 (validacao parcial executada)

### Ambiente de compilacao
`powerpc-eabi-gcc` nao existe, mas **Keystone esta instalado** e monta
PowerPC big-endian com registradores numericos: `addi 3, 4, 27` gera
`38 64 00 1b`; `li 3, 35` gera `38 60 00 23`. A sintaxe com `r` e
rejeitada. A cave pode ser montada em Python, sem gcc.
### Descoberta critica: ordem do limite da lista
`FUN_80072D2C` falha na carga quando o limite `0x8046B7EC` e maior ou igual
a 8. O limite **nao** deve ser 9 antes do spawn. Sequencia correta:
limite 2; escrever `b` e mailbox; apos a carga (estado 1/2), elevar o
limite para 9 para registrar o ator na lista de desenho. Isso explica o
falhanço do teste anterior com limite 9.

### Descoberta critica: nao duplicar classe 0x23
`FUN_800580A0` retorna 0 quando o recurso ja esta registrado. Um segundo
ator com classe `0x23` nao cria recurso proprio: estado vai a 2 com flags
0 e nenhuma arvore. As classes `0x24` e `0x25` tambem sao Raguna e usam
recursos distintos.
### Validacao executada (backup e reversao)
Ferramenta: `00-comum/ferramentas/teste_spawn_raguna_livre.py`. Slot livre
1 (vtable `0x80363E80`, estado 0), byte `b = 0x19` (classe `0x24`).
Resultado: `pool1+0xA4/A8/AC = 0x22/0x22/0x24`; entidades com callback
`0x8007C164`; malhas `PC07W_HEAD`, `PC07W_L`, `PC07WB`, `PC07W_MIMI`;
esqueletos proprios; estado 1 para 2; limite elevado a 9 apos a carga.
Reversao: `b` voltou a 00, limite a 2, mailbox restaurada. O slot 1
permanece ativo, que e o resultado desejado. O Raguna original (slot 7,
`0x23`, `PC07N_L`) permaneceu intacto: controle positivo.

### Ainda pendente
Remover o antigo ator PC05 do slot 5 com `FUN_80073390(5)` via cave
montada com Keystone. Animacao, controle e camera nao foram testados.
