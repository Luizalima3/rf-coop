# TAREFA 85 - AUDITORIA DO PIPELINE NATIVO DE MOVIMENTO (slot 0 -> PC00N)

> Data: 23/12/2026. Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> **HEAD inicial:** `db91369e`. **HEAD final:** o commit que publica este relatorio.
> **Exclusivamente offline:** nenhum Dolphin aberto/fechado/reiniciado, nenhuma RAM escrita, nenhum hook/cave/patch, nenhuma chamada experimental no puppet. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.

## 1. Cadeia completa confirmada (C/D)
```
KPAD ativo (DAT_805711CC+0x58/+0x5C)
  -> FUN_800C677C(actor, vec_out)        [vetor bruto + deadzone 0.1]
  -> FUN_800C68F0(ator, vec_in, out_pos, out_status)
       ator+0x298 (0xA6) == 1 -> FUN_80068AE0   (normaliza vec_in)
       ator+0x298 == 2 -> sem calculo
       outros          -> FUN_80068044   (suaviza/acelera)
  -> FUN_800C234C (dispatch Player Object):
       vtable+0x1C FUN_800661E8: ator+0x84 = vec_pos   [D: hits em 0x800661F4]
       vtable+0x24 FUN_8005D1BC: ator+0x10 = orientacao
       FUN_800C05D0: pos-atualizacao locomotora
```
`FUN_800C234C` e chamado por `FUN_800C22DC`/`FUN_800C2314`/`FUN_800C0808` (wrappers com `FUN_8006CD5C`). gate: `DAT_805711EC` + `FUN_800C677C` decidem se o calculo roda.

## 2. ABI real (C, assembly)
`FUN_80255A0C` **nao retorna nada**: so salva `r27-r31` em `0x...-0x14(r11)` e `blr`. O `undefined8` do Ghidra e artefato. `r3`/`r4` sao preservados: em `FUN_80068044`, `r3->r30` (ator), `r4->r27` (vec_in), `r5->r31` (out_pos), `r6->r28` (out_yaw), `r7` (out_status, gravado `0`); em `FUN_80068AE0`, `r3->r27`, `r4->r28`, `r5->r29`, `r6->r31` (status, gravado `8`). FPRs de entrada sao preservados em `f29-f31` antes do helper.

## 3. Vetor de entrada (`FUN_800C677C`, C)
- Le `*(float*)(DAT_805711CC+0x58)` -> `vec[0]` e `*(float*)(DAT_805711CC+0x5C)` -> `vec[2]`; `vec[1]=0`.
- Cada eixo com `|v| <= 0.1` (`FLOAT_80572F3C`) vira `0.0` (deadzone dura, sem renormalizacao nesse ponto).
- Gate de supressao: se `(DAT_80499094 & 0x20)==0` e `FUN_801A8F18(...,0x20)==0`, saida zerada.
- Retorno: bit0 se x!=0, bit1 se z!=0.
- Nao e normalizado aqui; `FUN_80068AE0` normaliza (`FUN_80234440`/`FUN_802343C8`), `FUN_80068044` suaviza/acelera. A transformacao camera->mundo usa a tabela em `DAT_803D1A64 + DAT_805710E0*0x6D0` (indice de cena/camera) dentro das funcoes de calculo (**C** quanto ao acesso; semantica completa da tabela = **P**).
- Exemplos (apos deadzone): neutro `(0,0,0)`; frente `(0,0,+a)`; tras `(0,0,-a)`; esquerda `(-a,0,0)`; direita `(+a,0,0)`; diagonal `(a,0,a)` sem normalizar em `800C677C`. Sinais exatos dependem do mapeamento do canal KPAD (**P**).
- Para reproduzir no outro Dolphin: transmitir o vetor pos-deadzone `(x, 0, z)` + status + indice de motion; a base de camera deve ser resolvida na cena receptora (mesmo indice `DAT_805710E0`).

## 4. Campos lidos/escritos pelo calculo (C)
Ambas, `FUN_80068044` e `FUN_80068AE0`:
- **Leem** `vtable+0x28` (posicao) e `vtable+0x2C` (orientacao) do objeto;
- **Escrevem** `obj[0x97..0x99]` = **`+0x25C/+0x260/+0x264`** (em `80068044`: constantes de `DAT_804890D4..DC` e depois o estado calculado; em `80068AE0`: estado calculado);
- acessam globais de cena/camera e tabelas de parametros (devem ser auditadas por ramo antes de qualquer uso).

## 5. Comparacao estrutural slot 0 x PC00N (C)
Vtables despejadas do DOL — os callbacks de posicao/orientacao sao **identicos**:
`+0x1C=0x800661E8`, `+0x24=0x8005D1BC`, `+0x28=0x800555B4`, `+0x2C=0x80062990`, `+0x50=0x80062998` nas duas. Differem em `+0x54` (`0x800BF030` no slot 0; `0x8013DF88` no PC00N).

| Campo | slot 0 (controlado) | PC00N (slot 5) | Perigo |
|---|---|---|---|
| `+0x25C` | estado de direcao do calculo | **grupo/ID do personagem** (5 = Bianca no puppet) | escrita pelo calculo corrompe a identidade |
| `+0x260` | estado de direcao do calculo | **flag de ator vivo** (`+0x260==1`) | escrita pode "matar" o ator para os leitores |
| `+0x264` | estado de direcao do calculo | campo do ator humanoide (nao morto=?) | escrita colateral |
| `+0x298` (`0xA6`) | modo de locomocao (1/2/outro) | campo de tipo 0x298 (semantica distinta) | ramo errado no calculo |

Conclusao critica (C): chamar o calculo **diretamente no PC00N escreve `+0x25C..+0x264`**, destruindo grupo e flag de vida. Isso NAO foi executado nesta tarefa.

## 6. Pos-atualizacao (C)
`FUN_800C05D0(ator, status)`: se `ator+0x298==1` -> `FUN_800BF968` (seleciona motion via `+0x54` conforme status 0-7 e chama `+0x50`); se `==2` -> nada; senao -> `FUN_800BF6A0`. Ou seja, o estado locomotor/motion e atualizado DEPOIS do setter, por um caminho separado por ator.

## 7. Matriz de arquiteturas
| Arquitetura | Classificacao | Motivo |
|---|---|---|
| **A** - `FUN_800C68F0` direto no PC00N | **Insegura / refutada como direta** | escreve `+0x25C..264` (grupo/vivo); le input global; modo de `+0x298` com semantica distinta |
| **B** - `68044/68AE0` no PC00N com vetor explicito | **Insegura como direta** | mesma escrita colateral; salvar/restaurar `+0x25C..264` nao basta (o estado inicial do scratch estaria errado) |
| **C** - objeto auxiliar de movimento | **Viavel com adaptacao (recomendada)** | scratch proprio em `+0x25C..264` e modo em sua propria estrutura; getters `+0x28/+0x2C` adaptados para ler posicao/orientacao do puppet; resultado entregue pelos setters compartilhados do puppet (`+0x1C`, `+0x24`); motion via `+0x54` do proprio puppet |
| **D** - continuar posicao+pose atuais | **Viavel (atual, comprovada)** | RFCP posicao + RFP pose funcionam (T58/D); nao da autonomia, mas e o fallback seguro |

## 8. Recomendacao unica: C
Criar (em tarefa futura, nao nesta) um **objeto auxiliar de movimento** com:
- scratch `+0x25C/+0x260/+0x264` proprio (estado de direcao do calculo);
- `+0x298` com o modo desejado (1 ou outro, conforme o modo do jogador local);
- vtable adaptadora minima: `+0x28` -> posicao atual do puppet, `+0x2C` -> orientacao do puppet (contratos ja identicos nas duas classes);
- saida: posicao candidata entregue ao **puppet** por `vtable+0x1C` (`FUN_800661E8`, compartilhada) e orientacao por `+0x24` (`FUN_8005D1BC`, compartilhada).
Nada disso foi implementado ou alocado em RAM nesta tarefa.

## 9. O que a rede precisa transmitir
Para o caminho C (sem quebrar V1): vetor pos-deadzone `(x,0,z)`, status de locomocao/motion, yaw/orientacao e correcao de posicao. Para o caminho D (atual): posicao (RFCP) + pose/yaw (RFP) - ja transmitidos. V2 nao foi ativada no Dolphin.

## 10. Limitacoes e proximo experimento minimo
- Semantica completa da tabela de camera `DAT_803D1A64[idx*0x6D0]` e dos ramos de `FUN_80068044`: **P**.
- Mapeamento de sinais do vetor KPAD por canal: **P**.
- Nenhuma chamada ao calculo foi executada no puppet; compatibilidade comportamental = **P**.
- Proximo experimento (com autorizacao, sessao dedicada): instanciar o auxiliar C em RAM de teste, rodar `FUN_800C68F0` **somente sobre ele** com vetor sintetico conhecido, e comparar a candidata com a posicao real do jogador local para o mesmo vetor — sem tocar no PC00N ate a igualdade ser demonstrada.
- `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**; a reconstrucao nao foi medida.
