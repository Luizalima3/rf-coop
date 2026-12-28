# Cutscenes cooperativas e teste do F2

**H2 e H3 · Proposta e roteiro de observação.** A primeira pergunta é se
conseguimos reconhecer a mesma cena duas vezes e distingui-la de uma conversa
na mesma sala. **F2 · Primeiro encontro com Bianca.** Segundo o jogador,
o gatilho é entrar na mansão. Iniciar o observador do lado de fora,
antes de cruzar a porta. Ainda não há ID interno confirmado, nem prova
de respostas possíveis ou efeitos persistentes.

Separar o carregamento da mansão do início narrativo. Anotar a área antes
e depois da entrada. Usar como controle, quando disponível, uma entrada
na mesma mansão após conhecer Bianca, sem disparar o evento. Não misturar
amostras externas e internas numa comparação que exige uma só área.
Se o arquivo atravessar duas áreas, preservar o original e analisar o
trecho interno separadamente. Não deslocar a marca de início para ocultar
uma lacuna. A identificação narrativa é trabalho de Nível 2. No Nível 1
importa suspender a presença durante a transição e retomá-la com segurança.

## O que outros jogos ensinam

| Referência primária | Evidência publicada | Aplicação proposta ao RF-Coop |
|---|---|---|
| [Stardew Valley 1.6](https://www.stardewvalley.net/stardew-valley-1-6-update-full-changelog/) | A atualização corrigiu o desbloqueio dos carrinhos de mina antes de assistir à cena correspondente. O relato não especifica um algoritmo de rede. | Verificar separadamente se a cena terminou e se o desbloqueio aconteceu no momento certo. |
| [Baldur’s Gate 3, atualização 22 da Larian](https://baldursgate3.game/news/community-update-22-wield-the-power-of-a-mind-flayer_75) | Certos diálogos podem ser privados em multiplayer. | Separar quem vê uma conversa de quem recebe seus efeitos. Uma conversa pessoal pode alterar uma missão comum. |
| [Far Cry 5, suporte da Ubisoft](https://www.ubisoft.com/en-ca/help/far-cry-5/gameplay/article/co-op-progression-in-far-cry-5/000064192) | O progresso da história da sessão cooperativa fica com o anfitrião. O convidado conserva sua campanha pessoal. | Avaliar P1 como referência da campanha. Manter o save pessoal de P2 separado. Isso ainda exige que a partida ativa de P2 seja compatível com o mundo de P1. |

Os exemplos orientam o desenho. Nenhuma fonte acima comprova como Rune
Factory Frontier representa eventos internamente.

## Quando só um jogador entra na cena

Seguir a [política de mundo](MUNDO_COOP_RELOGIO_EVENTOS.md). A classificação
depende do efeito do evento. Uma câmera diferente ou falta de controle
também pode ocorrer em menus, portas e diálogos.

| Situação | Comportamento proposto | Condição para retomar |
|---|---|---|
| Conversa individual sem efeito compartilhado comprovado | Manter a conversa local quando o evento estiver classificado como pessoal. Suspender o controle do parceiro na cópia ocupada. | O jogador volta a ter controle e a identidade do parceiro continua válida. |
| História comum disparada por P1 ou P2 | Quem detecta avisa P1. P1 identifica a ocorrência e espera a confirmação de P2. | Os dois reconhecem o mesmo evento e etapa e confirmam o resultado previsto. |
| P2 está fora da sala ou já viu a cena | Manter presença suspensa. Se o gatilho ainda puder ser evitado, reunir a dupla antes de entrar. | Se a cena já começou e não há correspondência, interromper a sincronização narrativa e oferecer retorno ao último ponto comum conhecido. |
| Festival, sono ou evento matinal | Conferir dia, fase do evento e efeitos no mundo antes de coordenar a hora. | Ambos reconhecem a mesma data e o mesmo resultado. A mudança de dia precisa de identidade própria. |
| Evento desconhecido | Registrar a divergência sem injetar entradas, forçar flags ou conceder recompensas. | Diagnóstico manual ou recuperação de ponto comum. O tempo decorrido não vale como confirmação. |

**Limite atual.** Suspender a ponte impede novos comandos remotos. O jogo
local pode continuar o roteiro e o relógio. Até provar que existe um ponto
seguro de espera, o teste de história compartilhada deve começar com ambos
no mesmo ponto antes do gatilho. Nunca corrigir a diferença avançando
artificialmente uma das histórias.

## Quem avança, escolhe e pula

1. **Entrada.** Identificar a ocorrência pela campanha, sessão, evento e
   número da ocorrência. Registrar etapa e contexto separadamente. Um mesmo
   festival pode voltar em outro ano. O número da sala não identifica a cena.
2. **Leitura.** Cada jogador lê no seu ritmo. Na primeira implementação,
   comparar marcos do roteiro em vez de copiar cada toque de botão. Um toque
   pode terminar a digitação numa janela e confirmar uma resposta na outra.
3. **Escolha.** P2 pode sugerir. P1 decide quando os dois confirmam a mesma
   pergunta e as mesmas opções. Enquanto as respostas não tiverem identidade
   verificável, manter a escolha manual. Não presumir que a segunda opção
   significa a mesma coisa em partidas com pré-requisitos distintos.
4. **Pular.** Exigir acordo dos dois e validar se o salto nativo produz o
   mesmo resultado que assistir até o fim. Desabilitar o salto coordenado
   enquanto essa equivalência for desconhecida.
5. **Efeitos.** Distinguir o desbloqueio comum de uma recompensa individual.
   Registrar destinatário e ocorrência. Se a confirmação se perder, consultar
   o resultado antes de repetir qualquer operação. Duas reproduções locais
   da cena não devem gerar dois créditos no inventário compartilhado.
6. **Saída.** Confirmar separadamente o fim do roteiro, o retorno do controle
   e o estado do mundo. Descartar os comandos anteriores e revalidar área,
   geração e recursos do parceiro. Só retomar a presença na mesma sala.
   Se a conexão cair durante a decisão, preservar o último marco confirmado.

Esse fluxo é uma proposta. A proteção de EV-23 foi exercitada com aviso
simulado. A recepção de movimento de EV-50 não comprova sincronização narrativa.

## F2 · Protocolo somente de leitura

**Hipótese.** Um sinal de evento se repete na mesma etapa em duas execuções
e desaparece nos controles negativos. A evidência necessária é uma linha
do tempo por execução com quadros, área, contexto e marcas humanas.

1. Preservar o F2 original. Usar uma cópia descartável por execução e
   registrar versão, área, posição inicial e se a partida começa antes ou
   durante a cena. Se o início já passou, registrar captura parcial. Não
   inventar a marca de início nem salvar sobre F2.
2. Com a partida já aberta, usar [Observar_Eventos.cmd](../../../02-implementacao/C-dolphin/ponte-real/Observar_Eventos.cmd)
   e informar o PID da cópia. O observador não inicia o Dolphin. Cada
   coleta dura no máximo 180 segundos. Q encerra a coleta.
3. Fazer duas execuções da mesma cena com a mesma resposta e sem pular.
   Guardar um arquivo por execução. Se houver escolha, testar uma resposta
   diferente apenas em uma terceira cópia futura, separada da comparação inicial.
4. Registrar também caminhada, menu e conversa comum na mesma área.
   Podem ficar em arquivos adicionais. O comparador exige três leituras
   classificadas corretamente por controle. Se a área não permitir conversa,
   registrar o bloqueio em vez de substituir por outra sala.

| Tecla no observador | Momento da marca |
|---|---|
| 1 | Caminhada livre |
| 2 | Menu aberto |
| 3 | Diálogo comum com NPC |
| 4 | Início observado da cutscene |
| 5 | Aparecimento de uma escolha, apenas se existir |
| 6 | Fim visível da cena |
| 7 | Primeiro momento em que o personagem volta a responder |

As teclas pertencem ao console do observador. A marca 5 indica que uma
pergunta apareceu. Não informa qual resposta foi escolhida. Anotar à
parte o número da resposta, se houve mudança de área, hora antes e depois,
recompensa observável e se o personagem respondeu entre 6 e 7. Não coletar
falas, imagens ou conteúdo do save para o repositório.

## Análise e critérios de aprovação

Usar o [comparador](../../ferramentas/debug/comparar_eventos.py) conforme
o [procedimento de coleta](MUNDO_COOP_RELOGIO_EVENTOS.md). Cada trecho
comparado exige três quadros distintos. Uma lacuna durante o trecho
invalida a comparação. O intervalo 5–6 pode incluir diálogo posterior à
resposta. Se houver várias escolhas, o comparador atual não demonstra
identidade individual para cada uma.

| Resultado | Conclusão permitida | Próxima prova |
|---|---|---|
| Valor também aparece em menu ou conversa | Sinal inespecífico | Excluir como identificador exclusivo |
| Valor se repete nas duas execuções e falta nos controles | Candidato de cena ou etapa | Comparar com outra cutscene na mesma área para distinguir modo genérico de ID |
| Valor aparece só na janela 5–6 | Candidato de etapa | Separar pergunta, confirmação e consequência em nova coleta |
| Controle retorna depois de 6 | Fim visual insuficiente | Medir o intervalo até 7 sem usar atraso fixo |
| Nenhum candidato sobrevive | A comparação de palavras estáveis foi inconclusiva | Avaliar transições curtas e campos de bits em registros locais, sem alterar o jogo |

**Critério para sair da observação.** Identificar evento, etapa e retorno
do controle em registros independentes e demonstrar ausência de falsos
positivos nos controles. Só depois propor uma prova em dupla com atraso
de leitura, escolha divergente, desconexão e repetição da confirmação.
Até lá, o F2 é uma referência de teste e a história continua sem avanço automático.
