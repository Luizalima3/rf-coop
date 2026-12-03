# Auditoria Assembly — Cave hook_epilogo_80233864.s

**Data:** 02/12/2026 · Comparacao entre `.s`, binario (184 B) e parecer.

---

## 1. Instrucoes substituidas (CONFIRMADO)

| Endereco | Original | Apos hook |
|---|---|---|
| `0x80233864` | `addi r1,r1,0x40` (3821 0040) | `b 0x80408D00` (481D 549C) |
| `0x80233868` | `blr` | **nao tocado** |

Alcance: `0x80408D00 - 0x80233864 = 0x1D549C` (dentro de 26 bits). CONFIRMADO pelo teste unitario.

---

## 2. B.1 — Delta sobre matriz reconstruida (CONFIRMADO como problema)

Logica implementada (linhas 65-94 do `.s`):
```asm
delta = target - applied
matriz[+0x0C] += delta_x ; applied = target
```
O teste offline (`teste_cave_cenarios_v7.py`) mostrou:

| Cenario | Resultado |
|---|---|
| Matriz persistente, target constante (3 chamadas) | X = 102.00 (aplica uma vez) — PASS |
| **Matriz reconstruida a cada chamada** | X volta a 52.00 — **o deslocamento desaparece** |
| Target variavel (100 → 200) | X = 200 (aplica so a diferenca) — PASS |

**CONFIRMADO:** se `FUN_802337A0` e chamada novamente apos a cave (ex.: outro frame com animacao idle), a matriz e reconstruida e o valor escrito pela cave e perdido. O mecanismo R2 nao corrige isso — ele so evita acumulacao dentro de uma mesma matriz persistente.

---

## 3. B.2 — Preservacao de registradores (INCONSISTENCIA ENCONTRADA)

O parecer (`PARECER_CAVE_EPILOGO_80233864.md`, R5) afirma:
> "Cave salva r11/r12 em **24(r1)/28(r1)** antes de usar e restaura antes do epilogo."

**REFUTADO pelo assembly real:** o arquivo `.s` **nao contem** `stw r11,24(r1)` nem `lwz r11,24(r1)`. A cave usa `r11`, `r12` e `r0` diretamente, sem salvar/restaurar. O binario confirma: os primeiros bytes sao `3D 60 80 40` (`lis r11,0x8040`), `61 6B 82 80` (`ori r11,r11,0x8280`), `81 8B 00 0C` (`lwz r12,0x0C(r11)`) — nenhum store de r11/r12 na pilha.

| Registrador | Uso na cave | Salvamento real | Status |
|---|---|---|---|
| r0 | aux (lwz/stw mailbox) | nenhum | viola R5 |
| r1 | SP | nao modificado (epilogo abre/fecha frame) | OK |
| r3/r4/r5 | usados no filtro, **nao modificados** | desnecessario | OK |
| r11 | ponteiro mailbox | **nenhum** | viola R5 |
| r12 | aux | **nenhum** | viola R5 |
| LR | intacto (sem bl) | desnecessario | OK |
| CTR | intacto (sem mtctr/bctrl) | desnecessario | OK |
| CR | modificado por `cmpwi`/`fcmpu` | nenhum | risco |
| f0 | usado como aux | morto na entrada (confirmado) | OK |
| f13/f14/f15/f31 | nao tocados | — | OK |
| GQR0 | intacto (sem psq_*) | — | OK |
| XER | nao afetado | — | OK |

**Risco:** se o chamador de `FUN_802337A0` (ex.: `FUN_800310EC`) tiver r11/r12 vivos apos o `bctrl`, a cave os corrompe. O parecer reconheceu o risco e props salvamento, mas a implementacao nao o executa. **Correcao sugerida:** adicionar `stw r11,24(r1)/stw r12,28(r1)` no inicio e `lwz` antes do `epilogo` (desde que a frame 0x40 tenha espaco livre — confirmado pelo parecer: cells 24..39 livres). Risco da alteracao: mudanca nos bytes da cave exige recompilacao e novo teste unitario; nao aplicado sem autorizacao.

---

## 4. B.3 — Validacao numerica (NAO ATOMICA — CONFIRMADO)

O `.s` valida cada eixo **individualmente** (linhas 69-71, 80-81, 90-91):
```asm
fcmpu 0,0,0
bne   epilogo     # se NaN, pula — MAS X JA FOI GRAVADO
```
Cenario: X valido, Y = NaN.
1. X e gravado em `+0x0C` (linha 74);
2. Y falha e desvia para o epilogo;
3. Z nao e aplicado.

**Resultado:** dois eixos modificados, um nao — estado parcial. O teste offline com validacao atomica (modelo `Cave`) passou, mas **nao reflete o codigo real**: ele valida todos os eixos antes de gravar, enquanto o `.s` grava eixo por eixo.

**CONFIRMADO:** a cave nao e atomica. Correcao sugerida: mover as tres validacoes (`fcmpu`) para antes de qualquer `stfs`, ou acrescentar verificacao de `isinf` (o `fcmpu` detecta NaN, mas **nao detecta Inf** — comparar `fabs(d) > 1e30`). Nao aplicado sem autorizacao.

---

## 5. B.4 — Reentrancia e multiplas entidades (CONFIRMADO)

- `applied_*` no mailbox e **global** (uma unica copia em `0x80408280`).
- Se duas entidades passarem pelo hook, a segunda ve `applied` da primeira → delta 0 → nao aplica.
- O filtro `r4-r5==0x68` e `r3==*(r5+0x30)` reduz falsos positivos, mas nao identifica entidade por si.
- Troca de cena/recriacao nao reseta `applied` — risco de estado obsoleto.

**CONFIRMADO:** nao ha suporte seguro a multiplas entidades.

---

## 6. Fase E — Seguranca da cave

| Item | Resultado |
|---|---|
| Tamanho real do binario | 184 bytes (CONFIRMADO) |
| Cave em `0x80408D00` | dentro da area reservada (CONFIRMADO) |
| Branch `0x80233864 → cave` | `481D549C`, alcance OK (CONFIRMADO) |
| Bytes originais restauraveis | `38210040` em `0x80233864` (CONFIRMADO) |
| Sem `bl`/`bctrl`/`psq_*` | CONFIRMADO pelo binario |
| Cache I/D | mecanismo de injecao do port nao documentado — DESCONHECIDO |
| Backends Dolphin e port | nao validado nesta missao |

---

## 7. Classificacao

| Achado | Classificacao |
|---|---|
| Ponto de hook e bytes do branch | CONFIRMADO |
| Binario = 184 bytes | CONFIRMADO |
| Parecer afirma salvamento r11/r12 que nao existe | CONFIRMADO (REFUTADA a afirmacao) |
| Cave nao atomica entre eixos | CONFIRMADO |
| Inf nao e validado | CONFIRMADO |
| Estado `applied` global | CONFIRMADO |
| Matriz reconstruida elimina o delta | CONFIRMADO (teste offline) |
| Cave pronta para injecao | **NAO** — 3 correcoes pendentes |
