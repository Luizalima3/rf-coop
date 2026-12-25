# RF-Coop local • Casa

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

## Ambiente desta máquina

O atalho usa o Python de rf_coop_toolkit/.venv, o Dolphin 2609b em E:/GAMES/Dolphin-x64/Dolphin.exe, o jogo em E:/GAMES/Dolphin-x64/roms/RFF_USA.rvz e o RUFEMV.s05 original do perfil dolphin3. O estado é conferido por SHA-256. O lançador usa diretórios temporários, configura portas de depuração transitórias na inicialização e transmite os dados de jogo em 127.0.0.1. Use em rede confiável. Os backups das regiões do jogo ficam em 00-comum/evidencias/controller_v2.

Se o personagem não responder, confirme o foco em uma das duas janelas e segure uma seta, depois uma tecla I/J/K/L. Para isolar o controle físico, execute na raiz do projeto um teste de 32 segundos com analógicos automáticos ou abra **TESTAR_RF_COOP.cmd**. O teste interrompe o tráfego por dois segundos de propósito. Aguarde RESULT: PASS ou RESULT: FAIL. O relatório e os registros ficam em 00-comum/evidencias/ponte/casa_<sessão>/.

```powershell
rf_coop_toolkit/.venv/Scripts/python.exe 02-implementacao/C-dolphin/ponte-real/jogar_casa.py --teste
```
