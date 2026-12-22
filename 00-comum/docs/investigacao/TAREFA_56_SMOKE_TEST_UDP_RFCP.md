# TAREFA 56 — SMOKE TEST BIDIRECIONAL UDP RFCP

> 22/12/2026. Instrumento de validação de transporte local, sem Dolphin e sem
> DME. Não conecta a jogo, não abre processo, não toca em save/perfis e não
> escreve na mailbox. Evidência do teste é sintetizada localmente, não prova
> funcionamento de rede entre Dolphins nem qualidade visual.

## Entrega

Novo `02-implementacao/C-dolphin/ponte-real/teste_loopback_rfcp.py`, executável
independentemente do diretório corrente, que cria dois sockets UDP IPv4 em
`127.0.0.1` e portas efêmeras, forma datagramas com o protocolo RFCP v1 e os
troca nos dois sentidos. Cada pacote passa pelo receptor real (`Receptor`), com
verificação de endereço/porta de origem, jogador remoto, sequência, posição XYZ
e contagem por sentido. Fecha sempre os sockets no `finally`.

A ferramenta é explícita: só usa rede loopback, não importa `SessaoLeitura`, DME
ou `endpoint_coop`, e seu código não contém operações de memória do jogo. Limites
para repetibilidade: 1 a 100.000 datagramas por sentido, sequência u32 e timeout
finito (0 < timeout <= 30 s). O output JSON inclui contagens, endereços locais,
faixa de seq, indicador de rollover e duração. Qualquer timeout, origem errada,
rejeição de pacote ou dado inconsistente termina com código 1.

## Evidência executada

Comando:

```powershell
python 02-implementacao/C-dolphin/ponte-real/teste_loopback_rfcp.py --amostras 5000 --seq-inicial 0xfffffffe
```

Resultado executado: **10.000 datagramas enviados**, 5.000 aceitos em cada lado,
`0xFFFFFFFE -> 4997`, rollover observado, sem rejeições/falhas. A duração é medida
e impressa no JSON de cada execução. Isso exercita a camada de socket UDP real e
o formato RFCP, não somente uma fila mockada.

## Testes e limites

- Suíte `python -m pytest 00-comum/ferramentas/tests -q`: **682 passed** na
  execução final pré-commit.
- Testes acrescentados: 64 datagramas bidirecionais, rollover real no loopback,
  e rejeição de argumentos inválidos antes de abrir sockets. Reexecutado também o
  smoke prolongado de 5.000 pacotes por sentido após a suíte.
- `py_compile` do smoke test: OK.
- Não foram testados perda, jitter/reordenação de rede, firewall/LAN, dois
  endpoints completos, leitura de posições do Dolphin, puppet ou mailbox.
- Um próximo teste em jogo continua exigindo ambiente e autorização para os
  endpoints Memory-Sync, que escrevem na mailbox2.

## Consolidação

Código, testes e documentação foram consolidados no commit local
`test(net): add bidirectional RFCP loopback smoke test`. Commit verificado após
a criação; nenhum push. **[RECONCILIADO NA T57]** O commit `301f622b` está
publicado em `origin/main` (verificado por `git fetch origin main` em 22/12);
a frase "nenhum push" descrevia o momento da escrita, não o estado atual.
A regra de
segurança permanece: nenhuma operação em jogo foi realizada nesta tarefa;
`REUTILIZACAO_SLOT5_COMPROVADA` e o bloqueio de `--apply` não foram alterados.
