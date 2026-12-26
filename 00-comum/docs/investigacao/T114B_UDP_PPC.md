# T114b — UDP local até a animação nativa em um Dolphin

## Pergunta de E3/B2

O índice aceito pelo receptor RFCP V3 chega à seleção PPC e muda a pose
do NPC sem aplicar a mesma sequência ao jogador? A prova exige três ciclos
11 → 12 → 27 → 0, correlação da sequência consumida, progressão de fase e
pose, corte de tráfego e conferência do rollback. Se o pedido esperar o
fim do clipe, separar a latência de seleção do tempo de rede.

## Montagem

Uma cópia temporária de dolphin3/s05 por vez. Somente a cave de motion,
com backup antes da instalação e cheats desligados. Entrada local neutra.
O stub serve para retomar o estado inicial e pausar para restauração.
Nenhum breakpoint ou comando de registrador participa da animação.

O emissor de bancada gera uma sessão aleatória e envia índices roteirizados
via UDP em loopback. As gerações 1/1 identificam a fonte sintética. Não há
fonte humana ou segundo jogo. A bancada chama a drenagem do endpoint,
`Receptor` em V3 e `DestinoMotion`. Não executa o laço completo do endpoint,
nem aplica XYZ, delta, pose copiada ou yaw. O NPC usa a própria tabela,
com limite 128 medido neste s05. O código de produção continua sem aceitar
continuidade inicial ou presumida do ator-fonte.

O log associa sequência recebida, índice e sequência publicados em
AUX+0x124, contador e última sequência consumida pela cave, índice do NPC,
fase da raiz e hash dos dez words TRS de cada uma das 59 entradas. A
confirmação exige quatro fases e quatro hashes distintos em amostras cujo
contador de retrace permaneceu igual durante a leitura. A pose fornece
evidência de avaliação esquelética. Não há prova visual de pixels.

## Ensaios e limites

Logs locais em `00-comum/evidencias/t114b/<sessao>/eventos.jsonl`.

1. **1798306975130786400, PID 15048.** 1.935 datagramas aceitos, 12
   consumos nas três repetições e 126 retraces sem novo consumo após
   expiração no repouso. O Windows recusou MSG_WAITALL (10045) antes
   da reversão. A cópia foi encerrada e descartada com hash do s05
   preservado. Este ensaio não passa na exigência de rollback.
2. **1798307123261418800, PID 24688.** Quatro consumos. No retrace
   1502746 o repouso reiniciou sem consumir o 11 solicitado. O limite
   de 26 segundos expirou. A leitura da pausa por blocos permitiu verificar
   as três regiões restauradas. A sequência observada é compatível com
   uma janela de validade zero durante republicação. Não demonstra a causa.
3. **1798307244764285000, PID 10840.** Com agrupamento, 2.340 datagramas
   aceitos e 14 comandos consumidos. Três ciclos completos seguidos de
   12, corte ativo e retomada com 0. Todos os comandos tiveram primeira
   fase coerente 0 e pelo menos quatro poses e fases distintas. O jogador
   permaneceu em 0 ou 1. A pausa foi confirmada, a entrada, a cave e a AUX
   restauradas e conferidas por SHA-256. A cópia foi encerrada. O hash do
   s05 foi preservado nas três sessões.

| Pedido | Sequências RFCP consumidas nos ciclos 1, 2 e 3 | Espera em retraces |
|---|---|---|
| 11 | 1, 653, 1335 | 96, 114, 114 |
| 12 | 244, 925, 1599 | 74, 74, 74 |
| 27 | 422, 1106, 1779 | 26, 26, 26 |
| 0 | 496, 1179, 1853 | 64, 64, 64 |

**Limite observado.** A espera é a diferença entre o primeiro retrace
amostrado após publicação e a primeira leitura coerente do novo motion
com consumo correlacionado. Inclui a espera pela seleção nativa. O ensaio
mantém cada comando até a confirmação e não demonstra resposta a pulsos
curtos. A cave substitui um argumento quando a função é chamada. Ela não
provoca uma nova chamada quando chega um pacote.

**Corte ativo.** A sequência 2013 selecionou 12. Após 2.278 pacotes
aceitos, silêncio de 800 ms para prazo de 700 ms e desativação. As 144
amostras durante 126 retraces mantiveram validade 0, contador 13 e
motion 12. A retomada com 0 na sequência 2279 levou 22 retraces e o
contador avançou para 14. Portanto desativar a mailbox não basta para
voltar ao repouso. A próxima prova deve aplicar uma transição local
única para repouso ao perder o comando, sem manter um pacote vencido
válido, e medir resposta no meio do clipe. Não instalar em outro ator.

Para verificar o registro existente sem abrir o jogo, a partir da raiz:

```powershell
python 00-comum/ferramentas/debug/verificar_motion_udp.py 00-comum/evidencias/t114b/1798307244764285000/eventos.jsonl
```

## Política para um índice mantido

Um pacote recente renova a idade no receptor. Enquanto sessão, jogador,
gerações, índice e limite forem idênticos, o endpoint mantém a sequência
do primeiro comando na mailbox. A telemetria distingue `seq_recebida`
de `seq` publicada. Uma desativação esquece essa chave, permitindo
republicar o mesmo índice na retomada. O endpoint não grava os dois
campos de consumo da cave. Essa política não representa dois disparos
consecutivos de uma ação idêntica. Eventos discretos continuam pendentes.

## Variante por quadro

**Hipótese de E3/B2.** A seleção deve acompanhar o comando recebido durante
o clipe. O ponto escolhido é a chamada de `FUN_800F2C58` em 0x8009383C,
dentro de `FUN_80093790`. A variante anterior interceptava somente
`FUN_800F33F8` e dependia de uma nova seleção do jogo.

O módulo `motion_quadro.py` monta `motion_quadro.s` com devkitPPC e verifica
o hash dos 400 bytes. Usa a região já reservada em 0x8040D800, com um word
de estado em +0x1F0. A variante exige a entrada original de `FUN_800F33F8`.
O desvio chama essa função com o índice recebido apenas se o índice mudar.
O caminho original de atualização continua em todos os casos. Guardas de
cena, mapa, ponteiro do slot, bloco, classe, vtable, vida, raiz e IDs
restringem o experimento ao s05 medido. Fora desse perfil não generalizar.

Uma sequência nova incrementa o contador de consumo mesmo quando o índice
já está selecionado. Validar também índice, fase e pose. Após duas atualizações
consecutivas sem validade, a rotina solicita 0 uma vez se necessário e
desarma o estado interno. Esse retorno local não incrementa o contador.
O timeout depende de o receptor continuar executando e desligar a mailbox.

| Sessão local | PID | Pacotes aceitos | Comandos | Espera | Repouso após desativar |
|---|---:|---:|---:|---:|---:|
| 1798307747768184700 | 1388 | 273 | 14 | 2 retraces | 4 retraces |
| 1798307826797764100 | 22008 | 292 | 15 | 2 retraces | 4 retraces |

Nos dois ensaios, três ciclos 11 → 12 → 27 → 0, depois 12 e corte de
tráfego. O slot 0 manteve índice 0 nas amostras. O primeiro usou um adaptador
de bancada. O segundo usou a identificação da variante pelo próprio
`DestinoMotion`. A expiração de 700 ms foi detectada em 703 ms de espera
no segundo corte. O contador ficou em 13 durante 126 retraces, inclusive
após o retorno ao repouso. A sequência 257 retomou 11 e a 274 selecionou
0. Ambas as cópias foram encerradas após verificação de três regiões
restauradas e hash do s05. Rodar o verificador acima com cada ID para
reproduzir a análise. A medida em retraces não equivale a milissegundos
de latência em hardware normal.

Limites: sem segundo emissor real, sem prova visual, sem teste de área ou
interação com a condução e pose. A bancada não torna a variante padrão.
