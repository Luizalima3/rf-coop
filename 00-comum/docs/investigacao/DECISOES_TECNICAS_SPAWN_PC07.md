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
