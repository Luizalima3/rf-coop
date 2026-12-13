# PESQUISA 1 — Auditoria do slot 5 e da classe PC07 (registro)

> **Data do registro:** 13/12/2026 · **Natureza:** registro de pesquisa concluída
> (Tarefas 1–5, somente leitura). Nenhuma escrita em memória, arquivo de jogo ou
> commit de implementação.
> **Nota de fidelidade:** este documento preserva a pesquisa fornecida pelo
> usuário. As conclusões abaixo são as do relatório original; elas **não** foram
> revalidadas nesta sessão de registro.
> **Legenda do projeto:** C = CONFIRMADO · FE = FORTE EVIDÊNCIA · H = HIPÓTESE ·
> R = REFUTADO · P = PENDENTE.

## Estado do Git no momento da pesquisa

- Branch: `main`
- HEAD: `52072e38` ("fase 3")
- Sem alterações locais pendentes.

---

## A. Estado atual

| Questão | Resultado | Evidência |
|---|---|---|
| Slot 5 é criado? | **Sim**, já demonstrado em runtime (06/12) — corpo renderiza, com controle positivo por screenshot do usuário | `DESENHO_RESOLVIDO_06_12.md` §1 |
| Slot 5 é registrado? | **Sim** — nó nativo na lista ligada (`no[1] 0x80489670 → pool5`) quando `limite 0x8046B7EC ≥ 9` antes do spawn | `DESENHO_RESOLVIDO_06_12.md`; `experimento6_resultado.txt` |
| Slot 5 é atualizado? | **Sim** — a lista ligada alimenta o laço `FUN_8006454C`; antes do ajuste de limite: 0 visitas | `experimento6_resultado.txt` |
| Slot 5 chega ao desenho? | **Sim** — callback de desenho `0x8007C164`, idêntico ao do slot do Raguna 1; `FUN_80064B98` visita | `CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md` §8 |
| Mesh corresponde ao Raguna? | **Não** — mesh PC05 (Bianca) em vez de PC07_N_L; classe do slot 5 = `0x1B`, não `0x23` | `CAUSA_RAIZ` §8; regras técnicas §4 |
| Estabilidade comprovada? | **Parcial** — render estável em sessão pontual de 06/12; validação dinâmica de 11/12 confirmou jogo estável (Raguna íntegro, slot 5 livre), mas **nenhum teste de longa duração com 2 corpos** foi executado | `diag_etapa1_dinamico_20261211_165019.json` |

**Regra técnica §3/§4 do estado consolidado:** `pool[5]` não-nulo ≠ ator ativo.
O critério correto de "ativo" é o bloco de estado `0x804866E4 + 5*0x34`
(`+0x18`: 0=livre, 1=criando, 2=ativo) **e** `pool[5]+0x260 == 1`.

## B. Descoberta principal (gargalo real)

O gargalo **não** é mais registro, atualização nem desenho — esses três estão
demonstrados em runtime (com o artifício do limite `0x8046B7EC = 9` + spawn via
mailbox). O gargalo é a **classe do ator**:

- `FUN_8007DAE8(slot)` deriva `class_id` do slot via jump table `0x80350DD0`:
  - slot 5 → `addi r29,r31,0x1B` → classe **`0x1B` (PC05)**;
  - slot 7 → classe **`0x23` (PC07_N_L)**.
- É **código, não dado**: não há como o slot 5 nativo nascer Raguna.
- O caminho "quente" (alterar byte B = `0x8049B14E` de `0x00` para `0x08` já com
  slot ocupado) **falhou**: `FUN_800A4260` não recria ator com estado 2
  (`FUN_800731A8` retorna 0). Testado e revertido em 06/12
  (`teste_classe_pc07_slot5.py`).
- Troca "cold" de mesh/esqueleto em runtime **não é segura**: só mesh → crash
  (`FUN_8003186C`); mesh+esqueleto → frame congelado.
- **Conclusão técnica:** a classe correta (byte B = `0x08` → `0x23`) precisa estar
  aplicada **antes da criação**, a partir de um estado onde o slot 5 esteja livre
  (estado 0).

**Contradição com documentos antigos:** a regra técnica §4 do estado consolidado
registra que a "patch histórica de 2 B em `0x8049B14D`" cobria A e B, mas a classe
PC07 não está aplicada nesta sessão — e o mecanismo efetivo é o **byte B em
`0x8049B14E`** (`FUN_8007dae8` case 5: classe = B + `0x1B`,
`decomp_002.c:18823-18825`).

## C. Evidências

- `CAUSA_RAIZ_SELECAO_CLASSE_PC05_PC07_06_12.md` §1–2: jump table lida do DOL
  (`data5.bin`, offset `0x49D0`), instruções `0x8007DBEC` vs `0x8007DC40`,
  escritores `pool+0xA4/A8/AC` em `FUN_800622F8` (`full_disasm.txt`
  51624–51743).
- Validação ao vivo 06/12 (§8): bytes de entrada, jump table, `+0xA4/A8/AC`,
  estado, mesh e callback lidos com controle positivo nos dois slots.
- `experimento9_r4_resultado.txt` e trace de spawn fino: cadeia
  `FUN_800A4260 → FUN_800731A8 → FUN_80072D2C → FUN_8007DAE8` confirmada.
- Validação dinâmica 11/12: critério de ≥10 amostras/8–10 s, Raguna íntegro,
  slot 5 livre — metodologia de leitura confiável já disponível
  (`diag_etapa1_dinamico.py`).

## D. Contradições encontradas

| Documento/afirmação antiga | Status | Motivo |
|---|---|---|
| `LOG.md` entradas 16/17 (causa = byte `0x02` da tabela; prescrição `0x23 0x00`) | **REFUTADO** | jump table |
| `SESSAO_05_12_SPAWN_SLOT5.md` (verificador `a<3` → `0x23` para todos os slots) | **REFUTADO** | jump table |
| `DESENHO_RESOLVIDO_06_12.md` §3 original (`param_11`/`DAT_804890C8` carregam classe) | **REFUTADO** estaticamente | §5 do próprio doc já registra a correção |
| `pool5+0xA4/A8 = 0x1B/0x1B` | **INCORRETO** | valor ao vivo é `0x19/0x19` |
| Doc de 02/12 chamava `0x4E` de "Raguna" | **INCORRETO** | `0x4E` é filtro de lista em `0x80072DA8`, não classe do ator |

## E. Experimento mínimo (read-only, a autorizar)

Procedimento único de observação, usando a metodologia validada em 11/12
(`diag_etapa1_dinamico.py` como base):

1. Carregar savestate com o jogo em campo, P1 preservado, slot 5 livre.
2. Coleta read-only (~30 s, ≥10 amostras): `pool[5]` (`0x804863EC`), bloco de
   estado `0x804866E4+5*0x34` (`+0x18`), `pool5+0x260`, byte B `0x8049B14E`,
   contador `0x8046B7EC` e — se um spawn nativo/assistido ocorrer —
   `ent+0x38` (string da mesh) e `pool5+0xAC`.
3. **Confirmação:** se após criação com B=`0x08` houver `pool5+0xAC = 0x23`,
   mesh PC07_N_L e dois corpos visíveis com P1 íntegro por ≥60 s sem crash →
   objetivo visual aprovado. Se `+0xAC` permanecer `0x1B`, a hipótese
   "B=`0x08` basta" é **refutada** e a investigação volta para
   `FUN_800731EC`/callbacks.

A criação do segundo corpo exige a intervenção já conhecida (limite 9 +
mailbox), que é **escrita em RAM** — portanto só com autorização explícita,
backup e rollback (procedimento já validado em 06/12).

## F. Correção proposta (menor alteração — NÃO executada)

| # | Alteração | Por quê | Risco P1 | Teste | Rollback |
|---|---|---|---|---|---|
| 1 | A partir de savestate com slot 5 livre, setar byte B `0x8049B14E = 0x08` antes de acionar o spawn (limite `0x8046B7EC = 9` + mailbox, procedimento já validado) | A classe só é lida na criação; com slot ocupado nada muda (provado) | **Baixo** — não toca slot 7 nem globals do P1; backup do word original | `pool5+0xAC == 0x23`, mesh PC07_N_L, screenshot | Restaurar byte B e limite do backup JSON (já validado) |
| 2 | Se (1) renderizar correto: teste de estabilidade 5–10 min com coleta periódica do estado dos dois atores e frame counter monotônico | Estabilidade ainda não comprovada com 2 corpos | Nenhum (read-only) | 0 retrocessos de frame, ambos `+0x260=1`, P1 responsivo | Desfazer savestate |

Não foi proposto `memcpy` de entidade nem troca de mesh em runtime — ambos já
demonstrados inseguros.

## G. Critérios de aprovação do objetivo visual

- Dois Ragunas visíveis simultaneamente (screenshot + duas entradas na lista de atores).
- Ambos com mesh PC07_N_L (`ent+0x38` de ambos apontando para a mesma classe de mesh).
- Ambos com `+0x260 = 1` e visitados por `FUN_8006454C`/`FUN_80064B98` continuamente.
- ≥5–10 min sem crash/congelamento, frame counter monotônico.
- P1 íntegro: slot 7/ator original com estado, posição e recursos inalterados.
- Evidência reproduzível no Dolphin (JSON + screenshot, procedimento documentado).

---

## Classificação do registro

| Afirmação | Classificação |
|---|---|
| Registro/update/desenho do slot 5 já demonstrados em runtime | **FE** (evidência histórica do projeto) |
| Classe do slot 5 é `0x1B` (PC05) por jump table | **C** (relatório de 06/12 com validação ao vivo) |
| Byte B `0x8049B14E` é o mecanismo efetivo | **C** |
| "B=`0x08` basta para nascer PC07" | **H** — a ser confirmada pelo experimento E |
| Estabilidade de 2 corpos por 5–10 min | **P** |
| Associação Player Object ↔ ator visual | **P** (auditorias de 12/12) |
