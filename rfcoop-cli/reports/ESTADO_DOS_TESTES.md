# ESTADO DOS TESTES — RF-Coop CLI

> Gerado automaticamente a partir de `reports/executions/*.json`. Nenhum resultado é inferido de compilação ou de estruturas de memória.

> Última geração: 2026-12-10T13:52:17.923040+00:00

## Resumo (último resultado por teste)

| Resultado | Quantidade |
|---|---:|
| PASS | 8 |
| FAIL | 0 |
| NOT_TESTED | 2 |
| BLOCKED | 9 |
| **TOTAL** | **19** |

## Comprovado (evidência coletada)

> Comprovado aqui significa: comportamento da CLI ou medição realizada. **Não** significa que o segundo Raguna funciona no jogo.

| ID | Categoria | Duração (s) | Motivo / detalhe | Evidências |
|---|---|---:|---|---|
| `address_parsing` | static | 0.000 | sem detalhes adicionais | — |
| `invalid_address` | offline | 0.023 | sem detalhes adicionais | — |
| `json_output` | offline | 2.163 | sem detalhes adicionais | — |
| `no_state_commands` | static | 0.000 | sem detalhes adicionais | — |
| `parser_args` | offline | 0.162 | sem detalhes adicionais | — |
| `value_formatting` | static | 0.000 | sem detalhes adicionais | — |
| `write_protection` | static | 0.000 | sem detalhes adicionais | — |

## Falhou (com evidência)

_Nenhum registro._

## Não testado

| ID | Categoria | Duração (s) | Motivo / detalhe | Evidências |
|---|---|---:|---|---|
| `hook_install_plan` | functional | 0.000 | Plano de hook gerado; nada foi gravado. Requer autorização humana específica. | — |
| `second_entity` | functional | 0.000 | Segundo Raguna não validado: exige spawn, controle físico, movimento independente e estados independentes observados no jogo. Compilação/estruturas NÃO comprovam funcionamento. | — |

## Depende de intervenção humana / ambiente

| ID | Categoria | Duração (s) | Motivo / detalhe | Evidências |
|---|---|---:|---|---|
| `channel0_input` | integration | 0.000 | Leitura indisponível; jogo/controle não verificado. Controle físico (Wiimote 2 / Porta 2) necessário para validar input do P2. | — |
| `channel1_input` | integration | 0.000 | Leitura indisponível; jogo/controle não verificado. Controle físico (Wiimote 2 / Porta 2) necessário para validar input do P2. | — |
| `controller_hook` | integration | 0.000 | Sem leitura ativa; ponteiro não verificado | — |
| `dolphin_connection` | integration | 2.122 | Dolphin não está rodando ou dme indisponível — nenhuma conexão foi simulada | — |
| `entity_pool` | integration | 0.000 | Sem leitura ativa; pool não verificado | — |
| `frame_advancing` | dynamic | 0.000 | Sem leitura ativa; avanço de frame não medido | — |
| `hook_install` | functional | 0.000 | Instalação bloqueada: Operação 'hook_install' exige autorização humana por documento. Modelo: # AUTHORIZATION operation: ram_write description: descrição clara e completa da alteração addresses: - 0x80408A00 original_bytes: {"0x80408A00": "00 00 00 00"} proposed_bytes: {"0x80408A00": "38 60 00 01"} risks: crash, corrupção de save, desync revert_procedure: restaurar savestate anterior; descrever passo a passo authorized_by: NOME DO RESPONSÁVEL authorized_at: 2026-01-01T00:00:00Z . Revisar endereço, dumpar bytes originais, redigir AUTHORIZATION.md com descrição/riscos/reversão e obter aprovação explícita antes de qualquer alteração. | — |
| `memory_read` | integration | 0.000 | Sem anexação de leitura — leitura não simulada | — |
| `stability` | dynamic | 0.000 | Sem anexação de leitura / jogo carregado — nada foi medido | — |

## Investigado (sem validação dinâmica)

- Endereços de investigação (`CH0`, `CH1`, frame counter, pool de entidades) são referências documentadas, não garantias de validade em qualquer estado do jogo. Consulte `docs/INTEGRACAO_DOLPHIN.md`.
- Funções consultadas via `rfcoop ghidra function` são dados de exportações estáticas do Ghidra; não provam comportamento em execução.
- Offsets de botões/estruturas não comprovados não são inventados pela CLI.

## Implementado (ferramenta, não o gameplay)

- CLI `rfcoop` com grupos `dolphin`, `memory`, `ghidra`, `build`, `test`, `doctor`, `report`.
- Leitura de memória, watch/CSV, snapshots e comparação; build PowerPC; Ghidra por exportações.
- Política de segurança somente-leitura; ver `docs/SEGURANCA.md`.

| Build | Resultado | Evidência |
|---|---|---|
| `build_compile` | PASS | rfcoop_p2_module.elf, rfcoop_p2_module.bin, rfcoop_p2_module.map, rfcoop_p2_module.disasm |

> **Aviso obrigatório:** a existência desta CLI, a compilação de um módulo ou a presença de estruturas de memória **não** comprovam que o segundo Raguna funciona. Os gates oficiais do projeto permanecem inalterados até validação dinâmica com controle físico e jogo carregado.

## Gates oficiais (inalterados por esta ferramenta)

```python
FRAME_HOOK_DISPATCHER_LINK_CONFIRMED = False
CTRL2_NATIVE_INIT_CONFIRMED = False
CHANNEL1_INPUT_CONFIRMED = False
```

