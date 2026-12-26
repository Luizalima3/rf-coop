# RF-Coop local • Casa

> **Procedimento experimental de desenvolvimento.** Este guia só vale no ambiente configurado do projeto (ver "Ambiente de execução" abaixo). Não é um instalador nem um manual para terceiros.

Abra **JOGAR_RF_COOP.cmd** com dois cliques na pasta do projeto. Aguarde o carregamento dos dois Dolphins e o aviso **P1 pronto | P2 pronto** no console. Durante a aproximação, deixe as teclas soltas. Em cada janela o personagem central é o jogador local. Clique em uma janela de jogo para dar foco ao teclado.

| Movimento | Jogador 1, esquerda | Jogador 2, direita |
|---|---|---|
| Cima | ↑ | I |
| Esquerda | ← | J |
| Baixo | ↓ | K |
| Direita | → | L |

Segure uma direção por um instante. Os dois perfis leem o teclado em segundo plano. Mantenha a janela de comando aberta. Feche uma janela de jogo para encerrar a dupla. A sessão expira após uma hora. A configuração original e o estado s05 ficam fora dos perfis temporários. A sessão não preserva progresso.

## O que funciona

Dois jogos locais na casa com transmissão de movimento, direção e pose. Há uma separação lateral intencional de 105 unidades entre os referenciais de cada jogo para os personagens começarem lado a lado. O avatar ainda é um NPC. Pode surgir o indicador de conversa. O modo prioriza andar pela sala e desativa as ações principais do controle nas cópias.

Não saia da casa, carregue estados nem use salvamento durante o teste. A ponte encerra se detectar mudança de cena, mapa ou identidade monitorada. Não há suporte a transição de área, combate, inventário, missões ou mundo compartilhado. Não use em um save de campanha.

## Se um dos jogos parar

O console indica a situação de cada janela. Quando a conexão local falha ou o frame fica parado por 350 ms, a ponte deixa de alimentar o movimento remoto. Aguarde a recuperação no mesmo mapa. Se um processo fechar, abra de novo o atalho para iniciar outra sessão. A recuperação do teste cobre uma interrupção de tráfego com as duas instâncias abertas.

## Ambiente de execução (guia experimental, não é um instalador)

Este procedimento foi pensado para o **ambiente de desenvolvimento já configurado** do projeto — não é um produto de distribuição. Em outra máquina, ajuste os caminhos dos seus próprios arquivos nestes pontos:

- o **Python** usado é o venv do projeto em `rf_coop_toolkit/.venv` (crie-o com `python -m venv rf_coop_toolkit/.venv` e instale as dependências de `00-comum/ferramentas/requirements.txt` nele, se necessário);
- o **Dolphin** e a sua cópia do jogo são localizados pela configuração dos perfis em `02-implementacao/C-dolphin/perfis/` (por exemplo, uma variável ou o caminho do executável/ROM da sua máquina substitui os exemplos locais);
- o estado inicial usado nos testes é o save `RUFEMV.s05` do perfil de teste, conferido por SHA-256;
- o lançador usa diretórios temporários, configura portas de depuração transitórias na inicialização e transmite os dados de jogo em 127.0.0.1. Use em rede confiável. Os backups das regiões do jogo ficam em 00-comum/evidencias/controller_v2.

Se o personagem não responder, confirme o foco em uma das duas janelas e segure uma seta, depois uma tecla I/J/K/L. Para isolar o controle físico, execute na raiz do projeto um teste de 32 segundos com analógicos automáticos ou abra **TESTAR_RF_COOP.cmd**. O teste interrompe o tráfego por dois segundos de propósito. Aguarde RESULT: PASS ou RESULT: FAIL. O relatório e os registros ficam em 00-comum/evidencias/ponte/casa_<sessão>/.

```powershell
rf_coop_toolkit/.venv/Scripts/python.exe 02-implementacao/C-dolphin/ponte-real/jogar_casa.py --teste
```

## Teste da saída da pousada

Execute `TESTAR_SAIDA_RF_COOP.cmd` sem tocar nos controles. O ensaio abre uma cópia temporária do Dolphin no s05, caminha até a porta e tenta reconstruir o avatar uma vez na cena 2 do mapa 33. A rota usa temporizadores e pode falhar se o emulador estiver lento. O processo fecha ao final. O console informa o caminho do registro JSONL em `00-comum/evidencias/controller_v2`.

O teste exige o arquivo local `baseline_pc00n.json` nessa pasta. Verifica a passagem dos contadores de 2/2/1 para 1/1/0 e de volta a 2/2/1, os recursos do jogador e cinco leituras após a ativação. A raiz visual pode variar entre execuções. O pedido usa temporariamente a entrada +0x4C do jogador e restaura a entrada e a caixa de comandos antes de validar o avatar.

Este ensaio usa uma instância. A partida em dupla continua restrita ao interior. Faltam a travessia em rede e ciclos consecutivos na mesma sessão para avaliar o acúmulo de recursos.

## Exterior em dupla (experimental)

Abra `JOGAR_EXTERIOR_RF_COOP.cmd` e aguarde o aviso de sincronização. Cada Dolphin sai da pousada automaticamente, um de cada vez. A preparação leva cerca de um minuto. O programa verifica os dois slots livres antes de construir os avatares e inicia outra sessão UDP local na área externa. Use as setas para P1 e I J K L para P2. Fechar uma janela encerra as duas cópias temporárias.

Para repetir o teste automático, execute `JOGAR_EXTERIOR_RF_COOP.cmd --teste`. A fase de rede dura 30 segundos. Os registros ficam em `00-comum/evidencias/controller_v2/dupla_*`. A rota depende da velocidade do emulador. Este modo cobre apenas a saída programada do s05 para a cena 2. A sessão termina se o jogo trocar o ator ou a cena. Não há retorno automático à pousada.

No exterior, o jogo aplica o deslocamento do avatar em passos de até 5 unidades por eixo. O alvo fica 105 unidades ao lado do jogador remoto. Se o erro horizontal passar de 20 unidades ou a diferença de altura passar de 32, a posição é corrigida diretamente até os erros caírem para 8 e 12 unidades, respectivamente. Essa correção ainda pode atravessar obstáculos. A pousada mantém o movimento por deltas sem essa correção.

O teste exige pelo menos 85% das amostras sincronizadas, a última amostra sincronizada, deslocamento dos dois lados e avanço da cópia da pose. Também verifica se o jogo consumiu os deltas e se menos da metade das amostras precisou de correção direta. O campo `correcao_externa` no registro identifica esses momentos.

Se o avatar já estava próximo do alvo e depois aparece a mais de 100 unidades horizontais dele, o lado afetado passa a seguir a posição direta até o fim da sessão. O campo `exterior_direto` registra essa mudança. A perda de pacotes continua desativando os comandos de movimento e pose após o timeout.

## Jogar da pousada até o exterior

Abra `JOGAR_TRAVESSIA_RF_COOP.cmd`. Aguarde a mensagem da pousada antes de mover os personagens. P1 usa as setas e P2 usa I J K L.

1. Desça até a parede e siga para a direita, em direção ao tapete ao lado da escada. Atravesse a porta seguindo para baixo.
2. Cada jogador deve passar pela saída. A sincronização pausa perto da porta. O segundo jogador tem até 100 segundos para chegar depois do primeiro.
3. Lá fora, siga para baixo até a barreira. Solte as teclas e aguarde a mensagem de sincronização. A reconstrução só ocorre na faixa de chegada verificada. Não se afaste antes da confirmação.

As mesmas duas instâncias permanecem abertas. A rede usa uma sessão nova após a travessia para descartar pacotes da pousada. A passagem é experimental e cobre apenas o sentido pousada → exterior no s05. Entrar em outros mapas ou voltar à pousada encerra o modo. Para o percurso automático, use `JOGAR_TRAVESSIA_RF_COOP.cmd --teste`. O registro da etapa interna fica na subpasta `pousada` do ensaio.
