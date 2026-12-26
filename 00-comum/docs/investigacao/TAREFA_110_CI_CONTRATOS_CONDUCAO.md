# T110 — Correção do CI e dos contratos da condução

**Data:** 25/12/2026 · **Tipo:** infraestrutura de testes + documentação de contratos · **Ambiente:** offline (sem Dolphin, sem escrita em RAM/ROM/save)

## 1. Problema

O primeiro workflow de CI (`.github/workflows/testes-offline.yml`, criado após a T108) falhou na **coleta** dos testes: 22 erros, antes de executar qualquer teste. Causas confirmadas contra a árvore:

1. `runs-on: ubuntu-latest`, mas módulos importados na coleta acessam `ctypes.windll` (ex.: `dme_shim/dolphin_memory_engine/__init__.py:41`, `debug/camada_leitura.py:50`) — `AttributeError` no Linux.
2. O workflow instalava somente `pytest`, ignorando `requirements.txt` (numpy) e `capstone` (usado por `test_conducao.py:86`, `test_despawn_guardado.py:82`, `test_despawn_modo0.py:16`).
3. Com a coleta falha, `py_compile` e `git diff --check` não rodaram.

A suíte de 1.212 testes da T108 é um resultado **local**; o CI não a executava. Reprodução local (Windows, Python 3.11.9): `1212 passed in 33.04s` — o problema é exclusivamente de ambiente/dependências, não dos testes.

## 2. Correções aplicadas

| # | Arquivo | Correção |
|---|---|---|
| 1 | `.github/workflows/testes-offline.yml` | `runs-on: windows-latest` (APIs Windows da suíte); instala `requirements.txt` completo; comentário registra o motivo (T110) |
| 2 | `00-comum/ferramentas/requirements.txt` | adicionado `capstone` (faltava; exigido por 3 testes e pelas ferramentas de desmontagem) |
| 3 | `02-implementacao/C-dolphin/ponte-real/endpoint_coop.py` | cabeçalho reescrito: dois modos (`--conducao` = condução delta na AUX; sem = POC histórica de posição absoluta por mailbox2) e propriedade correta dos campos AUX |
| 4 | `README.md` | distingue a POC histórica de mailbox2 da condução delta atual (T92/T93/T96), com os offsets da AUX |
| 5 | `00-comum/historico/HISTORICO_CONTINUIDADE_IA.md` | 5 links Markdown ajustados para `../docs/...` (quebrados desde a movimentação da T109) + nota de cabeçalho atualizada |

## 3. Contrato dos campos AUX (verificado no código, não em documentação)

`AUX_CONDUCAO = 0x8040D200`. Fontes: `ConducaoDelta.atualizar` (endpoint_coop.py:140-193) e `caves_hooks/instalar_conducao_puppet.py:180-209,325-327`.

| Offset | Escrito por | Leitura | Papel |
|---|---|---|---|
| `+0x100` | **endpoint** | cave | vetor delta (`>fff`, com clamp) |
| `+0x110` | **endpoint** | cave | validade (publicada **por último** — validity-last) |
| `+0x114` | **endpoint** | cave | sequência (`u32`) |
| `+0x118` | **cave** | endpoint | flag de consumo (0/1) |
| `+0x11C` | **cave** | endpoint | última sequência consumida |
| `+0x120` | **cave** | endpoint | contador de deltas consumidos |

Semântica desde a **T96**: cada sequência é aplicada **uma única vez** pela cave, mesmo que a validade siga ativa por vários frames. O endpoint publica validity-last (invalida → escreve delta/seq → revalida) e espera a flag confirmar o consumo antes da próxima publicação. O cabeçalho anterior atribuía `+0x118` ao endpoint e repetia o comportamento obsoleto "integra a cada frame".

## 4. Afirmações do diagnóstico externo verificadas contra a árvore

Para evitar que erros do diagnóstico se tornem "fatos" no repositório:

- ✅ **Confirmado:** cabeçalho do endpoint errado (`+0x118` atribuída ao endpoint; integração "a cada frame" obsoleta desde a T96) — corrigido.
- ✅ **Confirmado:** workflow em ubuntu-latest + dependências incompletas — corrigido.
- ✅ **Confirmado:** links do arquivo histórico quebrados após a movimentação da T109 — corrigidos.
- ❌ **Refutado:** "o argumento `--conducao` não é padrão no parser" — o parser o define (`endpoint_coop.py:503`, `store_true`, com guarda de validação em `:520-522`) e o `jogar_casa.py` o passa explicitamente.
- ❌ **Refutado:** comentário "O corpo jogavel e o slot 0 de vtable propria" em `pose_casa.py` — **não existe** na árvore atual (nenhuma ocorrência de "corpo jogavel" no repositório).
- ❌ **Refutado:** índice de continuidade apontando para `historico/...` sem `../` — a linha 17 de `INDICE_CONTINUIDADE_IA.md` já usa `../historico/` (correto desde a T109).

## 5. Validação

- Suíte completa local (Windows, Python 3.11.9): **1212 passed** (33 s), pós-alterações.
- `py_compile` em `endpoint_coop.py` e `pose_casa.py`: OK.
- `git diff --check`: sem erros de whitespace.
- CI: ficará verde (ou não) no primeiro push após este commit; o wheel `dolphin_memory_engine-1.3.1-cp39-abi3-win_amd64` existe no PyPI, cobrindo Python 3.9–3.13 no runner.

### 5.1 Correção pós-push (execução real do CI, 26/12/2026)

O run #2 (windows-latest) ainda falhou — desta vez **no passo da suíte, em 3 s**. Causa raiz descoberta por reprodução em checkout limpo (venv com exatamente as dependências do workflow + clone do repositório):

1. **Ambiente resolvido**: as dependências instalaram em 17 s no runner; a suíte roda com elas (reproduzido localmente em venv limpo: 1212 passed).
2. **Segunda camada, a real**: a suíte lê, na coleta e em runtime, blobs `.bin` contratuais gerados pelas ferramentas do projeto (`despawn_guardado_1/2.bin`, `spawn_call_v8.bin`, `pose_mailbox.bin`, `p2_cave_a/b.bin`, `p2_input_cave.bin`, `p2_puppet_dispatch.bin`, `hook.bin`) que o `.gitignore` (`*.bin`) excluía. Local passava porque os arquivos estavam no disco; em checkout limpo, `FileNotFoundError`. Corrigido versionando os blobs (324 B + 560 B + 248 B + 268 B + 128 B — todos gerados pelas ferramentas, com hash conferível), seguindo o precedente de publicabilidade para auditoria externa já presente no `.gitignore`. `main.dol` e derivados permanecem fora do Git.
3. **Estado esperado do CI**: **1205 passed + 7 skipped** (skips = guardas documentadas de dados proprietários ausentes em checkout limpo: 6 × `main.dol`, 1 × `PC00N.Hvt`) + `py_compile` OK + `git diff --check` OK. Os 1212 locais incluem esses 7, que exigem o executável do jogo presente.
4. Reprodução completa antes do push: clone limpo + venv das dependências do workflow → 1205 passed, 7 skipped.

### 5.2 Resultado observado em 26/12/2026

[Actions 51891540574, job 160433893221](https://github.com/Luizalima3/rf-coop/actions/runs/51891540574/job/160433893221) em `2d91b8b0` terminou com sucesso. Windows, 1.204 aprovados, 8 ignorados, zero falhas em 18,64 s. Compilação Python e verificação de espaços passaram. Os 1.205/7 acima são da reprodução local em clone limpo **com devkitPPC presente na máquina**. No runner, sem devkitPPC, são 1.204/8 — os motivos dos 8 skips constam do log (`-rs`): 6× `main.dol`, 1× `PC00N.Hvt`, 1× devkitPPC. Local com tudo presente: 1.212 passed (confirmado também no run `51898439010`, commit `876c43d3`).

Revisão posterior do workflow, ainda sem execução remota: pytest -rs lista as razões. O diff antigo verificava a árvore de trabalho. Agora um PR usa o ancestral comum e a ponta do PR, push usa o SHA anterior e o atual, criação de referência usa a árvore vazia e disparo manual usa o pai ou a árvore vazia.

## 6. Limites

- Nenhuma validação no Dolphin; nenhum endpoint executado; nenhuma escrita em RAM.
- A identidade do corpo renderizado (slots 0/5/7) permanece **pendente** — nada nesta tarefa altera conclusões técnicas da T108.

## 7. Próximo passo

**T111 — captura correlacionada da cadeia de renderização dos slots 0, 5 e 7** (mesmo frame, raízes/matrizes, objeto submetido ao desenho, parado vs. em movimento, evidência visual). É a investigação que pode destravar a arquitetura do segundo personagem; ataques/itens continuam adiados até lá. Plano de sessão preparado: [`planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md`](../planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md) — somente leitura; execução depende de autorização explícita nesta sessão.
