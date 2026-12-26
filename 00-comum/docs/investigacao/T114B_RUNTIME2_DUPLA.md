# T114b · Animação bidirecional no s05

EV-11i cobre E3/B2 na mesma máquina. Em duas execuções de 52 segundos,
controles laterais automáticos moveram os jogadores de duas cópias temporárias.
Cada emissor leu o índice nativo do slot 0. O outro processo recebeu RFCP V3
por UDP local e publicou a seleção para o slot 5. A bancada usa as rotinas
do endpoint sem iniciar a interface normal. Nenhum comando de posição foi
aplicado ao destino. A prova é por memória, sem avaliação visual.

| Registro local em 00-comum/evidencias/t114b | PID receptor | Consumos confirmados | Movimento → repouso | Movimento independente |
|---|---:|---:|---:|---:|
| 1798308238721725700 | 20496 | 61 | 16 | 38 |
| 1798308238721725700 | 26712 | 66 | 17 | 44 |
| 1798308321158973400 | 34588 | 51 | 12 | 32 |
| 1798308321158973400 | 33224 | 60 | 15 | 39 |

Para repetir a auditoria sem abrir o emulador, passe as duas pastas acima
como argumentos de `00-comum/ferramentas/debug/verificar_dupla_motion.py`.
Os arquivos lado0.jsonl e lado1.jsonl ficam locais. O verificador cruza
sequência transmitida pelo outro processo, recepção, publicação e consumo
nativo. Cada incremento do contador exige uma amostra coerente com o índice
esperado. Retransmissões do mesmo estado não contam como novas aplicações.
A coluna final exige pelo menos dois quadros, fases e hashes de pose distintos
no mesmo consumo de 11 ou 12 enquanto o jogador local estava em 0.

No segundo ensaio cada emissor interrompeu o envio por cerca de três segundos.
As sequências 529 e 206 chegaram aos receptores 34588 e 33224, respectivamente.
Nos dois casos, após expirar a validade, o NPC passou de 12 a 0 antes da
retomada. Novas sequências voltaram a produzir movimento. Cada processo
confirmou a restauração de seis regiões e a integridade do s05.

## Limite da identidade experimental

InicioCargaS05 vincula o desafio ao processo novo com carga conhecida e
exige eco nativo e quadro compatível. A variante MONITOR de 480 bytes em
`0x8040D800` observa a atualização por quadro em `0x8009383C`. As entradas
de inicialização do pool, construção e destruição do jogador em `0x80071230`,
`0x80066204` e `0x80066ABC` invalidam o desafio. O teste automatizado cobre
perda do desafio. Não houve destruição forçada no jogo. Outras formas de
reinicialização e recarga de estado já modificado seguem sem cobertura.
Preservar o bloqueio para processos preexistentes e gerações presumidas.

O resultado não valida troca de mapa, queda do receptor, controle humano,
LAN ou coexistência com a condução delta. E3 continua aberto.
