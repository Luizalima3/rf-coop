# T102 — Interpolação V2 por geração (offline)

## Recorte
A interpolação no receptor V2 agora exige que os dois pontos pertençam à mesma cena, mapa, geração de cena e geração de ator do último estado recebido. Se não pertencerem, retorna o último estado, sem misturar posições antigas. A interpolação dentro da mesma geração preserva tipo e metadados V2; o comportamento V1 foi mantido.

Arquivo alterado: `02-implementacao/C-dolphin/ponte-real/protocolo_coop.py`
Testes novos: `00-comum/ferramentas/tests/test_interpolacao_geracao_t102.py`

## Evidência
Antes da correção, três testes de regressão falharam na implementação anterior. Após a correção, 34 testes passaram (0,24 s) com o comando abaixo:

`cd /d "C:\Users\JAN\rf coop\00-comum" && py -3 -m pytest -q ferramentas\tests\test_interpolacao_geracao_t102.py ferramentas\tests\test_endpoint_coop.py`

Os casos incluem mudança independente de geração de cena ou ator, janela antiga, interpolação na mesma geração, V1 e recepção sintética com epoch falso. A execução anterior à correção é uma verificação de regressão, não um gêmeo mutante automatizado separado.

Depois, um caso sintético com `MarcaEpoch` real exercitou o avanço de geração 1 para 2 e a rejeição de pacote antigo com sequência maior. Com T102, `test_epoch_bridge.py` e `test_endpoint_coop.py`, 47 testes passaram em 0,30 s:

`cd /d "C:\Users\JAN\rf coop\00-comum" && py -3 -m pytest -q ferramentas\tests\test_interpolacao_geracao_t102.py ferramentas\tests\test_epoch_bridge.py ferramentas\tests\test_endpoint_coop.py`

A suíte `ferramentas\tests`, executada em `00-comum` com `py -3 -m pytest -q ferramentas\tests`, passou: 1066 testes em 25,40 s.

## Limites e próximos passos
Isto não valida a integração completa do epoch ou do ciclo de vida, a transição no jogo nem a saída da casa desde s04. O modo casa continua restrito; suas proteções de cena não foram alteradas.

Validar a integração em ambiente isolado e com cópias antes de teste dinâmico. A rota observada tinha 1.144 amostras com a mesma posição arredondada; isso não prova saída nem exclui movimento entre amostras.

Nenhuma sessão Dolphin ou savestate foi alterada por este recorte. Não houve injeção, instalação, publicação ou commit.