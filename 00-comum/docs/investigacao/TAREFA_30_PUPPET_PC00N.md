# Tarefa 30 — Puppet com o modelo do Raguna (PC00N), parado (21/12/2026)

## Objetivo

O puppet do slot 5 aparece como Bianca (PC05N) porque a classe do slot 5 é
`0x1B`. Para renderizar o Raguna **sem retarget de animação**, basta trocar
os recursos que a classe pede — o ator continua sendo criado pelo caminho
nativo do hook.

## Cadeia estática (fatos, com endereços)

1. `FUN_8007DAE8(slot)` calcula `class_id = b + 0x1B` no case 5
   (`8007dae8_FUN_8007dae8.c:59-61`) → `0x1B` com `b=0`.
2. `FUN_8007DAD4(class_id)` lê o def em `0x803369D8 + class_id*0x18`
   (`01-engenharia-reversa/decomp/decomp_ruf/original/main.dol`,
   offset `0x331AE0 + (VA − 0x803359E0)`):
   - def `0x1B` (slot 5): `{1, 5, idx=0x19, L3=0x0C, 160.0, 50.0}` — mesh PC05N;
   - def `0x04` (jogador): `{0, 0, idx=0, L3=0x02, 160.0, 40.0}` — mesh PC00N.
3. `FUN_8007D13C(idx)` lê a tabela em `0x803509A0`: cada word tem dois u16
   (L1, L2) usados em `FUN_800622F8` como ids dos recursos (L1 = model .bin,
   L2 = .Hvt; `+0xC` do def = L3, o esqueleto).
4. `FUN_800622F8` faz a aquisição L1/L2/L3 e monta o ator; os callbacks de
   desenho (`0x8007C164`) e o resto do ciclo são os mesmos para qualquer
   classe de personagem.

## Tarefa 31 (21/12/2026) — Endurecimento offline (sem execucao real)

Auditoria e correcao de `puppet_modelo_pc00n.py` APENAS offline (testes com
mocks/memoria falsa). Nenhuma escrita no Dolphin nesta tarefa.

### Correcoes aplicadas

1. **Conexao por PID exato:** usa `core/conexao_segura.py`
   (`conectar_com_verificacao`); `--apply` EXIGE `--pid` (rejeitado ANTES de
   qualquer conexao); o PID conectado e reconfirmado (`get_pid()`), abortando
   em divergencia. Sem PID, so `--check`.
2. **Timeout sem sucesso => rollback OBRIGATORIO:** nunca aviso silencioso;
   todas as regioes sao restauradas.
3. **Rollback compensatorio completo:** TODAS as regioes (def_idx, def_l3,
   mailbox) com verificacao INDIVIDUAL, deteccao de conflito e arquivo de
   recuperacao (`*_recuperacao.json`) para regioes pendentes.
4. **Posicao do jogador sem suposicao:** identificacao por word de estado +
   vtable 0x80363E80; NAO supoe pool[0]/pool[7]; NAO tem coordenada fixa de
   fallback; aborta em ambiguidade (operador pode passar `--slot-jogador`).
5. **Confirmacao em niveis separados:** mailbox consumida / novo ator / raiz
   valida / RECURSO PC00N identificado via nome do mesh no no visual (a
   classe permanece 0x1B; raiz nao-nula NAO prova o modelo) + confirmacao
   visual humana (nunca automatica).
6. **Preflight completo antes da 1a escrita:** frame avancando, hook
   injetado, defs 0x1B/0x04, tabela L1/L2 do idx 0, conflito de classe 0x1B
   em outros atores, estado/identidade do slot 5, mailbox zerada, limite de
   atores, posicao do jogador validada.

### BLOQUEIO DE CICLO DE VIDA (obrigatorio)

O teardown nativo e a reutilizacao segura de um ator ativo NAO foram
comprovados (MAPA_CICLO_VIDA: "Reutilizacao/liberacao segura = DESCONHECIDO").
Portanto:

- a ferramenta NAO zera o estado do slot 5 e NAO implementa destruicao
  seguida de nova carga;
- **estado 2 NAO e respawn**: pela ABI confirmada, estado 0 inicia a carga,
  estado 1 nao inicia outra e estado 2 DESTROI o ator (`FUN_800A4500`) e
  retorna;
- `--apply` exige o slot 5 LIVRE (estado 0) e ABORTA nos estados 1 e 2;
- `--apply` permanece BLOQUEADO enquanto a carga/reutilizacao do slot 5 nao
  for comprovada (`REUTILIZACAO_SLOT5_COMPROVADA = False`);
- reset manual do slot ativo NAO e considerado seguro; NAO contornar este
  bloqueio para permitir o spawn.

> **CORRECAO (Tarefa 32):** o texto anterior ("estado 2 -> respawn via
> FUN_800A4260/FUN_800A4500"; "ABORTA se diferente de 0/2") interpretava a
> destruicao nativa como respawn. ver `ABI_FUN_800A4260_CONFIRMADA.md` §2.

### Correcoes no teste (offline)

- stub `MemFalsa`: sobreposicao de regioes resolvida pela regiao MAIS
  ESPECIFICA e, em empate, pela definida por ULTIMO;
- simulacao correta de frame avancando ou pausado;
- teste de PID divergente exercitando efetivamente `conectar_com_verificacao`;
- `--apply` sem PID rejeitado antes de conectar;
- fixture corrigido: estado do slot em `ESTADO_BLOCO_BASE + ESTADO_OFF`,
  nao no inicio do bloco;
- testes de frame parado e de ambiguidade do jogador corrigidos.

### Resultado e estado

- Suite offline local: **499 passed, 0 failed, 16,09 s** (execucao local,
  21/12/2026). Testes offline NAO comprovam funcionamento visual nem
  execucao real no Dolphin.
- **Estado: T30 = caminho estatico identificado (as secoes acima
  permanecem validas como cadeia estatica); T31 = endurecimento offline
  concluido; teardown seguro do slot 5 = PENDENTE; primeira execucao real
  de --apply = NAO REALIZADA; modelo PC00N visivel no puppet = NAO
  CONFIRMADO; pose/animacao replicadas = NAO IMPLEMENTADAS.**

> NOTA HISTORICA: a secao "A operacao" abaixo descreve a linha de trabalho
> ORIGINAL da Tarefa 30, que incluia zerar o estado do slot 5. A Tarefa 31
> substitui esse caminho pelo bloqueio de ciclo de vida descrito acima —
> preservada aqui como registro, NAO como procedimento atual.

## A operação (RAM somente, com backup e rollback) [ORIGINAL T30 — SUPERADA]

| Região | Endereço | De | Para | Efeito |
| --- | --- | --- | --- | --- |
| def idx da classe 0x1B | `0x80336C68` | `0x19` | `0x00` | L1/L2 → `PC00N_model` (id 0) + `PC00N.Hvt` (id 1) |
| def L3 da classe 0x1B | `0x80336C6C` | `0x0C` | `0x02` | esqueleto PC00N (id 2, o do jogador) |
| estado do slot 5 | `0x804866FC + 5*0x34` | atual | 0 | libera o slot (pré-condição do spawn, causa raiz 06/12 §9) |
| mailbox de spawn | `0x80408220` | — | `{1,5,x,y,z}` | hook recria o ator com a classe recalculada |

O def fica em RAM (`.data2` do DOL mapeado); o Gecko não reescreve `.data2`
(só as regiões do code), então a escrita persiste.

## Ferramenta

`00-comum/ferramentas/debug/puppet_modelo_pc00n.py`

- `--check`: leitura completa (def das duas classes, tabela L1/L2, estado,
  raiz, classe no ator, hook, frame, contadores) + plano — sem escrita;
- `--apply --confirm WRITE`: exige `--pid`; preflight completo antes da 1a
  escrita (frame avançando, hook injetado, defs, tabela L1/L2, estado do
  slot 5, mailbox zerada, limite de atores, posição do jogador validada);
  backup único (JSON com sha256 em `00-comum/evidencias/puppet_pc00n/`),
  gravado e RELIDO do disco antes da 1a escrita; aplica as regiões com
  verificação de releitura; dispara a mailbox na posição do jogador (+30 em
  X); espera o respawn com confirmação em níveis separados; em QUALQUER
  falha (incluído timeout sem sucesso) faz rollback OBRIGATÓRIO de todas as
  regiões com verificação individual e gera arquivo de recuperação se algo
  ficar pendente;
- `--rollback <backup> --confirm ROLLBACK`: restaura TODAS as regiões a
  partir do backup JSON (verificação individual por região);
- `--restaurar-def <backup> --confirm WRITE`: restaura somente o def,
  mantendo o ator vivo.

Testes offline: `tests/test_puppet_modelo_pc00n.py` (endereços do def
conferidos contra o `main.dol` local, plano, hash, rollback com stub,
PID divergente, frame pausado, ambiguidade do jogador, `--apply` sem PID).
Suite completa: **499 passed, 0 failed, 16,09 s** (21/12/2026, execução
local; endurecimento T31). Testes offline NÃO comprovam funcionamento
visual nem execução real no Dolphin.

## Verificação esperada após --apply (o que observar) [HIPOTESE — NAO EXECUTADA]

> Esta secao descreve o que SE ESPERAVA observar. A primeira execucao real
> de `--apply` NAO foi realizada; o modelo PC00N visivel no puppet NAO foi
> confirmado.

1. `--check` mostra `class_id_no_ator = 0x1B` e `raiz_visual != 0` com
   `estado_slot5 = 2`;
2. na tela: o puppet aparece **em pé** (dispatcher v4) com o corpo do
   Raguna (PC00N) ao lado do jogador — visualmente distinguível da Bianca;
3. animação: o puppet fica **parado na pose de repouso do PC00N** (o ramo de
   sucesso de `FUN_800F31D8` nunca executa para ele — quadro 0.0, vel
   não-finita; a pose visível vem do caminho de falha/init). Sem retarget,
   ele não anda animado — posição continua sendo dirigida pela mailbox2;
4. risco conhecido (P): o L3=2 é o id de esqueleto usado pelo jogador; se a
   aquisição L3 falhar, o ator pode nascer sem esqueleto — o sintoma seria
   raiz nula ou ator invisível; o rollback restaura tudo.

## Restrições respeitadas

Sem ROM/save; sem hooks/dispatcher alterados; sem abrir/fechar Dolphin;
escritas só com `--confirm WRITE` do operador.

## Correcoes da Tarefa 32 (21/12/2026)

Sem operacao no Dolphin: nenhuma escrita, nenhum spawn, `--apply` nao executado.

### Ciclo de vida (ABI)

- Estado 0 inicia a carga, 1 nao inicia outra, **2 DESTROI o ator**
  (`FUN_800A4500`) e retorna. O preflight agora exige **estado 0** e aborta
  nos estados 1 e 2 com mensagem que explica o significado real.
- `REUTILIZACAO_SLOT5_COMPROVADA = False`: `--apply` aborta antes de qualquer
  escrita. **O que falta para comprovar:** evidencia de que um slot secundario
  liberado pode voltar a carregar o mesmo ator (captura viva de um ciclo
  liberar -> reutilizar, ou documentacao do gerenciador de atores). Nao
  existe no repositorio.

### PID obrigatorio em toda escrita

- `--apply`, `--rollback` e `--restaurar-def` exigem `--pid`; a rejeicao
  acontece **antes** de qualquer conexao.
- Toda escrita usa `core/conexao_segura.conectar(pid)` (hook_pid + get_pid) e
  `main` reconfere `get_pid() == --pid`.
- O backup v2 grava o PID; `restaurar`/`restaurar_def` **bloqueiam** se o PID do
  backup divergir do conectado (override explicito:
  `--permitir-pid-divergente`).

### Rollback com valor esperado

- Backup v2 contem `original`, `esperado` (valor que a operacao deveria gravar,
  inclusive o payload da mailbox), `pid` e `sha256` sobre tudo.
- `_restaurar_regiao`: atual == original -> nao escreve; atual == esperado ->
  restaura o original (verificado); qualquer outro valor -> **conflito**, sem
  sobrescrita, com arquivo de recuperacao.
- Mesma protecao em `--restaurar-def`.

### Significado do rollback (limitacao)

O rollback restaura as **tres regioes de RAM** (def idx, def L3, mailbox). NAO
desfaz o ciclo de vida do ator: se um ator foi criado ou destruido antes da
falha, o resultado e **ESTADO DO ATOR NAO DETERMINADO** e nenhuma limpeza
automatica nao comprovada e tentada.

### Artefatos de teste

- Os 8 `backup_pc00n_*.json` com PID 111 eram falsas evidencias geradas pelos
  testes com memoria falsa e foram removidos da pasta de evidencias.
- Um fixture `autouse` redireciona `EVID` para diretorio temporario: a suite
  nao escreve mais na pasta permanente.

### Suite

`python -m pytest 00-comum/ferramentas/tests -q` -> **510 passed in 13.45s**
(execucao local desta sessao; numero anterior nao reaproveitado).

## Correcoes da Tarefa 33 (21/12/2026) - reconciliacao documental e backup v2

Sem operacao no Dolphin.

- **Documentacao:** os blocos iniciais de `AGENTS.md`,
  `ESTADO_CONSOLIDADO.md` e `INDICE_CONTINUIDADE_IA.md` que ainda descreviam a
  Tarefa 31 ("estado 2 -> respawn", "aborta se != 0/2") foram corrigidos no
  lugar: **estado 2 = DESTRUICAO nativa (FUN_800A4500), NAO respawn**; a
  ferramenta exige estado 0, aborta em 1/2 e `--apply` segue bloqueado.
- **PID interno:** `_validar_pid_backup` nao retorna mais cedo quando
  `permitir_pid_divergente=True` - o PID conectado continua obrigatorio.
  `aplicar`, `restaurar` e `restaurar_def` chamam `_garantir_pid(d, pid)` e
  recusam conexao cujo `get_pid()` difere.
- **Backup v2:** o esquema e validado por conjunto exato de campos (o operador
  `<` de subconjunto proprio mascarava um campo ausente quando havia `versao`)
  e o `sha256` cobre uma representacao JSON canonica de **todos** os campos,
  exceto o proprio hash.
- **Suite:** `python -m pytest 00-comum/ferramentas/tests -q` ->
  **515 passed in 13.36s** (execucao local).

Continua PENDENTE: reutilizacao do slot 5 (DESCONHECIDA), primeira execucao
real de `--apply`, PC00N visivel, pose/animacao.

> **CORRECAO (Tarefa 34):** a interpretacao "estado 2 = destruicao nativa" foi REFUTADA.
> `FUN_800A4500` e um getter (`return pool[slot]`); o despawn real e `FUN_80073390`.
> Ver `TAREFA_34_CICLO_VIDA_SLOT5.md`.
