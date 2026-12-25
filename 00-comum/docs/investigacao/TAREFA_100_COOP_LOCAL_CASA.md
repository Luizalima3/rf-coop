# T100 — RF-Coop local na casa

## Evidência dinâmica

Em 25/12/2026, no estado RUFEMV.s05, a posição +0x04 coincidiu com +0x84 nos slots 0, 5 e 7. O slot 0 estava em (-290,68, 1,25, -622,04), o 5 em (60, 1, 323) e o 7 em (52, 1, 323). Só um personagem aparecia na área da câmera. Em teste isolado, 184 passos limitados por eixo conduziram o slot 5 até (-243,45, 1,25, -593,03). Dois personagens ficaram visíveis e apareceu o marcador TALK. Nesse ensaio as três regiões foram restauradas e conferidas em memória.

O iniciador usa cópias temporárias e instala antes do primeiro continue. O gancho +0x4C do s05 já apontava para o código de spawn em 0x8040A000. A instalação de pose compara o código com o gerador do projeto, exige comando de spawn zerado e preserva o valor anterior no backup. O slot 0 possui vtable própria e +0x260 zero. O modo local valida o estado específico, ponteiros e raízes do s05. O endpoint de pose genérico permanece inalterado.

No modo --casa, o RFCP V1 é acompanhado no mesmo datagrama local por yaw e 59 TRS de 40 bytes. O receptor só associa os dados à sequência aceita. O movimento usa realimentação horizontal do próprio puppet, limite de cinco unidades por eixo e deslocamento de +75 ou -75 em X. Não confundir com igualdade de coordenadas nem com animação autônoma. Não há proteção completa de lifecycle.

Teste de 25 s com controles de períodos diferentes. Em cada lado foram enviados 1201 e aceitos 1200 pacotes. Contadores finais de pose 703 e 706, nenhuma falha de identidade. Após as primeiras 420 amostras de aproximação, correlações X remota/puppet com atraso de dois ciclos de 0,9989 e 0,9983. Distância mediana XYZ de 75 em ambos os sentidos. Observei os dois personagens andando e girando nas duas janelas. Logs locais endpoint_0_31952_20261225_025250.jsonl e endpoint_1_21580_20261225_025250.jsonl.

Teste de teclado com 50 s confirmou janelas lado a lado e ambos os atores visíveis. Os toques automatizados breves não demonstraram controle independente por duas pessoas. A aproximação inicial provocou pequenos deslocamentos dos jogadores locais. O lançador encerra só os processos filhos e descarta os perfis. Não restaura uma cópia de RAM no processo em execução ao encerrá-lo. As duas instâncias originais foram preservadas.

Suíte completa 1048 testes passaram. Reutilização do slot 5 permanece False. V2, transições e autoridade de mundo continuam pendentes. Uso em JOGAR_RF_COOP.md.
