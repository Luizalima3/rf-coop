# Achados estáticos — Fase A (Rune Factory Frontier, NTSC-U)

Evidências Ghidra/decompilação e validação de build; o teste de RAM do wrapper está registrado em `00-comum/historico/LOG.md`.

| Item | Endereço | Evidência | Confiança |
|---|---|---|---|
| A1 — base final dos bytes de personagem | `0x8007DAF0` (`lis r4,-0x7fb6` = `0x804A0000`), `0x8007DB00` (`subi r4,r4,0x5020` = `0x8049AFE0`), `0x8007DAFC` (`mulli r0,r3,0x38`), `0x8007DB08` (`add r4,r4,r0`), `0x8007DB14/18` (`lbz +0x55/+0x56`) | `r3` = slot; endereço final = `0x8049AFE0 + slot*0x38`; `+0x55` → `0x8049B035 + slot*0x38`, `+0x56` → `0x8049B036 + slot*0x38` | COMPROVADO ESTATICAMENTE |
| A1 — leitura antiga | `0x8049AFB5/B6 + i*0x38` | Não é o endereço calculado pelo assembly; conclusões antigas baseadas nele não valem | COMPROVADO ESTATICAMENTE |
| A2 — papel de `+0x84/88/8C` | `0x800647B4` (`stfs f0,0x84(r30)`), `0x800647B8` (`stfs f1,0x88(r30)`), `0x800647BC` (`stfs f2,0x8c(r30)`) | É **destino** da cópia de `+0x4C/5C/6C` (`lfs` em `0x8006479C/A0/A4`) | COMPROVADO ESTATICAMENTE |
| A2 — espelho em `+0x04/08/0C` | `FUN_8006454C`, caminho em que `FUN_80031CF8` encontra o registro | Nesse caminho, a rotina copia `+0x4C/5C/6C` para `+0x84/88/8C` e também para `+0x04/08/0C`; o wrapper mantém ambos alinhados | COMPROVADO ESTATICAMENTE |
| A2 — outro escritor de `+0x84/88/8C` | `0x8006284C/50/54` e `0x80062890/98/A0`, dentro de `FUN_800625B8` | `stfs` grava diretamente esses campos; logo o valor é escrito por mais de um caminho | COMPROVADO ESTATICAMENTE |
| A2 — origem de `+0x4C/5C/6C` | `0x800645C0/C4/C8` e `0x80064810/14/18` | `f0 = 0x80572550 = 0.0`; são **zerados** em dois pontos de `FUN_8006454C`. Não foi encontrada escrita com valor de posição viva nessa função | COMPROVADO ESTATICAMENTE para o zero; PENDENTE para outra fonte |
| A2 — ordem do wrapper após `FUN_8006454C` | `0x800F35E8` em `FUN_800F35D4` chama `FUN_8006454C`; o retorno segue em `0x800F35EC` | A alteração e a restauração sobreviveram ao restante da rotina e foram lidas em RAM; não houve confirmação visual | RAM VALIDADA; visual PENDENTE |
| A2 — uso posterior | `0x800649B4/BC/C4` | `lfs` de `+0x84/88/8C` alimenta a composição de matriz (`FUN_802337A0`) | COMPROVADO ESTATICAMENTE |
| A3 — cadeia de atualização | `FUN_800938DC` (`vtable+0x10` em `0x80363E90`) → `FUN_800F35D4` → `FUN_8006454C` | `FUN_800F35D4` chama `FUN_8006454C(param_1)` sem filtro | COMPROVADO ESTATICAMENTE |
| A3 — escrita viva | `FUN_800625B8` @ `0x80062890/A0` | Posição vem de `param_1[0x21/22/23]` (= `+0x84/88/8C`) após `FUN_80234380`/`FUN_800629E8` | COMPROVADO ESTATICAMENTE |
| A3 —feed de `FUN_800629E8` | `0x80062A20`/`0x80062A2C` | `FUN_80063D50` e `FUN_80062AF4`; possível ajuste por `vtable+0x64/+0x28` | COMPROVADO ESTATICAMENTE para as chamadas; PENDENTE para o dado original do BSS |
| A3 — ator lógico | `0x804B9DA0` | `FUN_80067984` (727 xrefs) → `FUN_800F2C58` → `FUN_800625B8`; a ligação com o ator do pool ainda não foi demonstrada | FORTE INDÍCIO |
| A4 — ordem de carregamento | `FUN_800A4260` → `FUN_80072D2C` → (`FUN_80073014`, `FUN_80073090`, `FUN_8007310C`) → `FUN_80072F78` → `FUN_800731EC` | `FUN_800A4260` testa estado `0`; `FUN_80072D2C` grava posição/rotação no registro por slot e estado `1`; callbacks põem estado `2` | COMPROVADO ESTATICAMENTE |
| A4 — estado `+0x18 = 2` | `0x80073014`: `(&DAT_804866E4)[slot*0xd] = 2`; `0x800731EC`: `piVar6[6] = 2` | Estado por slot em `DAT_804866E4` (stride `0xD` words); palavra `+0x18` do registro | COMPROVADO ESTATICAMENTE |
| A4 — quem insere nó | `FUN_800731EC` → `FUN_8007B03C(&DAT_8046B7E4, ator)` | `FUN_8007B03C` aloca nó via `FUN_8007AEDC` e grava `ator` em `+8` | COMPROVADO ESTATICAMENTE |
| A4 — quem põe `+0x70` | `FUN_800622F8` (`stw r3,0x70(r31)`), via `+0x48` → `FUN_8013DC80` → `FUN_80093AD4` → `FUN_800F2B5C` | `+0x70` recebe o container recém-criado | COMPROVADO ESTATICAMENTE |
| A4 — ativação/reposicionamento | `FUN_800A4340(slot, &pos)` | Se `ator+0x260 == 0` chama `FUN_80072AC4`; senão grava `+0x84/88/8C` e `+4/8/C` e chama `FUN_800A4490` | COMPROVADO ESTATICAMENTE |
| A4 — call site `FUN_80218760` | `0x8021878C` | `r3 = *(param_9+0x64)`, `r4 = *(param_9+0x68)` (= slot), `r5 = param_10` (= &pos), `r6 = param_11`; em `FUN_80212A74` o slot segue em `r29` e a posição em `r30` | COMPROVADO ESTATICAMENTE |
| A4 — call site `FUN_80212A74` | `0x80212ACC` | `r3 = r29` (slot), `r4 = r30` (&pos) para `FUN_800A4260` | COMPROVADO ESTATICAMENTE |
| A4 — call site `FUN_80213CFC` | `0x80213D78` | `r3 = r29`, `r4 = 9` (slot fixo), `r5 = &r1+0x18` (pos), `r6 = &r1+8` (flag) | COMPROVADO ESTATICAMENTE |

## Resumo em 10 linhas

1. `0x8049B035/36 + slot*0x38` está confirmado pelo assembly em `0x8007DB14/18`.
2. A leitura antiga em `0x8049AFB5/B6` estava errada; descartar conclusões antigas.
3. `+0x84/88/8C` é destino da cópia de `+0x4C/5C/6C` em `0x800647B4..C8`.
4. `+0x84/88/8C` também é escrito diretamente por `FUN_800625B8` em `0x80062890..A0`.
5. `+0x4C/5C/6C` é zerado em `FUN_8006454C`; fonte de posição viva é pendente.
6. O hook antigo na entrada de `FUN_8006454C` podia ser sobrescrito; o wrapper em `0x800F35E8` roda depois dessa função, mas antes do restante de `FUN_800F35D4`.
7. A cadeia de desenho/matriz usa `+0x84/88/8C` como entrada em `0x800649B4..C4`.
8. `FUN_800938DC → FUN_800F35D4 → FUN_8006454C` é o caminho de atualização da entidade.
9. `FUN_800A4260` carrega; `FUN_800731EC` ativa, insere nó e chama `+0x48`.
10. `FUN_800A4340` reposiciona um ator já ativo; os três call sites foram mapeados em `r3..r6`.
