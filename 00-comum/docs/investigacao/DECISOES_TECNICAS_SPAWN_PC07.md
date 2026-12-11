# DECISÕES TÉCNICAS SPAWN PC07 — 12/12/2026

| # | Decisão | Justificativa (evidência) | Alternativas descartadas |
|---|---|---|---|
| D1 | **Reutilizar o objeto pré-alocado do slot 5** (não reconstruir, não alocar) | Fluxo nativo: `FUN_800731EC` sempre chama `vtable+0x48` sobre o objeto existente; `pool[i]` nunca é liberado; `FUN_80093AD4` exige apenas `+0x260==0` | Re-chamar `FUN_8013DB70` (re-init da sub-lista `+0x26C` não auditado); alocar novo objeto (fora do padrão nativo) |
| D2 | **Byte decisivo da classe = `0x8049B14E`** (patch de 2 B em `0x8049B14D` permanece válida) | `FUN_8007DAE8` case 5: classe = byte[`0x8049B036+slot*0x38`] + 0x1B | Continuar citando 0x8049B14D como "o byte" (ambíguo) |
| D3 | **Exigir recursos do PC07 ausentes de `0x80469958`** antes do primeiro spawn | Reuse-path (qualquer loader já usado) grava principal=2 e trava o finalize (provado por simulação + decomp) | Pré-marcar subs=2 (insuficiente: principal já vai a 2) |
| D4 | **Mitigação se recurso já em cache:** gravar principal=1 + subs=2/2/2 (autorização W4) | `FUN_800731EC` exige principal==1 && 2/2/2; com isso o finalize dispara no frame seguinte e o resto é nativo | Abrir mão do spawn até descarga do recurso (sem rotina conhecida de descarga) |
| D5 | **Registro na lista deixado 100% para o fluxo nativo** (`FUN_800731EC` busca antes de inserir) | Anti-duplicação nativa provada (`FUN_8007B0F4` → `FUN_8007B03C`) | Inserir nó manualmente (risco de duplicação) |
| D6 | **Controlador NÃO nesta rodada** | Spawn não depende de ctrl[1] (provado); associação ator↔controlador ainda sem evidência | Iniciar ctrl[1] junto ao spawn (aumenta superfície de falha) |
| D7 | **Leitura preparatória obrigatória antes de qualquer autorização de escrita** | 9 condições do checklist; evita restaurar `pool[5]` desnecessariamente | Restaurar ponteiro "por precaução" |
| D8 | **`FUN_800A4490` nunca usado como destrutor** | É update/animação; destrutor é `vtable+0x18` via `FUN_80073390` | — |
