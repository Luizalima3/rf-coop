# Decisão sobre o pool de cena — 06/12/2026

> **CORREÇÃO 13/12/2026:** a varredura de "todas as offsets 0..0x8C" das entradas
> usou a região errada (os campos ficam em cena+0x7A4+i*0x8C). A exclusão dos
> personagens do pool é **PENDENTE**, não confirmada. Ver
> `REVISAO_POOL_CENA_0x8C_E_CALLBACK_B1A8.md`. O texto abaixo é histórico.

**Status:** H1 CONFIRMADO; pool de cena `0x8046D8C8` REFUTADO como elo dos
personagens.
**Evidências:** `experimento_h1h2_resultado.txt` e
`experimento_pool_resultado.txt` (em `00-comum/docs/`).

---

## 1. Experimento 1 — despachante (H1 vs H2)

**Evidência:** 40 hits do bp `0x80031878` (bctrl do despachante
`FUN_800318A8`) amostrados via GDB stub com o Raguna 2 ativo
(`pool[5] = 0x929E8CE0`, estados 1→2, raiz `0x92A07FC0`).

| Observação | Valor |
| --- | --- |
| `r3` (raiz) em TODOS os hits | `0x91DB3CE0` (raiz global) |
| `r4` (entidade) | `0x91DB3E38 → 0x91DB5F08` (stride 0xC8) |
| `r3 == 0x92A07FC0` | **NUNCA** |
| `r4 == 0x92A0B318` | **NUNCA** |

**DECISÃO: H1 CONFIRMADO.** O despachante nunca visita a raiz do Raguna 2.
A raiz global `0x91DB3CE0` percorre uma lista de **outras entidades** com
stride 0xC8 — nem a entidade nem a raiz do Raguna 1 aparecem lá
(varredura de `0x91DB0000-0x91E00000` por refs a `0x92A05990`,
`0x92A0B318`, `0x92A020C0`, `0x92A07FC0`, `0x929EA3A0`, `0x929E8CE0`:
**zero resultados**).

## 2. Experimento 2 — pool de esqueleto (FUN_80089454)

**Evidência:** 3 hits do bp `0x80089470`, sempre `r3 = 0x8046D8C8`,
contador `*(r3+0x2288) = 14`. Varredura completa das 14 entradas
(stride 0x8C, todas as offsets 0..0x8C): **zero refs** às entidades/
raízes dos Ragunas.

**CONCLUSÃO:** o pool de cena `0x8046D8C8` contém nós de NPC/props
(dump do nó `0x91DBB480`: entidade `0x91CFBD18`, callbacks
`0x8007B158/0x8007BF90`, flags `0x30360200`) — **não** os personagens.
A hipótese de que `FUN_80089454` atualiza o esqueleto dos personagens
está **refutada**.

## 3. Caminho real do desenho dos personagens (novo modelo)

**FATO (leitura de RAM):** a camada 0 da raiz visual do Raguna 1
(`raiz7 = *(pool7+0x70) = 0x92A020C0`, lista `+0x78 {count, array}`)
contém a entidade de desenho `0x92A05990` como 7º item de 8.

O despachante `FUN_800318A8` recebe a raiz global `0x91DB3CE0`, mas os
personagens não estão nessa árvore — então **existe um segundo caminho de
desenho** que percorre as camadas das raízes visuais dos atores
(`raiz+0x78/0x80/0x88`). Quem chama isso ainda não foi identificado.

**Próximo passo único (Experimento 3):** breakpoint GDB em `FUN_800317E0`
(`0x800317e0`) com o Raguna 2 ativo e verificar se `param_1` (r3) é a
raiz do Raguna 1 (`0x92A020C0`) — e se a raiz do Raguna 2 (`0x92A07FC0`)
alguma vez aparece. Se nunca aparecer, descobrir quem popula as camadas
de uma raiz visual nova (chamadores de `FUN_800317e0` via decomp:
15 chamadores documentados no LOG 29/11 FATO 4).

## 4. Como reproduzir (procedimento fixado)

Ver `00-comum/docs/procedimentos/PROCEDIMENTO_ABERTURA_DOLPHIN.md` — boot com
`iniciar_sessao_slot5.ps1` (perfil `02-implementacao/C-dolphin/perfis/
dolphin1`, `-b -s RUFEMV.s05`, modo debug, jogo em janela separada),
retomada do core via `gdb_resume.py`, injeção via `inject_hook.py --apply`,
spawn via mailbox `0x80408220`.
