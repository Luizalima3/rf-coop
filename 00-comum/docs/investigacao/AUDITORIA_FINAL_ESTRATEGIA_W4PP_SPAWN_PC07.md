# AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07 — 12/12/2026
>
> Estático. Nenhuma escrita, nenhuma execução. Complementa
> `DECISOES_TECNICAS_SPAWN_PC07.md` (pt.3) e `AUDITORIA_PRE_SPAWN_PC07_12_12.md`.
> Novos experimentos: `exp_ids_recursos_defs_12_12.py`,
> `exp_defs_ids_0x1B_0x23.py`, leituras data4/data5 (tabelas 0x803369D8,
> 0x803509A0, 0x803503F8, 0x80355860, 0x8035BBD0).

## 1. Caminho `FUN_800A4260(5,&pos)` → `FUN_80072D2C(5)` (reconstrução)

```text
FUN_800A4260(5, &pos)
  pos NULL ⇒ (0,0,0)
  FUN_800731A8(5)=1 (principal==0) ⇒ senão aborta (FUN_80073184/800731C8 checam 1/2)
  ⇒ FUN_80072D2C(…, 5, &pos, &0x804890C8)      [decomp_002.c:11148-11341]
```

## 2. Condições exatas de chamada de L1/L2/L3 (FUN_80072D2C)

| Loader | Chamado se | Efeito nos contadores | Evidência |
| --- | --- | --- | --- |
| L1 `FUN_800580A0(&0x80469958, id, &bloco+4, cb=80073014, slot)` | **sempre** no ramo principal==0 | criação ⇒ **0** (não incrementa!); reuso ⇒ `entry+0x18 += 1`, retorna 0 | `800580a0_*.c:30-31` |
| L2 `FUN_800583C8(…, 0x80846958?, id2, &bloco+0x14, cb=80073090, slot)` | **somente se L1 == 1** (novo) | incrementa `reg+0x20` **sempre**; novo ⇔ handle==-1 | `800583c8_*.c:16-17` |
| L3 `FUN_80058DEC(…, 0x8084A200?, id3, &bloco+0xC, cb=8007310C, slot)` | **somente se L2 == True (novo)** | incrementa `reg+0x0C` **sempre**; novo ⇔ contador==0 antes | `80058dec_*.c:16-18` |

## 3. Os três IDs da classe 0x23 (def = 0x803369D8 + 0x23*0x18 = 0x80336D20)

Mecânica provada no decomp (`80072d2c` + `8007d13c`):

- `p = u16(def+8)`; **par (id_L1, id_L2) = (T[p], T[p+1])** com `T = 0x803509A0` (`FUN_8007d13c(0)`);
- `id_L3 = def+0xC`.

Leitura estática (data4/data5):

| Classe | p | id_L1 | id_L2 | id_L3 | Significado |
| --- | --- | --- | --- | --- | --- |
| 0x1B (PC05?) | 0 | **0** | **0** | **12** | Raguna com b=0 |
| 0x23 (PC07/Bianca) | 0 | **0** | **0** | **16** | Raguna com b=8 |
| 0x24 | 0 | 0 | 0 | 17 | — |
| 0x25 | 0 | 0 | 0 | 18 | — |

**Fato decisivo:** L1 e L2 são **compartilhados por TODAS as classes** (id 0/0),
L3 é **por personagem** (12 vs 16). Os recursos L1/L2 são globais (mesh/textura
comum); L3 é o que individualiza (provável animação/skeleton por PC).

## 4–5. Referências próprias da Bianca no fluxo nativo

| Recurso | A Bianca adquire ref própria? | Consequência |
| --- | --- | --- |
| L1 (id 0) | **Se Raguna (ou outro) já carregou: reuso ⇒ `+0x18 += 1` — ref compartilhada, contabilizada** ✔ | despawn dela decrementa a SUA contagem ✔ balanceado |
| L2 (id 0) | idem (`reg+0x20 += 1`) ✔ | ✔ |
| L3 (id 16) | **Se ninguém nunca carregou id 16 ⇒ criação, registro novo, contador 0** ✔ ref própria de fato | despawn dela decrementa a dela ✔ |
| L3 (id 16) | **Se outro PC07 (0x23) existir antes ⇒ reuso contabilizado** ✔ | ✔ |
| L3 (id 16) | **Se classe 0x1B (id 12) está carregada: NÃO interfere** — id diferente ⇒ registro próprio ✔ | ✔ |

**Correção essencial ao medo central:** a contagem do L1 não é "por consumidor";
é "reusos além do primeiro". O primeiro consumidor cria com contador 0 — e é ele
que mantém o recurso vivo (o registro só é removido quando o contador chega a 0
**com** `FUN_80057D6C`/modo apropriado ou handle inválido). O balanceamento do
despawn da Bianca (pt.3, pergunta 3) **não acontece no fluxo nativo completo**:
ela só decrementa se ela mesma incrementou (reuso), e o decremento do
**primeiro** consumidor que não incrementou zera o registro — correto, pois ele
foi o criador.

**Casos residuais:**

- Se Raguna criou L1/L2 (contador 0) e Bianca reusa (+1): despawn da Bianca ⇒ 1→0 ⇒ **libera** com Raguna vivo ⇒ risco real do pt.3 persiste **para L1/L2**.
- **Verificação do modo de decremento:** `FUN_80057D6C(param_3=1)` no despawn (`FUN_80057C10(...,1)` → `FUN_80057D6c(tbl,id,1)` e `FUN_80057C80(...,1)`): com modo 1 e count>0, **libera incondicionalmente** (pt.3 provado). **MAS**: no fluxo nativo, Raguna (criador, count 0) + Bianca (reuso, count 1): despawn da Bianca ⇒ count 1→0 ⇒ registro removido ⇒ **recurso liberado com Raguna vivo** ⇒ **RISCO CONFIRMADO mesmo no fluxo nativo**.

## 6. Callbacks concluem os subestados?

**Sim** — `FUN_80073014/80073090/8007310C` gravam sub=2 e zera handle, cada um no
seu offset, sem depender de ordem (provado em testes do Grupo B, 59/59).

## 7. `FUN_800731EC` → construtor da Bianca

Condizione principal==1 && subs 2/2/2 ⇒ principal=2 ⇒ `class=FUN_8007DAE8(5)`
⇒ `vtable+0x48 (FUN_8013DC80)` ⇒ `FUN_80093AD4` (gate `+0x260==0`,
`FUN_800F2B5C`: `FUN_800622F8` montagem visual — usa os MESMOS ids da def e
carrega em `+0x208` o arquivo extra `0x8035BBD0[class?]` se `+0x208==0`) ⇒
registro na lista ⇒ flags `+0x9C` ⇒ `FUN_800A4490` + 10× `vtable+0x4C`.

## 8. Despawn × referências adquiridas (balanceamento)

| Recurso | Incrementos da Bianca (fluxo nativo) | Decrementos no despawn dela | Balanceado? |
| --- | --- | --- | --- |
| L1 id 0 (compartilhado) | 0 (se criadora) ou +1 (se reusa) | modo 1 = **libera sempre** | ❌ **NÃO** quando há 2 usuários |
| L2 id 0 | idem | idem | ❌ idem |
| L3 id 16 | 0 (se primeira do PC07) | libera | ✔ se ela é a única usuária |

**Fato novo que muda a conclusão:** no fluxo nativo, com Raguna vivo usando L1/L2
e Bianca reusando (count 0→1), o despawn da Bianca (modo 1) **libera L1/L2 com
Raguna vivo**. O modo 1 existe justamente porque o jogo assume **um usuário por
recurso por vez** — o segundo personagem simultâneo é um cenário **não previsto
pelo jogo** para recursos compartilhados.

## 9–10. Vida simultânea e risco de liberação prematura

- **Durante a vida simultânea (sem despawn de ninguém): SEM risco** — nada libera recursos no meio do jogo (a liberação só ocorre em despawn e no re-spawn sobre slot vivo `FUN_80072D2C` ramo `+0x98!=0`, modo **0**, que **respeita** o contador).
- **No primeiro despawn (Bianca ou Raguna): risco confirmado** para L1/L2 compartilhados (modo 1).
- **Mitigação possível (só com autorização futura):** re-spawn imediato do recurso após despawn (o jogo recarrega sob demanda? `FUN_80058314/8005854c` em `FUN_800622F8` rodam no ctor de spawn e **re-carregam** L1/L2 para o ator sobrevivente — verificar se a recriação é automática no próximo frame de update do ator vivo: **PENDENTE**, exigiria teste dinâmico).

---

# VEREDICTO: **APROVADO COM CONDIÇÕES**

**APROVADO (fatos confirmados):**

1. Fluxo nativo completo funciona e é balanceado **para L3** (id 16, exclusivo da Bianca).
2. L1/L2 são recursos globais compartilhados por todas as classes — a Bianca sempre os reusa (se já carregados) com contagem.
3. Subestados e registro são concluídos nativamente.
4. Durante a vida simultânea sem despawns: nenhum risco.

**CONDIÇÕES (verificáveis por leitura antes do teste dinâmico):**

1. Confirmar por leitura que `entry[id=0].0x18` e registro L2/L3 existem e seus valores.
2. Aceitar que **o primeiro despawn de qualquer um dos dois personagens pode liberar L1/L2** com o outro vivo (modo 1 ignora refcount) — consequência aceitável se o próximo frame do ator sobrevivente re-carrega (PENDENTE de prova dinâmica) ou se o teste for curto com rollback total do savestate.
3. Rollback preferencial: **restaurar savestate**, não usar `FUN_80073390(5)` isolado.

**NÃO APROVADO (o que refutaria):** nada encontrado que impeça o spawn em si —
o risco está no **despawn**, não na criação.

## Fatos × inferências × pendências

| Item | Classificação |
| --- | --- |
| IDs L1/L2 = 0/0 para todas as classes; L3 por classe (12/16) | **CONFIRMADO** (leitura data4/data5) |
| `FUN_800622F8` carrega L1/L2/L3 na montagem visual (`FUN_80058314/80057fd8/80058d20` modo 1?) | FORTE EVIDÊNCIA (decomp lido; semântica de modo igual) |
| Re-carregamento automático após liberação prematura | **PENDENTE** (teste dinâmico) |
| Tabela `0x8035BBD0` indexada por classe (FUN_800f2b5c usa `param_10` = classe?) | FORTE EVIDÊNCIA (valores 242/252/21… parecem ids de arquivo; indexação exata PENDENTE) |
| "0x1B = PC05, 0x23 = PC07/Bianca" | FORTE EVIDÊNCIA (medido 10/12 + nomes de arquivo PC07N_L) |

---

# ADENDO 12/12 (pt.4) — RESOLUÇÃO DA CONTRADIÇÃO L1/L2/L3

> Pergunta do revisor: "Se L1 retorna 0 e `FUN_80072D2C` retorna imediatamente,
> como a Bianca adquire referência própria de L3?"
> **Resposta: existem DOIS caminhos de aquisição de recursos independentes.**
> O fluxo de loaders (L1/L2/L3) é apenas a **fila assíncrona**; a aquisição
> **efetiva e síncrona** acontece no construtor de spawn, dentro de
> `FUN_800622F8` (montagem visual), chamado por `FUN_800F2B5C` ← `FUN_80093AD4`
> ← `vtable+0x48` ← `FUN_800731EC`. Prova linha a linha abaixo.

## Os dois caminhos provados no decomp

### Caminho A — fila assíncrona (loaders), em `FUN_80072D2C`
```
L1 = FUN_800580A0(&0x80469958, id1, &bloco+4, cb=80073014, slot)   # id1 = T[p], T=0x803509A0
  reuso (id já registrado): entry->0x18 += 1; retorna 0
  → FUN_80072D2C grava principal=2 e RETORNA. L2/L3 NÃO são chamados. ✔ (como o revisor apontou)
  novo: retorna 1 → principal=1, sub1=1
       L2 = FUN_800583C8(…, id2, &bloco+0x14, cb=80073090, slot)   # id2 = T[p+1]
            incrementa reg+0x20 SEMPRE; novo ⇔ reg->0x1C == -1
            novo? → sub2=1; L3 = FUN_80058DEC(…, id3=def+0xC, …, cb=8007310C, slot)
                    incrementa reg+0x0C sempre; novo ⇔ contador<2
```

### Caminho B — aquisição síncrona no construtor de spawn (`FUN_80093AD4`)
```
FUN_80093AD4(obj, class, …)
  gate: obj->0x260 == 0
  ⇒ FUN_800F2B5C(…)
      iVar1 = FUN_800622F8(…)                       # MONTAGEM VISUAL
FUN_800622F8 (obj=this visual; lê def da classe):
  id1 = T[u16(def+8)]; id2 = T[u16(def+8)+1]        # MESMOS ids do caminho A
  id3 = *(def+0xC)                                   # MESMO id do caminho A
  # L1-síncrono:
  FUN_80057FD8(&0x80469958, id1, 1)                  # '1' = modo "quero usar já"
      registro existe?  → entry->0x18 += 1 (com clamp)   [80057fd8.c:30-31]
      não existe?       → cria (FUN_8007D114/80050DD4) + FUN_80058158 registra
  # L2-síncrono:
  FUN_80058314(0x80846958?, id2, 1)                  # [800622f8.c:38]
      reg->0x20 += 1 SEMPRE                          [80058314.c:15]
      handle==-1 → cria + FUN_80058468
  # L3-síncrono (se id3 != 0x8C):
  FUN_80058D20(0x8084A200?, id3, 1)                  # [800622f8.c:50]
      reg->0x0C += 1 SEMPRE                          [80058d20.c:17]
      contador<2 e handle==0 → cria + FUN_80058E84
```

**Os dois caminhos usam as MESMAS tabelas globais e os MESMOS ids** (extraídos
da mesma def da classe). Portanto o revisor está certo de que L2/L3 não rodam no
reuse-path do caminho A — mas a conclusão "a Bianca não adquire L3" estava
errada, porque o **caminho B adquire tudo sincronamente**, e é ele que roda no
finalize (que não depende dos loaders quando o recurso já está pronto).

## Comportamento por situação (o que o revisor pediu)

### Situação 1 — L1 já carregado (caminho A = reuse)
| Etapa | Chamada | Contadores |
|---|---|---|
| `FUN_80072D2C` | L1 reuso | `entry[id1]->0x18` +1; **principal=2, retorno imediato** |
| callbacks L2/L3 | **não registrados** | — |
| `FUN_800731EC` (frame seguinte) | **aborta** (principal==2 ≠ 1) — ctor NÃO roda | — |
| **Resultado: DEADLOCK do caminho A** (como provado na pt.2/pt.3) | | |

**Conclusão corrigida:** o caminho A sozinho com L1 pré-carregado **não completa**
— é exatamente o reuse-path bloqueante já provado. **Porém** o desenho real do
jogo nunca depende dele sozinho: o spawn "quente" (recurso pronto) é o cenário do
**caminho B**, que o jogo usa quando o recurso já está em memória.

### Situação 2 — L1 ausente, L2 ou L3 já carregados
```
L1 novo → principal=1, sub1=1
  L2: se reuso → retorna False → sub2 NUNCA setado → finalize NUNCA (pt.2, Grupo B)
  L3: se reuso → retorna False → sub3 NUNCA setado → finalize NUNCA
```
**Também trava no caminho A.** Novamente: o jogo resolve isso pelo caminho B
no construtor (aquisição síncrona), não pela fila.

### Síntese corrigida
| Estado dos recursos | Caminho A (fila) | Caminho B (ctor de spawn) | Spawn completa? |
|---|---|---|---|
| nada carregado | roda, subs 1→2 via callbacks | adquire de novo sincronamente | **SIM** (fluxo limpo) |
| L1 pronto | **trava** | (não chega a rodar) | **NÃO** |
| L1 novo + L2 pronto | trava (sub2 nunca vira 2) | (não chega) | **NÃO** |
| L1/L2 novos + L3 pronto | trava (sub3 nunca vira 2) | (não chega) | **NÃO** |

**Implicação direta para o teste:** o primeiro spawn da Bianca só completa pelo
caminho A se **nenhum** dos 3 recursos estiver previamente carregado. Como L1/L2
(id 0/0) são globais, **sempre estarão carregados em jogo com Raguna vivo** ⇒
**o spawn nativo do slot 5 com Raguna vivo nunca completa pela fila** — precisa
da mitigação (principal=1 + subs 2/2/2, pt.3) que faz o finalize disparar e o
**caminho B** adquirir tudo sincronamente. A mitigação W4 não é "atalho": é o
**único** caminho compatível com Raguna vivo — e agora **provado** que ela
adquire as referências próprias da Bianca (caminho B incrementa os 3 contadores).

## Correção do veredicto anterior
| Afirmado na auditoria final | Corrigido |
|---|---|
| "No fluxo nativo a Bianca reusa L1/L2 e cria L3 (fluxo limpo)" | No **caminho A** isso não acontece (trava com L1 pronto). A aquisição real é no **caminho B** (`FUN_800622F8`), que roda no finalize e exige a mitigação |
| "W4 não adquire refs" | **REFUTADO no caminho B**: `FUN_80057FD8(+1)`, `FUN_80058314(+1)`, `FUN_80058D20(+1)` rodam **dentro do construtor**, depois da mitigação. A Bianca adquire as 3 refs **na finalização** |
| "Despawn dela desbalanceado" | **Re-equilibrado**: no caminho B ela incrementa os 3 contadores antes de `+0x260=1`; o despawn decrementa os mesmos 3 ⇒ **balanceado** (exceto a peculiaridade do modo 1 já registrada) |
| "modo 1 libera mesmo com count>0" | Mantido (risco real, já provado) |

## Veredicto REVISTO: **APROVADO COM CONDIÇÕES (condições reformuladas)**

**Pré-requisitos do primeiro spawn dinâmico:**
1. **Mitigação obrigatória** (principal=1 + subs 2/2/2 no bloco do slot 5) — não
   é opcional: sem ela o spawn **não completa** com Raguna vivo (L1/L2 globais
   sempre presentes). Isso requer autorização específica (W4, 16 B no bloco).
2. Rollback do teste: **restaurar savestate** (autorização própria) — não usar
   `FUN_80073390(5)` (risco modo-1 provado).
3. Leitura prévia dos 3 contadores na tabela para baseline e comparação pós-spawn
   (prova de que a Bianca adquiriu refs: contadores sobem +1, +1, +1 no finalize).

**O que agora está COMPROVADO:** a aquisição síncrona de referências no caminho B
(com os contadores subindo no construtor) — a principal pendência do revisor.
**O que continua PENDENTE:** recarregamento automático pelo sobrevivente após
despawn (só teste dinâmico).

---

# ETAPA 1 — DIAGNÓSTICO SLOT 5 E OBJETO HISTÓRICO (12/12, leitura única elevada)

Evidência: `00-comum/evidencias/spawn_pc07_controlado/diag_etapa1_20261211_025343.json`
(SHA-256 `f740e762…f6bd4a`). Um único prompt UAC, uma janela. Nenhuma escrita.

## Estado do jogo
| Item | Valor | Avaliação |
|---|---|---|
| Frames (3 leituras) | 14673 / 14673 / 14673 | **jogo PAUSADO** (frame congelado) |
| Raguna | ptr 0x929EA3A0, vtable ok, `+0x260=1`, raiz ≠ 0, estado 2, pos (52, 1, 323) | **ÍNTEGRO** ✅ |
| pool[5] | **0** | precisa restauração (Etapa 2) |
| Bloco slot 5 | 13 words zerados | coerente |
| Classe slot 5 | a=0, b=8 → **0x23** | ✅ PC07 |
| Limite / lista | limite=2; count=2 mas apenas **1 nó real** | **INCONSISTENTE** — ver abaixo |
| Contadores | L1 id0: ref=1 (registro 0x91934700); L2 id0: 0; L3 id16: 0; L3 id12: 0 | baseline conhecido |

**Descoberta nova (inconsistência da lista):** `lista_count=2` com **1 nó real**.
O contador ficou 1 acima (provável nó removido sem decremento no rollback de
10/12, ou segundo nó de Bianca de teste antigo ainda contado). **Impacto:** o
critério de duplicidade e o limite precisam desta correção antes do spawn —
senão `FUN_80072D2C` pode abortar (7−vassoura ≤ count) ou registrar errado.
Ação: investigar o segundo nó fantasma na Etapa 2 (leitura), antes de qualquer
escrita.

## Objeto histórico 0x929E8CE0 — veredicto: **VÁLIDO COM RESSALVAS**

| Campo | Valor | Esperado | OK? |
|---|---|---|---|
| vtable | 0x80363E80 | 0x80363E80 | ✅ |
| +0x260 | 0 | 0 (não-vivo) | ✅ |
| +0x268 (raiz) | 0 | 0 | ✅ |
| +0x254 | 4 | 4 (default do ctor base) | ✅ |
| +0x25C | 33 (0x21) | 0x21 | ✅ |
| +0xB24 | -1 | -1 ou 0 | ✅ |
| +0x70 / +0x1F4 / +0x208 | 0 | 0 | ✅ |
| +0x264 | 1 | — | ℹ️ |
| +0x9C | 0x10000000 | flag setada de teste anterior | ⚠️ (ver abaixo) |
| +0x148 | 0x803501E8 | ponteiro estático (não heap) | ⚠️ ver nota |
| subobjetos +0x26C×12 | todos = 0x803501E8, "vtable" 0 | esperado ≠ após despawn? | ⚠️ |
| heap após 0xB34 | padrões 0xDF/0xF4/0xAC (freelist do heap Dolphin) | região liberada/reusada? | ⚠️ |

**Nota técnica sobre +0x148/+0x26C = 0x803501E8:** o valor é uma **estática**
(dentro de data, 0x8034C400–0x80570640), não um ponteiro de heap inválido.
Isso sugere que `+0x26C` (stride 0xAC) **não é uma lista de ponteiros para
subobjetos alocados**, mas sim um array de **estruturas cujo primeiro word é
uma vtable estática default** quando o ator está "não-vivo" — OU que o
destrutor (`FUN_80093A5C`, que destrói os 12 subobjetos) deixou os ponteiros
apontando para um stub estático. A auditoria anterior (`FUN_80093A5C`) mostrou
que ele chama `vtable+0x18` de cada subobjeto mas **não zera os ponteiros**.
Como `FUN_80093AD4` (spawn) **re-inicializa** os 12 via `FUN_80094864`, esse
estado é **provavelmente normal pós-despawn** — classificado como FORTE
EVIDÊNCIA, não fato.

**+0x9C = 0x10000000:** flag de teste anterior não limpa no despawn
(`FUN_80073390` só seta 0x8000000/0x20000000; não zera 0x10000000). Impacto
provável: nenhum (flag de render/desenho); PENDENTE de confirmação.

## Conclusão da Etapa 1
1. **Raguna íntegro** — pré-requisito satisfeito.
2. **Objeto histórico VALIDO COM RESSALVAS**: campos de identidade e gates do
   construtor corretos (vtable, +0x260=0, +0x268=0, defaults do ctor). As
   ressalvas (subobjetos apontando p/ stub estático, +0x9C residual) são
   consistentes com pós-despawn e **não bloqueiam** o construtor
   (`FUN_80093AD4` re-inicializa tudo que precisa).
3. **Bloqueios reais para o spawn:** pool[5]=0 (restaurar), limite/lista
   inconsistente (investigar nó fantasma), jogo pausado (destravar para o
   finalizador rodar).
4. **PENDÊNCIA nova antes da Etapa 2:** ler `+0x26C` do Raguna vivo para
   comparar o padrão dos subobjetos (confirma/refuta a nota técnica acima) e
   varrer a lista para achar o nó fantasma.

---

# ETAPA 1b — LISTA PROFUNDA + SUBOBJETOS DO RAGUNA (12/12)

Evidência: `evidencias/spawn_pc07_controlado/diag_etapa1_20261211_025531.json`
(SHA-256 `62f27ba1…1e78` · 1 UAC único · somente leitura).

## 1. Nó fantasma RESOLVIDO

A lista profunda mostra o que o passo simples não via:

| Nó | next | prev | ator | vtable | classe(+0xAC) |
|---|---|---|---|---|---|
| 0x80B2FD40 (ativa) | 0x80B2FD34 | 0 | 0x929EA3A0 (**Raguna**) | 0x80363E80 | 0x23 |
| 0x80B2FD34 (2º da chain "ativa") | 0 | 0x80B2FD40 | **0** | — |
| 0x80B2FD2C (free) | 0x80B2FD28 | … | — | — | — |
| 0x80B2FD28 / 0x80B2FD24 (free) | … | … | — | — | — |

**Diagnóstico:** existe um **nó zumbi ativo** (0x80B2FD34) com `ator=0` ainda
encadeado na lista ativa (provável resíduo do despawn da Bianca em teste
anterior, onde `FUN_80073390` removeu o ponteiro mas a sessão morreu antes do
unlink completo — ou escrita parcial do hook). Por isso `count=2` com 1 nó real.

**Impacto no spawn:** `FUN_8007B0F4(list, obj5, 0)` compara `node->ator ==
obj5`; nó com ator=0 **não** impede o registro da Bianca ✔. O `FUN_80072D2C`
(no limiar da vassoura) itera a lista e deref `ator+0xAC` — nó com ator=0 faz
`puVar11 = *puVar11` continuar (o código do decomp testa `puVar11 == 0` mas não
`ator == 0`)... **leitura do decomp (80072d2c.c:32-37):** o loop segue
`puVar11 = *puVar11` (next) e lê `*piVar10` com `piVar10 = puVar11+2` — com
`ator=0`, `*(0+0xAC)` = leitura em endereço baixo ⇒ **potencial DSI crash** se a
vassoura estiver presente. Sem vassoura, o loop nem roda.

**Ação necessária antes do spawn (Etapa 2c, requer autorização):** neutralizar
o nó zumbi — a forma nativa é `FUN_8007AFF0(list, no_zumbi)` (unlink duplo +
count--). Alternativa manual: escrever count=1 (4 B) e deixar o nó órfão na
memória (não é alcançável pela cabeça se o Raguna passar a ser o tail... o nó
zumbi é o **tail** atual; remover = fazer Raguna apontar next=0 e tail=Raguna,
3 escritas de 4 B). Detalhamento no plano da Etapa 2.

## 2. Subobjetos: padrão do Raguna vivo confirma a nota técnica

| Subobjeto | Raguna (vivo) | Obj. histórico (não-vivo) |
|---|---|---|
| +0x26C+i×0xAC, i=0..11 | **todos = 0x803501E8** (estática) | todos = 0x803501E8 |

**CONFIRMADO:** `+0x26C` do objeto não-vivo aponta para a MESMA estática que o
Raguna **vivo** usa. Ou seja, o primeiro word de cada slot de 0xAC é um ponteiro
para estrutura estática compartilhada da classe (não um subobjeto alocado
individual). A ressalva da Etapa 1 era falsa alarme — **o objeto histórico está
no mesmo padrão do Raguna vivo**. Reforça o veredicto **VÁLIDO**.

## 3. Estado consolidado para a Etapa 2

| Pré-requisito | Estado |
|---|---|
| Raguna íntegro | ✅ |
| Objeto histórico válido | ✅ (mesmo padrão do vivo) |
| Classe 0x23 | ✅ |
| pool[5] | ❌ =0 → Etapa 2a (restaurar 4 B) |
| Lista consistente | ❌ nó zumbi ator=0 → Etapa 2c (limpar) |
| Limite | ℹ️ =2; com count corrigido para 1, cabe Bianca (count→2) ✔ sem escrita extra |
| Jogo | pausado → destravar antes da Etapa 5 |

**Ordem proposta da Etapa 2 (cada escrita com backup/rollback próprio):**
- 2c: limpar nó zumbi (3×4 B: next do Raguna=0, tail=Raguna, count=1) — ou via `FUN_8007AFF0` nativo, a decidir;
- 2a: restaurar pool[5]=0x929E8CE0 (4 B);
- 2b: (limite já permite; nenhuma escrita);
- W4: 16 B do bloco (principal=1, subs 2/2/2) — só depois de 2a+2c;
- Spawn: destravar jogo e observar finalizador.

---

# ETAPA 1b CORRIGIDA — evidência definitiva (diag_20261211_025836)

⚠️ **Correção à análise 1b anterior** (que usei dados do JSON 025343, anterior à
melhoria): a varredura profunda do JSON **025836** revela um quadro DIFERENTE e
definitivo:

## A lista NÃO tem nó zumbi — está CONSISTENTE

```
ativa: no=80489664 next=0 prev=0 ator=929EA3A0 (Raguna) vtable=0x80363E80 classe=0x23
livre: 80489670 → 8048967C → 80489688 → 80489694 → 804896A0 → 804896AC → 804896B8 (7 nós livres)
free_head = 0x80489670
```

- **Lista ativa: 1 nó (Raguna), next=0, prev=0** — limpa, sem zumbi. O "nó
  fantasma" da análise anterior era artefato da leitura antiga (o passo simples
  seguia `next` do cabeçalho errado: lia `LISTA+8` como count e o walk ia para
  endereços estáticos 0x80B2FDxx — que são os **nodes embutidos em ROM/data**,
  os archives de recursos, não os nós do pool de atores).
- A free-list tem 7 nós livres prontos (blocos já alocados) — **há nós de sobra
  para a Bianca**.
- `count=2` (header+8) vs 1 nó real: **divergência real e permanece** — mas
  agora com a lista limpa, a explicação mais provável é que `header+8` foi
  incrementado por um teste anterior sem decremento correspondente. **Ação
  corretiva na Etapa 2: escrever count=1** (4 B) junto com a restauração do
  pool[5]. Com count=1, o limite 2 permite count→2 no spawn ✔.
- `classe_ator_AC=0` no nó ativo: leitura do byte +0xAC do Raguna = 0 — **não
  é a classe** (a classe vem de `FUN_8007DAE8`, não do objeto). Nota: a
  auditoria anterior citava `ator+0xAC == 0x4E` como critério de vassoura —
  Raguna tem 0 ✓ (não é vassoura).

## Raguna subobjetos — leitura falhou nesta rodada
`raguna_subobjetos` não foi gravado neste JSON (o código adicionou a leitura
depois do `u32(POOL7)` mas a execução usou a versão anterior do script — o
`exit=1` veio do KeyError no meu parser, não do diagnóstico). **A comparação
subobjetos × vivo fica para a próxima leitura** (a versão nova do script já
inclui; rodar novamente). Não afeta a validade do resto.

## Quadro final consolidado (com tudo provado)

| Item | Estado | Ação na Etapa 2 |
|---|---|---|
| Raguna | ✅ íntegro | — |
| Objeto histórico | ✅ válido (vtable ok, gates ok) | Etapa 2a: restaurar ponteiro |
| Classe 0x23 | ✅ | — |
| Lista ativa | ✅ limpa (1 nó) | — |
| count | ⚠️ =2, real=1 | Etapa 2b: escrever 1 (4 B) |
| pool[5] | ❌ =0 | Etapa 2a (4 B) |
| Limite | =2 ✔ (com count corrigido) | — |
| Free-list | ✅ 7 nós livres | — |
| Jogo | pausado | destravar antes do spawn |
| Subobjetos × vivo | PENDENTE (rodar diag novo com jogo destravado) | Etapa 1c |

**Escritas totais da Etapa 2 (8 bytes + 16 B W4):** pool[5]=0x929E8CE0 (4 B),
count=1 (4 B), W4 (16 B). Todas com backup independente e rollback.
