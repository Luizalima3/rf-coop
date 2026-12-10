# Política de Segurança — RF-Coop CLI v0.2.0

## Princípio fundamental

**Leitura permitida por padrão. Escrita bloqueada por padrão. Não existe `--force`.**

A CLI foi desenvolvida em paralelo a outra IA que implementa o segundo personagem. Por isso ela:

- não altera `00-comum/`, `01-engenharia-reversa/`, `02-implementacao/` nem ROM/save/savestate;
- não escreve na RAM do Dolphin;
- não instala hooks ou patches de código;
- não modifica configurações do Dolphin;
- não inicia/pausa/retoma/encerra o emulador.

## Operações permitidas (padrão)

| Categoria | Exemplos |
|---|---|
| Memória | `memory read`, `watch`, `snapshot`, `compare`, `player1`, `player2` |
| Dolphin | `dolphin status`, `processes`, `version`, `config` |
| Ghidra | `status`, `function`, `references`, `symbols`, `export`, `import-exports` |
| Build | `build`, `--verify`, `--disassemble`, `--hash`, `compare` |
| Testes | `test all`, `static`, `offline`, `integration`, `dynamic`, `functional`, `input`, `hook`, `stability` |
| Doctor / relatórios | `doctor`, `report generate`, `report show` |

## Operações bloqueadas (não implementadas)

| Operação | Motivo |
|---|---|
| Escrita na RAM (`ram_write`, `memory_write`) | Corrompe o estado do jogo |
| Instalação de hooks (`hook_install`) | Modifica código em execução |
| Patch DOL / alteração de ISO/RVZ | Modifica binário/ROM permanentemente |
| Modificação de saves/savestates | Perda de progresso |
| Exclusão de backups | Perda irreversível |
| Alteração de configuração do Dolphin | Quebra o ambiente de teste |
| Comando que altere o estado do jogo | Interfere com a outra IA e com a validação |

`rfcoop_cli/safety.py` implementa `ALLOWED_OPERATIONS`, `BLOCKED_OPERATIONS`, `check_allowed()` e `guard_write()`. Qualquer tentativa de escrita levanta `SafetyError`. Não há parâmetro `--force` em nenhum comando (teste `no_force_override_exists`).

## Anexação de leitura x hook de código

`dme.hook()` é necessário para ler memória e é uma **anexação de leitura ao processo**, sem injeção de código. Está documentado em `INTEGRACAO_DOLPHIN.md` e é chamado somente por comandos de leitura, nunca por `dolphin status`, `doctor` ou testes que não possuem leitura disponível.

## Dry-run e autorização humana

`rfcoop test hook` é **dry-run por padrão**:

```text
$ rfcoop test hook
hook_install_plan | NOT_TESTED | Somente planejado: nada foi gravado...
```

O plano (`hook_installation_plan()`) contém: descrição, endereços, bytes originais marcados como **DESCONHECIDO**, bytes propostos não definidos, riscos (crash, corrupção, desync), procedimento de reversão (restaurar savestate fora da CLI) e a exigência de autorização humana.

`--no-dry-run` **não** é um `--force`: ele exige um documento de autorização válido e, ainda assim, **não executa** a instalação (a CLI não implementa injeção). O resultado é `BLOCKED` com explicação.

### Documento de autorização

Modelo em `safety.authorization_template()`; campos obrigatórios:

- `operation` — nome da operação invasiva;
- `description` — descrição completa da alteração;
- `addresses` — endereços exatos;
- `original_bytes` / `proposed_bytes` — mapas endereço → hex;
- `risks` — riscos (crash, corrupção, desync);
- `revert_procedure` — reversão passo a passo;
- `authorized_by` — responsável;
- `authorized_at` — data/hora.

`require_authorization()` valida esses campos e que a operação declarada corresponde à solicitada. Nenhuma escrita é realizada mesmo após validação.

## Auditabilidade

- `reports/logs/audit.log` — JSON Lines com `ts`, `op`, campos relevantes.
- `reports/executions/*.json` — um registro por execução (id, timestamp, Dolphin/estado, endereços, valores, duração, resultado, motivo, evidências).
- `reports/summaries/historico.csv` — índice CSV das execuções.
- `reports/ESTADO_DOS_TESTES.md` — consolidação honesta.

## Validação de entrada

- Endereços: hex (`0x...`), decimal ou aliases conhecidos; faixa `0x80000000..0x817FFFFF`.
- Tamanho de leitura: `1..4096` bytes.
- Endereços inválidos retornam exit 1 e JSON `{"error": "invalid_address"}`.
- Snapshots inválidos/missing retornam `snapshot_not_found` / `invalid_snapshot_json`.

## Checklist para novas funcionalidades

- [ ] A operação é somente-leitura? → permitida.
- [ ] Escreve memória, DOL, ISO, save ou config? → **bloquear**.
- [ ] Introduz `--force`? → **proibido**.
- [ ] Exige Dolphin/controle? → reportar `BLOCKED`/`NOT TESTED`, nunca simular PASS.
- [ ] Teste cobre o caso de falha? → obrigatório.
