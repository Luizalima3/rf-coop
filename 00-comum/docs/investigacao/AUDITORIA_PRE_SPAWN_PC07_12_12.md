# AUDITORIA PRÉ-SPAWN PC07 (12/12/2026) — Slot 5 preparado para spawn nativo da Bianca?

> **Modo:** exclusivamente estático + simulação offline. **Nenhuma escrita no Dolphin.**
> A única conexão ao emulador nesta rodada foi uma **tentativa de leitura** via
> `leitura_pre_spawn_pc07.py`, que retornou **BLOCKED** (DME status=2, jogo/emulador
> não disponível) — comportamento correto e esperado do procedimento.
> **Fontes:** decomp `decomp_ruf/functions/`, disassembly Capstone
> (`00-comum/logs/exp_*_12_12.txt`), suíte offline
> `00-comum/ferramentas/testes/teste_auditoria_pre_spawn_12_12.py`
> (log: `00-comum/logs/teste_auditoria_pre_spawn_12_12.txt`).

---

## A. DESCOBERTAS CONFIRMADAS COM EVIDÊNCIA

### A1. Correção crítica: endereço do byte de classificação

| Item | Valor correto | Observação |
| --- | --- | --- |
| byte `a` do slot 5 | `0x8049B035 + 5*0x38 = 0x8049B145` | lido por `FUN_8007DAE8` (uVar4) |
| **byte `b` do slot 5** | **`0x8049B036 + 5*0x38 = 0x8049B14E`** | lido por `FUN_8007DAE8` (uVar5); **é este byte que define a classe no case 5** (`uVar4 = uVar5 + 0x1B`) |
| Patch do mod (10/12) | escreveu **2 bytes** `00 08` a partir de `0x8049B14D` | manifesto: `"addr": "0x8049B14D", "size": 2` ⇒ cobre `0x8049B14D`(a?) e `0x8049B14E`(b). Alguns scripts citam `0x8049B14D` como "byte b" — o offset exato dentro do stride é `+1` do byte `a` |

⚠️ **Implicação:** documentação anterior citava `0x8049B14D` como byte da classe. O
cálculo exato mostra que o byte decisivo é `0x8049B14E`; a patch de 2 bytes cobriu
os dois, por isso funcionou. O procedimento de leitura valida `0x8049B14E`.

### A2. Reuse-path — comporta-se como modelo, MAS o bloqueio é mais grave (e a mitigação, diferente)

Confirmado com os decompilados completos de `FUN_800580A0/583C8/58DEC`:

| Loader | Condição de "novo" | O que faz quando "já presente" |
| --- | --- | --- |
| L1 `FUN_800580A0` | recurso **ausente** da lista `0x80469958` | `entry->0x18 += 1` e **retorna 0** |
| L2 `FUN_800583C8` | handle do registro == **-1** | `reg+0x20 += 1` e retorna **False** |
| L3 `FUN_80058DEC` | contador `reg+0x0C` chega a **< 2** (1º uso) | `reg+0x0C += 1` e retorna **False** |

Em `FUN_80072D2C`, o retorno 0/False do L1 faz o código pular **direto** para
`principal = 2`, **sem iniciar L2/L3**. Como `FUN_800731EC` exige
`principal==1 && subs==2/2/2`, **o construtor de spawn nunca dispara** nesse caso.

**Correção à rodada anterior:** a mitigação "pré-marcar subestados=2" **não basta**
(principal já estaria 2). A mitigação válida é pré-gravar `principal=1` +
`subs=2/2/2` (equivale a pular a fase de carga) — ou garantir que **nenhum** dos
recursos do PC07 esteja previamente em `0x80469958`. Demonstrado pelos testes
`reuse_principal2_bloqueia_finalize` e `mitigacao_principal1` (Grupo B).

**Cenários simulados** (simulação fiel do código, 52/52 PASS):

- (A) 3 recursos novos → principal 1 → subs 1/1/1 → callbacks → 2/2/2 → **finalize OK**
- (B) 3 presentes → principal 2 direto, subs 0/0/0 → **finalize NUNCA**
- (C) só L1 presente → igual (B) (o L2/L3 nem são consultados)
- (D) L1 novo, L2 já usado → subs (1, 0, _) → finalize **nunca** (sub2 nunca vira 2)
- (E) L1/L2 novos, L3 já usado → finalize **nunca** (sub3 nunca vira 2)
- Conclusão: **basta UM recurso já carregado** para travar; o mais provável é o L1
  (modelo/arquivo principal), compartilhado com Raguna se o id coincidir.

### A3. Classificação consultada em TODAS as fases

`FUN_8007DAE8(slot)` é chamada por: `FUN_80072D2C` (1×), callbacks
(`FUN_80073014/80073090/8007310C`, 1× cada) e `FUN_800731EC` (1×). A classe pode
mudar **entre** o início da carga e o finalize se alguém alterar o byte — não
mudar durante o spawn. A classe alimenta: `FUN_8007DAD4(class)` = `class*0x18 -
0x7FCC9628` (tabela de defs), modelo `ushort(def+8)`, textura `ushort(def+2)`,
recurso 3 `int(def+0xC)`, subclasse `def+4`, e 12 subcomponentes em
`FUN_80093AD4`. Tudo é derivado do id da classe ⇒ o objeto "classe Raguna"
recebe PC07 **sem inconsistência estrutural** (mesma vtable/ctor; os dados
específicos vêm da tabela de defs).

### A4. Despawn e reutilização (`FUN_80073390` + `vtable+0x18`)

- Destruído: entidades dependentes (`FUN_80074BC0`: lista `0x8046ADC4`, campo
  `+0x27==slot`), nó da lista de atores, raiz `+0x268` (`FUN_800CF790`), recursos
  (decremento via `FUN_80057C10`/`FUN_80058F78` com modo 1), campos do bloco
  (`FUN_80073544` zera **12 campos**, incluindo principal).
- Permanece: o objeto em si (`pool[5]` **não é zerado**), vtable, campos base.
- `+0x260`: **não é zerado explicitamente** por `FUN_80073390` — é zerado
  indiretamente? Não localizado no despawn; **PENDENTE** (precisa do corpo de
  `FUN_8013E23C`/`FUN_80093A5C`, chamados pelo destrutor `vtable+0x18`). Sem
  essa prova, **não afirmar** que o slot despawnado está pronto para re-spawn
  imediato sem verificação.
- Risco de duplicação de nós: nenhum (`FUN_8007B0F4` antes de inserir).
- Ponteiro pendente: nós removidos voltam à free-list com `ator` ainda escrito
  (nó reutilizado é regravado na inserção) — seguro.

### A5. Lista de atores — offsets do nó

**Correção:** nó = `[next(+0), prev(+4), ator(+8)]`. A auditoria anterior
(A6 do 11/12) descreveu `[next(+0), ?, ator(+8)]` — o campo `+4` é **prev**
(dupla ligação, confirmado por `FUN_8007AFF0` que usa `param_2[1]` como prev e
`*param_2` como next). Contagem: `header+8` (incrementado em `FUN_8007AEDC`,
decrementado em `FUN_8007AFCC`, que também chama `FUN_8007AE84` quando zera).
Remoção = **`FUN_8007AFF0`** (chamada por `FUN_80073390`).

### A6. Spawn × segundo controlador

- O spawn **não atribui controlador**: `FUN_80072D2C`/`FUN_800731EC`/`FUN_80093AD4`
  não consultam `DAT_805711C0` nem `ctrl[1]`.
- Campo que identifica jogador: **não identificado** no ctor de spawn
  (`+0x25C` = subclasse da def, não jogador). PENDENTE — provável que o controle
  seja resolvido pela camada de update (quem lê input e escreve comandos no ator),
  não na criação.
- Associação controlador↔ator: ainda não comprovada. `FUN_8007E64C(ator)` é o
  melhor candidato (usa manager+índice). Lista priorizada para próxima rodada:
  1. `FUN_8007E64C` — quem chama, com quais atores, efeito no manager
  2. `FUN_80097DA4` / `FUN_800A4500` — resolução ator↔controlador ativo
  3. `FUN_8009ABD8` — init de ctrl[1] (pré-condições exatas)
  4. `FUN_800A3580` — seleção de índice global (escopo da alternância)
  5. `FUN_8009BF04`/`FUN_8009BF34` — gravação de comandos (fonte do input)
  6. Chamadas indiretas por vtable que leem `manager+0x3314`

### A7. Estado do slot 5 — o que sabemos (estático) e o que falta

| Pergunta | Resposta | Fonte |
| --- | --- | --- |
| Objeto íntegro? | Estrutura esperada confirmada estaticamente (0xB34, ctor completo) | decomp + asm |
| Ponteiro válido? | **Desconhecido agora** — última medição (10/12) = 0 após rollback; precisa de leitura | RELATORIO_SESSAO_20261210 |
| Vtable? | `0x80363E80` esperada (se o objeto não foi corrompido) | TABELA_33 |
| `+0x260`? | Esperado 0 (nunca completou spawn / rollback) | gate de FUN_80093AD4 |
| Raiz `+0x268`? | Deve ser 0 ⇔ `+0x260`==0 | coerência |
| Bloco/fase? | Última medição: 0 (livre), subs 0/0/0 | medição 10/12 |
| Classe? | Deve ser 0x23 (byte b=0x08 em 0x8049B14E) | patch validada |
| Limite? | Precisa ser > count (base nativa 7 − vassoura; mod usava 9) | FUN_80072D2C |

**Condições completas para autorizar o teste dinâmico** (todas verificáveis pela
ferramenta de leitura): pool[5]≠0 e alinhado; vtable ok; principal==0 e subs 0/0/0;
`+0x260`==0 e `+0x268`==0; classe 0x23; limite > count; Raguna intacto (vtable,
`+0x260`=1, principal=2, na lista); sem nó duplicado; frame counter avançando;
**recursos do PC07 ausentes de `0x80469958`** (id = `ushort(def[0x23]+8)` —
verificar o id na leitura; se presente, aplicar mitigação do principal=1).

---

## B. CORREÇÕES A INTERPRETAÇÕES ANTERIORES

| Antes | Agora | Prova |
| --- | --- | --- |
| Byte da classe do slot 5 = `0x8049B14D` | **`0x8049B14E`** (`0x8049B036+5*0x38`); patch de 2 bytes cobria ambos | `FUN_8007dae8` decomp (uVar5 = `&DAT_8049b036[slot*0x38]`) |
| Mitigação do reuse-path = pré-marcar subs=2 | **Insuficiente**: principal vai a 2 e bloqueia o finalize; mitigação correta = principal=1 + subs 2/2/2, ou garantir recursos ausentes | testes Grupo B |
| Nó da lista = `[next, ?, ator]` | Nó = `[next(+0), prev(+4), ator(+8)]` (duplamente ligado) | `FUN_8007aff0` decomp |
| "Reuse-path: apenas L1 importa" | L2 e L3 têm condições próprias de "novo" (-1 e <2) e podem travar independentemente | decomp 800583C8/80058DEC |
| Despawn deixa slot pronto | `+0x260` pós-despawn não provado (destrutor `FUN_8013E23C`/`FUN_80093A5C` não auditados) | PENDENTE |

## C. TESTES (offline, sem Dolphin)

| Grupo | Total | PASS | FAIL | BLOCKED |
| --- | ---: | ---: | ---: | ---: |
| A — Integridade do slot | 12 | 12 | 0 | 0 |
| B — Máquina de estados | 14 | 14 | 0 | 0 |
| C — Recursos | 10 | 10 | 0 | 0 |
| D — Lista de atores | 10 | 10 | 0 | 0 |
| E — Classificação | 5 | 5 | 0 | 0 |
| F — Não regressão | 2 | 2 | 0 | 0 |
| **Total** | **53** | **53** | **0** | **0** |

Comando: `python 00-comum/ferramentas/testes/teste_auditoria_pre_spawn_12_12.py`
Log: `00-comum/logs/teste_auditoria_pre_spawn_12_12.txt`
Leitura preparatória: `python 00-comum/ferramentas/debug/leitura_pre_spawn_pc07.py`
→ status atual: **BLOCKED** (DME indisponível nesta sessão — esperado; reexecutar
com o jogo aberto).

## D. SEGURANÇA

- ❌ Nenhuma escrita na RAM do Dolphin (a única chamada DME falhou na conexão; `leitura_pre_spawn_pc07.py` contém **zero** operações de escrita).
- ❌ Nenhum spawn, hook, patch ou alteração de savestate/controller/dispatcher.
- ✅ Todos os testes rodam em memória Python pura; nenhum importa DME.

## E. PRÓXIMA AÇÃO (a menor que destrava)

Rodar `leitura_pre_spawn_pc07.py` com o Dolphin aberto no savestate limpo.
Se veredicto = `PRONTO_PARA_SPAWN` (e os recursos do PC07 ausentes da tabela),
o slot 5 estará caracterizado e o protocolo do
`PLANO_TESTE_SPAWN_PC07.md` poderá ser solicitado.

## F. ARQUIVOS

- `00-comum/docs/investigacao/AUDITORIA_PRE_SPAWN_PC07_12_12.md` (este)
- `00-comum/ferramentas/testes/teste_auditoria_pre_spawn_12_12.py` (novo)
- `00-comum/ferramentas/debug/leitura_pre_spawn_pc07.py` (novo, READ-ONLY)
- `00-comum/logs/teste_auditoria_pre_spawn_12_12.txt` (novo)
