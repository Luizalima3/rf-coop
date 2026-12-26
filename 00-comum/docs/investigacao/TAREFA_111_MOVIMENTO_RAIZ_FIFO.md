# T111 — Do movimento do slot 0 à lista gráfica

**Resultado de 26/12/2026, s05, cena 12, mapa 33.** O mesmo ator que recebeu a escrita de posição é dono da raiz de duas geometrias com skinning enviadas ao FIFO. Isso foi observado no mesmo retrace. A associação ao personagem visível em caminhada tem forte evidência. O instante exato em que cada lista produziu pixels permanece sem medição.

**Decisão.** No s05, usar o slot 0 como fonte local de movimento e referência de pose. Identificar pela cadeia e pela cena, sem fixar ponteiros entre sessões. Manter o slot 5 como representação experimental distinta. Não adotar o slot 7 como fonte baseada apenas em nome, classe ou recursos. A captura não transforma o NPC em segundo Player Object e não resolve autoridade de mundo, combate, progressão ou inventário.

## Método e controles

Duas cópias temporárias sucessivas de dolphin3 autorizadas individualmente nesta sessão, com o s05 verificado, controle lateral automático autorizado, sem travessia. Não foi modificada a instalação original. O estado restaurado pode incluir alterações históricas. Cheats desabilitados por override. A ponte não foi iniciada. Sem novos patches, spawn, escritas do depurador em RAM, ROM, registradores ou gravação de save. Um cliente por execução, porta 2159 do perfil conferida contra o PID no listener, Z1/z1, passo e retomada. Leituras Wii por SessaoLeitura. Os dois registros terminam com conjunto vazio de breakpoints, retomada e encerramento da cópia pelo lançador.

1. Primeira execução, PID local 35852. Os três pontos de chamada estavam armados. As 53 paradas de geometria atingiram 0x8007C124, ramo sem skinning, sem associação positiva aos três atores. Não identificam o cenário ou o corpo. O setter recebeu o slot 0. Imagens inválidas por sobreposição foram excluídas. Nenhuma inferência de ausência por falta de hits.
2. Segunda execução, PID local 13064. Filtro em 0x8007C1E4, imediatamente antes da chamada de 0x8003A22C. Nas três janelas de observação, 14 paradas por fase, todas com r27 = 0x929FC940. Nos primeiros três eventos por fase foi seguido o caminho até 0x802541C8. Cada par preservou retrace, cena e mapa. As imagens foram capturadas por PrintWindow na janela de jogo desse PID. As pausas alteram o ritmo da emulação. Os intervalos não medem desempenho.

## Identidade e recursos medidos na segunda execução

| Slot | Ator | Raiz | Classe | IDs L1/L2/L3 | Contadores | Recurso L3 | Listas +78/+80/+88 |
|---|---|---|---|---|---|---|---|
| 0 | 929E48E0 | 929FC940 | 00 | 0/0/0 | 2/2/1 | 91F21040 | 10/0/0 |
| 5 | 929E8CE0 | 92A07FC0 | 1B | 0/0/2 | 2/2/1 | 921DBE40 | 10/0/0 |
| 7 | 929EA3A0 | 92A020C0 | 23 | 33/33/16 | 1/1/1 | 92143FA0 | 8/0/0 |

Endereços e classes em hexadecimal, IDs em decimal. Os slots 0 e 5 compartilham handles L1/L2 (2442270368 e 1103), mas divergem em L3 e raiz. O 7 tem 2442348352 e 1019. O slot 0 tinha bloco e flag +260 zerados apesar do movimento. Não usar o critério de NPC para descartá-lo. Esta sessão substitui a suposição de que os slots 5 e 7 necessariamente repetem a composição de 13/12.

## Cadeia reconstruída

- No retrace 1502406 a parada em 0x800661F4 registrou r3 = 0x929E48E0, LR = 0x800C27E0. Antes da instrução, posição X/Z = -287,80/-619,16. Nas duas submissões seguintes, ainda em 1502406, X/Z = -275,67/-613,50. Não se atribui todo o deslocamento a uma instrução isolada.
- Na chamada do callback 0x8007C164, r27 conserva a raiz e r28 a entrada. Em 0x8007C1E4, r27 = *(slot0+0x70) = *(entrada+0x30). A base em raiz+0x38 é 0x929FC9D0 e o stride em +0x3C é 0xC8. O ponteiro em entrada+0x5C confirma o callback. A geometria lida de *(*(entrada+0x38)+0x1C) confere com r3 antes do bl.
- A preparação via 0x80031620 e o carregamento de matriz em 0x8004CC20 foram revistos estaticamente. A translação da matriz apontada por entrada 57 +0x50 passou de X/Z -290,68/-612,79 para -267,28/-609,59. Uma matriz de parte do modelo não coincide necessariamente com a posição do ator.
- No DOL local, 0x8003A22C processa vértices e chama 0x80254170. O destino grava 0x40, endereço e comprimento no FIFO 0xCC008000 em 0x802541BC/C0/C4. A parada em C8, após as stores, identificou r3 = 0xCC010000 (base com deslocamento -0x8000), r29/r30 iguais a um par na tabela de grupos da geometria (+0x2C, passo 0x10, campos +8/+C). Retornos salvos 0x8003A2F0 e 0x8007C1E8. As nove verificações concordam. Não foi feita leitura do FIFO.
- Sem skinning, o caminho alternativo parte de 0x8007BF90 e passa por 0x8003A404 ou 0x8003A8C0. As chamadas de lista foram localizadas estaticamente em 0x8003A498 e 0x8003A960. Sua contribuição visual individual continua pendente.

| Entrada | Ponteiro | Geometria | Lista | Bytes |
|---|---|---|---|---:|
| 57 | 929FF658 | 91924AE0 | 9192C120 | 27552 |
| 58 | 929FF720 | 91924B78 | 91933F60 | 1888 |

| Fase | Retraces das três emissões | X/Z do slot 0 na primeira emissão | Imagem da janela |
|---|---|---|---|
| Repouso | 1502360, 1502360, 1502362 | -290,68 / -622,04 | Parado em 1502358 |
| Lateral | 1502406, 1502406, 1502408 | -275,67 / -613,50 | Ainda parado em 1502404, caminhando em 1502418 |
| Nova posição estável | 1502424, 1502424, 1502426 | -271,63 / -612,43 | Em 1502422 a imagem ainda mostra a passada |

Em todas as nove amostras, os controles 5 e 7 permaneceram em X/Z 60/323 e 52/323. O retrace é um marcador temporal, sem equivalência demonstrada com o buffer apresentado pelo host. Não foi capturado um evento de apresentação vinculado à lista. A evidência não demonstra exclusividade do slot 0 em outros passes, cenas ou equipamentos.

## Próxima decisão

Para separar corpo, acessórios e eventuais passes secundários, correlacionar as duas listas com a apresentação de um quadro da GPU e identificar as partes visíveis. Até lá, manter ação nativa, cave e protocolo de ataque suspensos. A tabela por grupo ainda exige prova de isolamento. REUTILIZACAO_SLOT5_COMPROVADA permanece False.

[Plano de captura](../planos/PLANO_T111_CAPTURA_CORRELACIONADA_SLOTS.md). Evidências locais ignoradas em 00-comum/evidencias/t111, segunda pasta 1798258205109335900. SHA-256 de eventos.jsonl = e1bf38a78076bcf6276f7594dfc4b04c9441dfad64609a1f357a7f5f2e9976f7. Sem arquivos do jogo ou imagens no Git. A suíte local passou em 1.212 testes, separadamente da medição dinâmica.
