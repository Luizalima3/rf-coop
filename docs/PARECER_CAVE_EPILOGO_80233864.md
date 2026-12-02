# Parecer técnico — cave no epílogo de `FUN_802337A0` (0x80233864)

Data: 2026-12-02. Classificação das evidências marcada em cada item.

## 1. Riscos da proposta original e correções

| # | Risco identificado | Gravidade | Correção adotada no projeto novo |
|---|---|---|---|
| R1 | **A cadeia `pool[7] → +0x70 → +0x38/+0x3C → base+72*stride` não funciona ao ar livre**: no port, em gameplay exterior, `pool[7]+0x70` = 0 (LOG 02/12) — a árvore de render não existe fora de cenas com pool carregado. O filtro deixaria de aplicar o offset exatamente onde o jogador anda. | ALTA | Filtro primário por **r4** (esqueleto): o log de 30/11 capturou `r3=0x92A020C0, r4=0x92A059F8, r5=0x92A05990` para o Raguna. `r4 = ent+0x68`. Novo filtro: validar que `r4 - r5 == 0x68` e `r3 == *(r5+0x30)` (back-pointer da entidade para o container). Isso independe de `pool[7]+0x70` estar vivo. Combinado com a leitura de pool[7] (quando disponível) como reforço. |
| R2 | **Aplicação repetida do deslocamento**: se o jogo recompor a matriz várias vezes por frame (73 filhos → 73 chamadas), e o hook aplicar dx a cada chamada da MESMA entidade, a translação acumula. | ALTA | O offset é **absoluto, não acumulativo**: a cave soma `dx - dx_aplicado_anterior` (estado do último delta aplicado guardado no mailbox em +0x1C/+0x20/+0x24 pelo próprio hook, única escrita). Assim, duas recomposições no mesmo frame aplicam `dx` apenas uma vez; mudar o alvo de dx=0 para dx=100 aplica +100 uma vez. |
| R3 | **f11/f12 vivos**: confirmado na revalidação — f11 é usado em `ps_merge` @0x8023384C, mas na ENTRADA do epílogo (0x80233864) f11 já foi consumido (último uso 0x8023384C; stores seguintes usam f2/f15/f0). f13/f14/f15 foram recarregados do spill em 0x80233844/58/60 e contêm valores do CHAMADOR — não tocar. | OK | A cave usa apenas **f0 e f2** (mortos) e **r11/r12/r0** (caller-saved, sem uso na função inteira). Sem `bl` interno (LR intacto). Sem `psq_*` (GQR0 intacto). |
| R4 | **CTR**: a função não usa CTR, mas o chamador (despachante `bctrl`) pode ter CTR vivo? `bctrl` CONSUME o CTR para o call — após o call o CTR está morto para o chamador. Não usar CTR na cave (retorno via epilogo próprio). | OK | Sem `mtctr/bctr`. |
| R5 | **Espaço na frame**: a frame de 0x40 tem células 8..23 e 40..47 usadas para spill de f14/f15/f13 (todas recarregadas antes do epílogo) e 0..7 (backchain, com LR do chamador? A função NÃO salva LR — não há `mflr/stw` no prólogo). Células 24..39 estão livres. | OK | Cave salva r11/r12 em **24(r1)/28(r1)** antes de usar e restaura antes do epílogo. |
| R6 | **Mailbox inválida** (basura, valid flag suja): escrever em r5+0x0C/1C/2C com valores NaN/inf corrompe o render. | MÉDIA | `valid` aceita apenas os valores 0 e 1; qualquer outro valor é tratado como 0. Deltas são lidos como float; NaN/inf detectados por comparação consigo mesmo (f0 != f0 → skip). |
| R7 | **A matriz será recalculada depois** (animadores externos, `FUN_800310ec`)? | HIPÓTESE | A composição por `FUN_802337A0` é a ÚLTIMA antes do render para esta entidade (evidência estática: o render consome a matriz em `FUN_8003A22C` logo após o callback de desenho). Risco residual monitorado no teste. |
| R8 | **O hook dispara para TODAS as entidades** (73 filhos, cada um com seu próprio `FUN_802337A0`?). | CONFIRMADO dinamicamente (30/11: 28 chamadas com raizes de vários personagens) | O filtro (R1) garante aplicação só na entidade do Raguna. |
| R9 | **Endereço da cave (0x80408D00) já usado por outro hook** (o teste anterior escreveu o binário de 92 B lá — resto de teste, sem branch apontando: o branch em 0x80233834 foi restaurado). | CONFIRMADO (RAM 02/12) | Usar cave nova em **0x80408D00** (sobrescreve o resto inerte do teste anterior, sem conflito: nenhum branch ativo aponta para lá). Confirmar bytes livres antes de gravar (ferramenta da TASK 6). |

## 2. Verificação da cadeia dinâmica (questão da TASK 3)

- Taverna (save snowstyletavern, evidência de 30/11 e 02/12): pool[7]=0x929EA3A0, +0x70=0x92A020C0, base=0x92A02150, stride=0xC8 → `base + 72*0xC8 = 0x92A05990` ✔ **bate** com a entidade confirmada.
- Ao ar livre (port, LOG 02/12): `pool[7]+0x70 = 0` ✘ cadeia indisponível — por isso o filtro R1 usa r4 (parâmetro vivo em 0x80233864).

## 3. Decisão de segurança

**APROVADA com as correções R1 e R2 obrigatórias** (filtro por r4-r5==0x68 + r3==*(r5+0x30); delta aplicado como absoluto com estado no mailbox). A implementação parte para a TASK 4 — compilação local apenas, **sem injeção**.

## 4. Itens que permanecem como hipótese (a validar em RAM)

- H1: o epílogo é alcançado com o Raguna parado (animação idle recompondo a matriz) — validar com watchpoint Z2 em `ent+0x0C` (TASK 7, Teste A).
- H2: o delta absoluto não quebra quando o jogo recompor a matriz entre frames com o mesmo dx — o mecanismo R2 corrige por construção, mas validar (Teste B, série dx=0/100/200).
- H3: o filtro não gera falso positivo com outra entidade cujo `r4-r5 == 0x68` — o par de checagens (r3==*(r5+0x30)) reduz muito a chance; validar no Teste D.
