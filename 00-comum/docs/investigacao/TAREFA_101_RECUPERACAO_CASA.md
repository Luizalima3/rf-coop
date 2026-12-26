# T101 — Recuperação da dupla na casa

Etapa parcial das fases 2 e 3 de 00-comum/historico/manual_coop_anything_2026-11/10_PLANO_DE_IMPLEMENTACAO.md, aplicada à arquitetura de duas instâncias. O teste cobre o modo local da casa com dois controles programados. Não certifica os outros itens da fase 3.

## Mudanças para jogar

O deslocamento lateral passou de 75 para 105 unidades por lado. Em repouso, os dois atores locais mantiveram (-290,68, 1,25, -622,04) nas primeiras 622 e 636 amostras, com os puppets chegando em X=-185,68 e X=-395,68. No ensaio anterior, os personagens locais mudavam de posição na chegada. A distância é intencional e a colisão continua possível durante a caminhada.

O iniciador mostra carregamento, aproximação e prontidão a partir dos registros de cada jogo. A situação "pronto" exige identidade, pose ativa, mensagem aceita e erro horizontal até 25 unidades em relação ao alvo deslocado. Em novo teste de teclado de 13 segundos as duas janelas ficaram prontas. Controle simultâneo por duas pessoas ainda não medido.

A ponte local observa avanço do frame e recência dos pacotes. Com frame parado por 350 ms interrompe a aplicação. Também suspende o envio quando o frame local não avança. O tempo máximo de recepção no lançador é 350 ms. A retomada requer avanço e estado válido.

## Teste executado

TESTAR_RF_COOP.cmd chama jogar_casa.py --teste. Início sequencial em perfis temporários. O relay UDP em loopback, exclusivo do teste, descarta um pacote a cada sete e inverte pares a cada onze durante parte do ensaio. Entre os segundos 13 e 15, interrompe as duas direções. O teste exige recusa de mensagens fora de ordem, validade zero e contadores de pose e delta parados na janela de corte. Exige ainda movimento, direção, postura variável, cópias, frames e identidade nas verificações de reprodução. A correlação compara X remoto e X do puppet dois ciclos depois. O erro horizontal desconta a separação de 105 unidades. Limites de aprovação por janela de movimento: correlação acima de 0,85 e erro p95 de até 12 unidades.

Execução local de 32 segundos com Dolphin 2609b e RUFEMV.s05. Resultado PASS em 00-comum/evidencias/ponte/casa_308e23798ffb/resultado.json. Cada direção teve 74 perdas programadas, 39 inversões e 62 datagramas bloqueados durante o corte. Nove arquivos monitorados por SHA-256 permaneceram iguais, incluindo RuneFF00 e estados RUFEMV dos perfis dolphin2 e dolphin3.

| Janela | Correlação P1 / P2 | Erro p95 P1 / P2 |
|---|---|---|
| 9–12,5 s | 0,9976 / 0,9962 | 4,14 / 3,43 |
| 17–22 s | 0,9969 / 0,9935 | 4,14 / 3,43 |
| 24–31 s | 0,9991 / 0,9971 | 4,07 / 2,82 |

A suíte completa passou com 1059 testes, incluindo mutantes que simulam falhas de posição, pose, identidade, direção, quadro e timeout. O CRC observa a postura recebida e o contador observa cópias no jogo. Não há validação por osso neste ensaio. A falha de tráfego não reinicia os processos. Permanecem pendentes reinício de um cliente, itens, ações compartilhadas, transição segura, V2 e reutilização do slot 5.
