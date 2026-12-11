# AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07 — 12/12/2026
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
|---|---|---|---|
| L1 `FUN_800580A0(&0x80469958, id, &bloco+4, cb=80073014, slot)` | **sempre** no ramo principal==0 | criação ⇒ **0** (não incrementa!); reuso ⇒ `entry+0x18 += 1`, retorna 0 | `800580a0_*.c:30-31` |
| L2 `FUN_800583C8(…, 0x80846958?, id2, &bloco+0x14, cb=80073090, slot)` | **somente se L1 == 1** (novo) | incrementa `reg+0x20` **sempre**; novo ⇔ handle==-1 | `800583c8_*.c:16-17` |
| L3 `FUN_80058DEC(…, 0x8084A200?, id3, &bloco+0xC, cb=8007310C, slot)` | **somente se L2 == True (novo)** | incrementa `reg+0x0C` **sempre**; novo ⇔ contador==0 antes | `80058dec_*.c:16-18` |

## 3. Os três IDs da classe 0x23 (def = 0x803369D8 + 0x23*0x18 = 0x80336D20)

Mecânica provada no decomp (`80072d2c` + `8007d13c`):
- `p = u16(def+8)`; **par (id_L1, id_L2) = (T[p], T[p+1])** com `T = 0x803509A0` (`FUN_8007d13c(0)`);
- `id_L3 = def+0xC`.

Leitura estática (data4/data5):

| Classe | p | id_L1 | id_L2 | id_L3 | Significado |
|---|---|---|---|---|---|
| 0x1B (PC05?) | 0 | **0** | **0** | **12** | Raguna com b=0 |
| 0x23 (PC07/Bianca) | 0 | **0** | **0** | **16** | Raguna com b=8 |
| 0x24 | 0 | 0 | 0 | 17 | — |
| 0x25 | 0 | 0 | 0 | 18 | — |

**Fato decisivo:** L1 e L2 são **compartilhados por TODAS as classes** (id 0/0),
L3 é **por personagem** (12 vs 16). Os recursos L1/L2 são globais (mesh/textura
comum); L3 é o que individualiza (provável animação/skeleton por PC).

## 4–5. Referências próprias da Bianca no fluxo nativo

| Recurso | A Bianca adquire ref própria? | Consequência |
|---|---|---|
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
|---|---|---|---|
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
|---|---|
| IDs L1/L2 = 0/0 para todas as classes; L3 por classe (12/16) | **CONFIRMADO** (leitura data4/data5) |
| `FUN_800622F8` carrega L1/L2/L3 na montagem visual (`FUN_80058314/80057fd8/80058d20` modo 1?) | FORTE EVIDÊNCIA (decomp lido; semântica de modo igual) |
| Re-carregamento automático após liberação prematura | **PENDENTE** (teste dinâmico) |
| Tabela `0x8035BBD0` indexada por classe (FUN_800f2b5c usa `param_10` = classe?) | FORTE EVIDÊNCIA (valores 242/252/21… parecem ids de arquivo; indexação exata PENDENTE) |
| "0x1B = PC05, 0x23 = PC07/Bianca" | FORTE EVIDÊNCIA (medido 10/12 + nomes de arquivo PC07N_L) |
