# DECISÕES TÉCNICAS SPAWN PC07 — 12/12/2026

| # | Decisão | Justificativa (evidência) | Alternativas descartadas |
| --- | --- | --- | --- |
| D1 | **Reutilizar o objeto pré-alocado do slot 5** (não reconstruir, não alocar) | Fluxo nativo: `FUN_800731EC` sempre chama `vtable+0x48` sobre o objeto existente; `pool[i]` nunca é liberado; `FUN_80093AD4` exige apenas `+0x260==0` | Re-chamar `FUN_8013DB70` (re-init da sub-lista `+0x26C` não auditado); alocar novo objeto (fora do padrão nativo) |
| D2 | **Byte decisivo da classe = `0x8049B14E`** (patch de 2 B em `0x8049B14D` permanece válida) | `FUN_8007DAE8` case 5: classe = byte[`0x8049B036+slot*0x38`] + 0x1B | Continuar citando 0x8049B14D como "o byte" (ambíguo) |
| D3 | **Exigir recursos do PC07 ausentes de `0x80469958`** antes do primeiro spawn | Reuse-path (qualquer loader já usado) grava principal=2 e trava o finalize (provado por simulação + decomp) | Pré-marcar subs=2 (insuficiente: principal já vai a 2) |
| D4 | **Mitigação se recurso já em cache:** gravar principal=1 + subs=2/2/2 (autorização W4) | `FUN_800731EC` exige principal==1 && 2/2/2; com isso o finalize dispara no frame seguinte e o resto é nativo | Abrir mão do spawn até descarga do recurso (sem rotina conhecida de descarga) |
| D5 | **Registro na lista deixado 100% para o fluxo nativo** (`FUN_800731EC` busca antes de inserir) | Anti-duplicação nativa provada (`FUN_8007B0F4` → `FUN_8007B03C`) | Inserir nó manualmente (risco de duplicação) |
| D6 | **Controlador NÃO nesta rodada** | Spawn não depende de ctrl[1] (provado); associação ator↔controlador ainda sem evidência | Iniciar ctrl[1] junto ao spawn (aumenta superfície de falha) |
| D7 | **Leitura preparatória obrigatória antes de qualquer autorização de escrita** | 9 condições do checklist; evita restaurar `pool[5]` desnecessariamente | Restaurar ponteiro "por precaução" |
| D8 | **`FUN_800A4490` nunca usado como destrutor** | É update/animação; destrutor é `vtable+0x18` via `FUN_80073390` | — |

---

# ADENDO 12/12 (pt.2) — Respostas às 5 perguntas pré-autorização

Evidências novas (decomp lidos nesta rodada): `FUN_80058F78`, `FUN_8013E23C`,
`FUN_80093A5C`, `FUN_800F2B5C`.

| # | Pergunta | Resposta | Confiança |
|---|---|---|---|
| 1 | Refcounts com recursos já carregados | Todos incrementam (+1) mesmo no reuse; L1 em `entry+0x18`, L2 em `reg+0x20`, L3 em `reg+0x0C`. No reuse do L1, L2/L3 nem são consultados ⇒ L1 fica +1 órfão se o spawn travado for abandonado | CONFIRMADO |
| 2 | Avançar para principal=1 + subs 2/2/2 sem novas refs? | **Sim**, desde que os recursos estejam realmente carregados — `FUN_80093AD4`/`FUN_800F2B5C` não adquirem refs, apenas consomem as existentes (e só carregam extra se `+0x208==0`) | CONFIRMADO |
| 3 | `+0x260` após `FUN_80073390`? | **Zerado** — `FUN_80093A5C` executa `obj->0x260=0; obj->0x268=0;` após destruir os 12 subcomponentes (`+0x26C`, stride 0xAC) e `FUN_800F2D8C`. Encerra a pendência da auditoria anterior | CONFIRMADO |
| 4 | Despawn permite 2º spawn no mesmo slot? | **Sim, provado**: `+0x260==0`, bloco zerado (`FUN_80073544`), pool[slot] intacto, nós/recursos com decremento espelhado com clamp (`FUN_80057D6C/57C80/58F78`) | CONFIRMADO |
| 5 | Valores para rollback | Bloco 52 B (`0x804867E8..81B`) + `pool[5]` (4 B) sempre; +`0x8049B14E` (1 B) se W2; +`0x8046B7EC` (4 B) se W3. Efeitos do finalize (`+0x260/+0x268/+0x9C`, nó) NUNCA restaurar manualmente — usar `FUN_80073390(5)` (W6) | CONFIRMADO |

**Risco novo registrado:** refcount órfão do L1 (+1 sem uso) quando o spawn é
travado pelo reuse-path e abandonado. Mitigação: se W4 for aplicado, o spawn
conclui e o refcount passa a ser legítimo; se o spawn for abortado, documentar
o refcount residual (leitura de `entry+0x18`) no manifesto.

**Impacto no plano:** a Fase 2 do `PLANO_TESTE_SPAWN_PC07.md` passa a ter
decisão binária simples: recursos ausentes → fluxo limpo; recursos presentes →
W4 (principal=1 + subs 2/2/2), ambos agora com segurança provada.

---

# ADENDO 12/12 (pt.3) — Revisão de segurança dos refcounts no caminho W4

> Disparado pela detecção de **contradição real** no adendo pt.2: ele afirmava
> "todos incrementam no reuse" e, em seguida, "L2/L3 não são consultados". A
> segunda afirmação é a correta (o `FUN_80072D2C` retorna antes de chamá-los).
> Corrigido abaixo, com novos testes (Grupo G, 7 testes; suíte agora 59/59 PASS).

## Correção da contradição (matriz por combinação)

Combinações de "recurso já carregado" × contadores efetivamente incrementados
em **um** acionamento de `FUN_80072D2C(slot=5)`:

| L1 modelo | L2 | L3 | principal resultante | L1 +0x18 | L2 +0x20 | L3 +0x0C | Finaliza? |
|---|---|---|---|---|---|---|---|
| novo | novo | novo | 1 → 2 (via finalize) | **0** (criação não incrementa!) | +1 | +1 | SIM |
| **carregado** | qualquer | qualquer | **2 direto** | +1 | 0 | 0 | **NUNCA** |
| novo | **carregado** | novo | 1 | 0 | +1 | 0 | NUNCA (sub2≠2) |
| novo | novo | **carregado** | 1 | 0 | +1 | +1 | NUNCA (sub3≠2) |

**Fato corrigido:** a **criação** (`FUN_800580A0` retorna 1) **não incrementa**
`entry+0x18` — o incremento só ocorre no reuso. O contador mede **reusos
adicionais**, não consumidores. E `FUN_800583C8` incrementa `reg+0x20`
**sempre** (antes do teste do handle), enquanto `FUN_80058DEC` incrementa
`reg+0x0C` sempre.

## Respostas às 6 perguntas

### 1. Contadores por combinação — tabela acima. Síntese: no reuse do L1, só L1 incrementa; L2/L3 ficam intocados.

### 2. W4 (principal=1 + subs 2/2/2): o que protege os recursos da Bianca?
**Nada.** W4 não passa por loader nenhum (`FUN_800731EC` chama direto o
`vtable+0x48`; `FUN_800A4260` nem participa — aborta com principal==1). Logo:
- L1 modelo: protegido apenas pelo refcount que **Raguna** (ou outro consumidor) incrementou;
- L2/L3: idem — nenhum contador da Bianca.

Durante a vida da Bianca os recursos permanecem carregados **enquanto ninguém
decrementar a zero**. A proteção dela é **indireta e frágil**.

### 3. O despawn da Bianca decrementa refs de Raguna?
**Sim, potencialmente — risco real.** `FUN_80073390` decrementa pelo **id da
classe** (`FUN_80057C10(tbl, def+8, 1)` / `FUN_80058F78(..., def+0xC, 1)`), e
Raguna e Bianca, sendo ambos classe Raguna com classificação 0x23, **compartilham
os mesmos ids de def**. Como a Bianca (via W4) nunca incrementou, o decremento
dela cai sobre a referência contabilizada de Raguna.

### 4. Risco de liberação prematura?
**Sim, confirmado em código.** `FUN_80057C80` e `FUN_80058F78`, quando chamados
com **modo 1** (o modo usado pelo despawn), liberam **incondicionalmente**:
```c
// FUN_80057C80: branch "else if (param_3 != 0)" fica FORA do if (count==0)
if (count-- == 0)            { libera; }
else if (modo != 0)          { libera; }   // ← libera mesmo com count > 0
```
```c
// FUN_80058F78: modo != 0 zera o contador inteiro antes de testar
if (modo != 0) { *(reg+0x0C) = 0; }        // → sempre libera
```
Ou seja: **o modo 1 ignora o refcount por design**. O clamp (`& ~(x>>31)`) só
impede negativo — **não** impede a liberação (resposta 5).

### 5. Clamp em zero: o que realmente impede?
Apenas valores negativos. A inconsistência estrutural (consumidor vivo sem
referência contável) **não é impedida** — é exatamente o estado que W4 cria.

### 6. W4 é seguro para Raguna + Bianca simultâneos?
**Condicionalmente, com prazo de validade.**
- **No spawn:** seguro — nada é liberado no caminho W4.
- **Durante a vida em conjunto:** seguro **enquanto Raguna permanecer ativo**
  (a referência contável dele mantém os recursos carregados).
- **No primeiro despawn de qualquer um dos dois:** o decremento em modo 1
  **libera os recursos compartilhados mesmo que o outro ainda os use** → o ator
  remanescente fica com modelo/textura liberados → **corrupção visual/crash
  potencial** no frame seguinte.

## Veredicto sobre W4

| Cenário | W4 aprovável? |
|---|---|
| Spawn de teste isolado, observação curta, rollback imediato via `FUN_80073390(5)` enquanto Raguna continua ativo | **SIM, com risco calculado** — e o próprio rollback provoca o cenário do risco 4! Ver nota |
| Sessão prolongada com os dois simultâneos | **NÃO** sem mitigação adicional |

**Nota crítica:** o rollback do próprio teste (despawn da Bianca) é o gatilho do
risco — `FUN_80073390(5)` em modo 1 pode liberar recursos que Raguna usa.

## Estratégia recomendada no lugar de W4

**W4′ (preferida): garantir o fluxo nativo completo** — assegurar que os ids de
recurso do PC07 **não** estejam em `0x80469958` antes do spawn (verificável por
leitura: computar `def = 0x23*0x18 - 0x7FCC9628`, ler `ushort(def+8)`,
`ushort(def+2)`, `int(def+0xC)` e varrer a tabela). Se algum estiver presente:
- **W4″:** despawnar temporariamente o consumidor existente (se for um ator
  dispensável) antes do spawn da Bianca — cada loader então cria o recurso
  **para a Bianca**, com contador próprio, e o despawn dela fica balanceado; ou
- aceitar W4 apenas para o **teste único de validação**, ciente de que o
  rollback (`FUN_80073390(5)`) exige verificação imediata da saúde do Raguna
  (vtable, `+0x260`, posição, render) e rollback total do savestate se degradado.

## Provas (Grupo G — 7 novos testes, suíte 59/59 PASS)

| Teste | Prova |
|---|---|
| `reuse_so_l1_incrementa` | reuse L1: só `entry+0x18` +1; L2/L3 em 0 |
| `novo_recurso_nao_incrementa` | criação deixa refcount=0 |
| `w4_nao_adquire_refs` | finalize dispara sem tocar contadores |
| `modo1_libera_incondicional` | modo 1 libera com count>0 (`FUN_80057C80`) |
| `clamp_nao_impede_liberacao_prema` | count 0 → livre com consumidor vivo |
| `w4_despawn_desbalanceado` | decremento da Bianca zera a ref de Raguna |
| `finalizador_w4_independente` | `FUN_800A4260` aborta com principal=1, mas `FUN_800731EC` finaliza |

Logs: `00-comum/logs/teste_auditoria_pre_spawn_12_12.txt` · Script:
`00-comum/ferramentas/testes/teste_auditoria_pre_spawn_12_12.py`

---

# ADENDO 12/12 (pt.4) — CORREÇÃO TÉCNICA CONTRADIÇÃO W4

> **DATA:** 11/12/2026 · **TIPO:** Correção de contradição técnica entre documentos
> **DOCUMENTOS ENVOLVIDOS:** `DECISOES_TECNICAS_SPAWN_PC07.md` (pt.3) vs `AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07.md`

## Contradição Identificada

**Claim em pt.3 (linha 143):** `w4_nao_adquire_refs` → "finalize dispara sem tocar contadores"

**Prova em AUDITORIA_FINAL:** O Caminho B (`FUN_800622F8` chamado por `FUN_800F2B5C` ← `FUN_80093AD4` ← `vtable+0x48` ← `FUN_800731EC`) **adquire referências síncronas**:
- `FUN_80057FD8(&0x80469958, id1, 1)` → `entry+0x18 += 1`
- `FUN_80058314(0x80846958?, id2, 1)` → `reg+0x20 += 1`  
- `FUN_80058D20(0x8084A200?, id3, 1)` → `reg+0x0C += 1`

**Conclusão:** A Bianca ADQUIRE referências próprias via Caminho B no construtor de spawn. A afirmação "W4 não adquire refs" em pt.3 está **REFUTADA**.

## Riscos Confirmados (Mantidos de pt.3)

Apesar da correção acima, os riscos permanecem válidos:

1. **Modo 1 no despawn:** `FUN_80057C80` e `FUN_80058F78` com modo 1 liberam incondicionalmente mesmo com count>0
2. **L1/L2 compartilhados:** Se Raguna criou os recursos (count=0) e Bianca reusa (count=1), despawn da Bianca libera com Raguna vivo
3. **W4 não é seguro para sessões longas:** Apenas para testes curtos com rollback via savestate

## Veredito Final Atualizado

| Cenário | W4 aprovável? | Condições |
|---|---|---|
| Spawn de teste isolado, observação curta, rollback via savestate | **SIM, com risco calculado** | Usar AUDITORIA_FINAL como fonte técnica principal |
| Sessão prolongada com dois personagens simultâneos | **NÃO** | Requer W4′ ou W4″ como recomendado em pt.3 |

**Fonte técnica recomendada:** `AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07.md` (mais detalhada e atualizada)

## Impacto no `PLANO_TESTE_SPAWN_PC07.md`
- Fase 2: substituir a decisão binária anterior por: (i) verificar os 3 ids na
  tabela; (ii) se **todos ausentes** → prosseguir (fluxo limpo, contadores próprios);
  (iii) se **algum presente** → preferir W4″; W4 só como último recurso, com
  rollback assistido e verificação de saúde do Raguna pós-rollback.
- Fase 5 (rollback): acrescentar verificação pós-despawn obrigatória do Raguna
  (vtable, `+0x260==1`, raiz `+0x268≠0`, posição estável, render não-preto).
