# TAREFA 77 - MONITOR DE TRANSICAO E CICLO DE VIDA DO PUPPET (offline)

> Data: 23/12/2026. Base: `3ecc6bb6` (T76). Legenda: C = confirmado estaticamente · D = confirmado dinamicamente · H = hipotese · P = pendente · R = refutado.
> Trabalho offline: nenhum Dolphin estava aberto no momento (`Get-Process` vazio). Nenhuma escrita no jogo.

## 1. Ponto de partida (T76, D)
- Despawn natural em modo 0 medido: `2/2/1 -> 1/1/0`, L1/L2 do Player preservados, L3 liberado (4792 amostras, 0 erros).
- Reconstrucao (`1/1/0 -> 2/2/1`) e repeticao estavel: **P**. `REUTILIZACAO_SLOT5_COMPROVADA` continua **False**.
- A parada na transicao tambem ocorreu SEM puppet e SEM patch B; no controle limpo retomou apos ~57 s. Logo, nao ha evidencia de que o modo 0 cause o travamento - e um problema de transicao/ambiente.
- A cave de spawn ancorada em `vtable+0x4C` funcionou; `+0x0C` nao era chamada naquela cena (R).

## 2. Frente 1 - incerteza da transicao
Novo `debugger_dolphin/monitorar_transicao.py` (SOMENTE LEITURA):

| Situacao | Rotulo |
|---|---|
| frame avancou | `CARREGANDO` |
| frame parado, emulacao pausada (`--pausa-conhecida`) | `PAUSADO` |
| frame parado, CPU do processo avanca | `ATIVO_SEM_FRAME` (carregando/ocupado) |
| frame parado, CPU ~0, janela responde | `NUCLEO_BLOQUEADO` |
| janela nao responde (`IsHungAppWindow`) | `TRAVADO_SO` |
| DME/frame ilegivel | `SEM_CONEXAO` |

- Coleta por amostra: frame (`0x80570FF4`), CPU do processo (`GetProcessTimes`), CPU somada das threads (`GetThreadTimes`), janelas de topo do PID (titulo/classe/visibilidade/resposta), tempo sem progresso e classificacao.
- NAO pausa, NAO despausa, NAO carrega savestate, NAO escreve memoria. A captura vai ate `--duracao`; o timeout e documentado e nao interrompe.
- `resumir()` calcula pausas (>= 2 s), retomadas, maior pausa, pausa em curso e veredito (`TRANSICAO_LENTA` quando retomou depois de >= 57 s; `EM_ANDAMENTO` quando a pausa longa ainda corre; `TRAVADO_SO`/`NUCLEO_BLOQUEADO`/`PAUSADO`).
- Teste real no proprio processo (Windows) + 16 testes offline de classificacao/resumo.

Uso:
```
python 00-comum/ferramentas/debugger_dolphin/monitorar_transicao.py --pid <PID> \
    --duracao 300 --hz 4 [--pausa-conhecida] [--sem-dme]
```

## 3. Frente 2 - gerenciador de ciclo de vida com epoch
Novo `core/ciclo_vida_puppet.py` (puro, sem Dolphin):

```
AUSENTE -> AGUARDANDO_CENARIO -> SPAWN_NATIVO -> PUPPET_VIVO
        -> DESPAWN_NATURAL -> AUSENTE (geracao += 1)
```

- Transicoes fora da tabela levantam `TransicaoInvalida` e NAO mudam o estado.
- `Evento(geracao, tipo, dados)`; `aceita/aplicar` descartam mensagens de geracao antiga (a bridge so aplica a geracao atual).
- Validadores OPCIONAIS: `validador_vivo(identidade)` e `validador_despawn(contadores)` - a maquina nao inventa leitura; quem le a RAM decide.
- A geracao so muda quando o ciclo FECHA (despawn confirmado), evitando que um pacote atrasado mova um puppet novo.
- 9 testes: ciclo completo, transicao invalida, validadores recusando, evento antigo, evento novo, aborto, tipo desconhecido, regra da bridge.

## 4. Frente 3 - puppet visual x segundo jogador real
Delimitacao registrada, **sem implementacao** nesta tarefa: mesmo com ciclo de vida e epoch resolvidos, o slot 5 continua sendo um NPC visual recebendo dados. Um Raguna autonomo ainda exige controlar idle/andar/correr/direcao e animacao sem IA local, com comportamento independente do jogador local. O caminho do Player Object segue congelado.

## 5. Testes
Suite completa: **876 passed**.

## 6. O que continua P
- Rodar o monitor numa transicao real e decidir se a pausa e lenta, pausa, bloqueio de nucleo ou hang do SO (nenhum Dolphin aberto agora).
- Integrar `MaquinaCicloVida` a bridge/sessao e medir `1/1/0 -> 2/2/1` na reconstrucao.
- Repetir o ciclo sem crescimento; so entao `REUTILIZACAO_SLOT5_COMPROVADA` pode virar True.
