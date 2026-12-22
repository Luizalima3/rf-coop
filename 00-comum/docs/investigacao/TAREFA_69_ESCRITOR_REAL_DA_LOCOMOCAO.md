# TAREFA 69 - ESCRITOR REAL DA LOCOMOCAO
> **CORRECAO (T71):** `FUN_800ED694` (comando 0x3C) escreve `+0x10/+0x14/+0x18`, que sao **ROTACOES** (FUN_8006454C) - nao posicao. Reclassificada como estado angular/transformacao por script. O watchpoint de posicao deve mirar `+0x84`, nao `+0x10`.

> Data: 22/12/2026. Analise estatica (decomp) + verificacao do ambiente. Nenhum spawn, hook, cave, patch ou escrita no jogo. Nenhum input sintetico.
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.

## 1. Ambiente (verificado agora)
- Dolphin em execucao: **PID 22812** (sessao do operador).
- **Stub GDB INDISPONIVEL**: nenhuma porta 2159 escutando (`netstat` vazio). Reiniciar o Dolphin destruiria a sessao do operador - NAO feito.
- Ferramentas MCP (`rfcoop-dolphin`/`dolphin-dap`) nao estao expostas a esta sessao do agente.
- **Consequencia**: a captura decisiva de PC/LR do escritor da posicao NAO foi possivel nesta sessao - **P**, sem simular hits.

## 2. Contradicoes saneadas
| # | Afirmacao | Estado |
|---|---|---|
| 1 | `DAT_805711C8 = 0` = canal ativo observado; NAO prova canal unico | C (DOL so escreve 0) / D (captura) |
| 2 | `DAT_805711CC` = ponteiro do struct de input ativo, nao indice de canal | C + D |
| 3 | Blocos KPAD por canal em `0x803BF6E8 + canal*0x954` | C |
| 4 | `FUN_8013DD20` = estado de interacao/efeito + `FUN_80093790`; NAO e leitor comprovado do analogico | C |
| 5 | `FUN_80064C6C` exclusiva do Player Object | **em conflito** (§3) |

T67 anotada com as correcoes (evidencia historica preservada).

## 3. FUN_800F33F8 (C - `decomp_006.c:18208-18226`)

```c
void FUN_800f33f8(int *ator, uint indice, int p3, int p4) {
  def = FUN_8007dad4(ator[0x2b]);            // ator+0xAC = classe
  tabela = FUN_800f2a0c(*(def + 0xC));       // tabela de motion no def
  if (tabela[1] <= indice) indice = 0;       // validacao pelo contador
  ator[0x4E] = *(byte*)(*tabela + indice*0x24);  // ator+0x138 = byte do motion
  if (indice != ator[0x40] && ator[0x83] != -1)  // +0x100 anterior, +0x20C
      { FUN_801206f4(-0x7fb46180, ator[0x83]); ator[0x83] = -1; }
  FUN_80064c6c(ator, indice, p3, p4);        // recebe o ATOR humanoide
}
```

Fatos: tabela de motion vem de `def+0x0C`; registros de **0x24 B**; `ator+0x138` = motion selecionado; `ator+0x100` = indice anterior; `ator+0x20C` = handle de script de motion anterior. **A semantica do indice** (estado, animacao, direcao) NAO esta provada - **P** (exige assembly de `FUN_8013DF88`, que o fornece).

`FUN_80064C6C` e chamada com o ator humanoide (C). A classificacao antiga ("exclusiva do Player Object", `RASTREAMENTO_TRILHAS_ATE_POSE_ESQUELETICA.md`) permanece em **conflito nao resolvido** - **P** (exige assembly dessa funcao e das vtables `+0x50` dos dois contextos).

## 4. Escritores da posicao local
- `FUN_800ED694` (comando de script escreve `+0x10/+0x14/+0x18`): **C** - e reposicionamento por script, NAO locomoção normal sem contexto.
- Escritor da locomocao normal: **P** (sem captura Z2 nesta sessao).
- `+0x84/+0x88/+0x8C` (mailbox2): **D** (T58).
- `+0xE0/+0xE4` (pai/anexo): nenhum escritor observado; **P**.

## 5. As oito perguntas

1. **Quem escreve a posicao local na caminhada normal?** **PENDENTE** - sem PC/LR. (Estatico: so `FUN_800ED694` esta confirmado, para script.)
2. **Qual funcao le/recebe a intencao de movimento?** **PENDENTE** - `FUN_8013DD20` NAO e prova disso (R). O Player Object tem caminho proprio (`FUN_800B3C44`), mas `DAT_80571140` pode estar ausente em gameplay (D pontual).
3. **De onde vem a velocidade/deslocamento?** **PENDENTE.**
4. **Posicao por input, IA, script, fisica ou root motion?** **PENDENTE** - combinacao nao descartada.
5. **Relacao selecao de motion x deslocamento fisico?** Nao provada; `FUN_800F33F8` seleciona motion (`+0x138`) mas nada foi demonstrado sobre deslocamento - **H**.
6. **FUN_80064C6C atende atores humanoides?** Chamada com ator humanoide (**C**), mas classificacao documental conflita - **P**.
7. **Existe caminho nativo de movimento alimentavel para outro ator?** **P** - o pipeline de animacao por instancia existe (C), o de movimento nao foi isolado.
8. **O que impede um segundo ator com controle independente?** Comprovados: tabela de animacao global por grupo; um canal de input ativo no DOL; caminho de movimento nao isolado. Hipoteticos: separacao IA/animacao; associacao Player x ator.

## 6. Proximo passo (unico)
Sessao GDB dedicada (Dolphin reiniciado com `GDBPort=2159` e savestate preservado pelo operador): armar **Z2 (escrita, 4 B)** em `ator+0x10` do ator humanoide ativo e capturar PC/LR/instrucao durante caminhada natural; repetir para `+0x14/+0x18` se necessario. Criterio: escrever a funcao real (endereco) que move o protagonista.

## 7. Limitacoes
- Sem stub GDB/MCP nesta sessao -> experimento dinamico impossivel sem destruir a sessao do operador.
- Sem leitura de assembly de `FUN_8013DF88`/`FUN_80064C6C` (limite de contexto).
- Nenhuma conclusao dinamica foi afirmada.
