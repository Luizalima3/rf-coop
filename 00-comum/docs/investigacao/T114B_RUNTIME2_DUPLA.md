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

## EV-11j · Posição e animação juntas

Na variante `--combinado --corte`, a instalação de condução em
`0x8040D600` precede a de motion em `0x8040D800`. A primeira inicializa
toda a AUX, incluindo a futura mailbox de motion. Durante o jogo, a
condução usa até AUX+0x123 e a animação começa em AUX+0x124. A bancada
restaura primeiro motion e depois condução, com o jogo pausado.

O ensaio 1798308750209734800 foi interrompido. Os PIDs 15948 e 32180
ficaram inacessíveis após o quadro 1502516. Causa indeterminada, sem
confirmação de rollback. Os dois registros finais confirmam o hash do s05.

O ensaio 1798324282655425700 durou 100 segundos. Para reproduzir a análise,
passe a pasta correspondente ao verificador acima. Os contadores cobrem
toda a sessão. Para a precisão, a janela começa aos 55 segundos, após
aproximação inicial de cerca de 945 unidades no eixo Z a até 5 por passo.
Usa-se a última amostra coerente válida de cada contador observado, com
alvo definido pelo pacote efetivamente consumido e deslocamento X de ±105.
Isso mede seguimento do alvo aplicado, sem medir latência ponta a ponta.

| PID | Deltas | Motions | Amostras de posição | Correlação X | Erro XZ p95 | Índice 11 ou 12 igual ao remoto e erro ≤ 10 |
|---|---:|---:|---:|---:|---:|---:|
| 16508 | 440 | 115 | 193 | 0,9958 | 1,57 | 57 |
| 9764 | 439 | 111 | 191 | 0,9945 | 1,27 | 58 |

A última coluna conta contadores distintos com alguma amostra compatível.
Em ambos os cortes de cerca de três segundos, o puppet passou de 12 a 0.
Durante o repouso expirado não houve consumo de delta nem deslocamento
observado. Ambos voltaram a consumir posição e animar. No PID 9764 o
motion 1088 permaneceu ativo até o pacote 1095, todos de índice 12.
Seis regiões de motion e três de condução verificadas por processo na
restauração, s05 intacto. Sem correção absoluta, cópia de pose ou validação
visual. A aproximação inicial longa ainda prejudica a experiência.

## EV-11k · Aproximação inicial no s05

Para E3/B2, a hipótese foi reduzir a espera inicial usando o mesmo estado
e o mesmo integrador, preservando a condução normal após chegar. A opção
`--aproximar` da bancada combinada usa até 65 comandos iniciais de até
20 unidades de comprimento no plano XZ, sem alterar a altura. Ao atingir
30 unidades, sair do intervalo de 1.200 ou perder a fonte após a primeira
publicação, volta ao limite de 5 por eixo sem rearmar. Sem essa opção o
comportamento anterior permanece. O lançador comum não foi alterado.

A chegada é o primeiro de três consumos consecutivos com erro XZ de até
10 unidades em relação ao alvo aplicado. O tempo começa na abertura da
troca de pacotes e exclui o carregamento do emulador. Para comparar,
passar as pastas 1798324282655425700 e 1798324608317478300 ao verificador.

| Lado | EV-11j | EV-11k | Passos antes → depois | PID novo |
|---|---:|---:|---:|---:|
| 0 | 38,938 s | 10,875 s | 176 → 48 | 28692 |
| 1 | 39,157 s | 12,032 s | 177 → 53 | 32296 |

Na nova dupla de 100 segundos foram 869 deltas e 233 seleções de animação.
A partir de 55 s, correlação X de 0,9908 e 0,9921 e erro XZ p95 de 0,65
e 2,66. Os cortes resultaram em repouso sem deslocamento ou consumo adicional
durante o repouso expirado, seguido de retomada. Ambas as restaurações
confirmadas, s05 intacto. A média de espera caiu 70,7% nesta comparação
entre duas sessões automatizadas. Não há avaliação visual das colisões,
da naturalidade da chegada ou de controle humano.

## EV-11l · Teclado compartilhado

O [iniciador local](../../../02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd)
solicita confirmação antes de criar duas cópias temporárias. Requer o ambiente
local já configurado, inclusive devkitPPC, Dolphin e o s05 original.
Aguardar dois avisos de prontidão. Usar setas para P1 e I/J/K/L para P2.
Ficar na casa, evitar a porta e deixar a sessão terminar após 72 segundos.
Não fechar as janelas durante a restauração. Só movimento, sem ações ou
sincronização de mundo. A aproximação da porta pelo jogador encerra o teste.

O teste humano 1798324837473444900 usou a condução de 5 por eixo após
aproximação. PIDs 33236 e 29112, 322 deltas por lado, 23 e 13 comandos
de animação. O usuário viu movimento com deslizamento ou travamento.
O alvo avançou frequentemente 19,5 unidades entre consumos. A partir de
20 segundos, erro XZ p95 de 166,39 e 40,33. O teste manual exige ao menos
uma corrida independente e parada por lado, pois não impõe roteiro de
índices. O teste automatizado original mantém seus critérios anteriores.

## EV-11m · Acompanhamento da corrida

Hipótese E3/B2 confirmada para erro espacial. O limite de 5 por eixo
contribuía para o atraso na corrida. A opção `--acompanhar` do iniciador
permite até 20 unidades horizontais após a chegada se houver referência
anterior, salto do alvo de até 60 e distância de até 80. Fora dessas
condições mantém o limite anterior. Nenhuma escrita de posição absoluta.

Mesmo roteiro lateral automático de 72 s em sessões distintas. A partir
de 20 s, 234 contadores por receptor. Erro relativo ao pacote consumido,
sem medir latência de vídeo. Repetir a análise passando as pastas locais
abaixo ao verificador.

| Registro | PIDs | Erro XZ p95 por lado | Correlação X |
|---|---|---|---|
| 1798324975626630800 sem acompanhamento | 35240 e 26936 | 92,01 e 96,60 | 0,636 e 0,634 |
| 1798325067053324300 com acompanhamento | 33132 e 38468 | 16,62 e < 0,01 | 0,996 e 1,000 |

Nos seis processos de EV-11l/m, restauração conferida e s05 intacto.
A avaliação humana ocorreu antes da correção. Falta repetir visualmente,
inclusive curvas, direção do corpo e parada. Se persistir deslizamento
com erro espacial pequeno, medir cadência de quadros e orientação antes
de alterar novamente a velocidade.

## EV-11n · Direção durante a corrida

E3/B2. A bancada combinada não transmitia o ângulo horizontal. No controle
sem correção, o jogador alternou entre aproximadamente ±90° enquanto o
slot 5 manteve zero. O iniciador agora usa `--direcao`. A extensão local
acrescenta um float big-endian ao pacote V3, aceita apenas valores finitos
na faixa de ±(2π + 0,01) e vincula a leitura à sequência aceita. Preserva
o formato padrão de V3 e dispensa a cópia dos ossos.

O verificador compara o ângulo transmitido da última sequência recebida
com a leitura de slot 5 + 0x14 após avanço de quadro, antes de nova escrita.
Considera pares coerentes após 20 s, com origem em 11 ou 12 e viradas nos
dois sentidos. Passe as duas pastas de evidência ao verificador da dupla.

| Registro | PIDs | Dentro de 1° | Erro angular p95 |
|---|---|---:|---:|
| 1798325317387046000 sem direção | 28160 e 32260 | 16/224 | 90° nos dois lados |
| 1798325406424625200 com direção | 3180 e 25288 | 227/227 | 0° nos dois lados |

Restaurados código, dados e, no segundo ensaio, o ângulo salvo antes da
execução. Hash do s05 preservado. O resultado testa memória com entradas
automáticas. Não comprova a orientação renderizada nem a fluidez percebida.
Após os ensaios, uma amostra de direção incoerente passou a descartar
somente o envio, preservando o processamento do timeout do receptor.
Repetir visualmente com teclado. Se persistir o deslizamento, medir
cadência da animação e deslocamento dos pés em relação ao cenário.

## EV-11o · Excluir o parceiro da conversa

O usuário confirmou melhora da movimentação após EV-11n e relatou o
aviso de conversa da Bianca perto do parceiro. Para E3/B2, a hipótese
foi excluir somente o candidato do slot 5 antes da seleção nativa.
O iniciador local ativa `--sem-fala`. Sem a opção o comportamento anterior
continua disponível. Escopo exclusivo do estado original s05 na casa.

FUN_800CF3EC percorre a lista em 0x804B14FC, consulta o word +0x0C
antes do método virtual de elegibilidade e escolhe o alvo em 0x805711E8.
FUN_800CF5E8 usa esse alvo. A ligação ator +0x268 → 0x92A0D2C0 foi
observada em RAM e corresponde ao registro usado em FUN_80072AC4.
O instalador exige identidade do ator, raiz, cena, tipo, nó e ponteiro
de retorno, além de ausência de remoção pendente. Com a emulação pausada,
salva e altera de 1 para 0 somente o word de elegibilidade. Não remove
o nó, não altera o seletor global nem troca classe ou recursos da Bianca.
Se o registro mudar, interrompe a sessão e recusa restauração sobre outro
objeto. Não há filtro global de botões ou diálogos.

Para auditar, passar as pastas abaixo em 00-comum/evidencias/t114b ao
verificador da dupla. Um quadro corresponde à última leitura coerente
por contador de quadro. Proximidade significa distância menor que 130
unidades para esta análise, sem presumir o raio nativo do jogo.

| Registro | PID | Bloqueio | Quadros próximos | Seleções / quadros totais |
|---|---:|---|---:|---:|
| 1798326056616106000 frontal | 24644 | sim | 111 | 0/323 |
| 1798326056616106000 frontal | 34812 | não | 142 | 184/322 |
| 1798326148808434200 corrida | 23092 | sim | 42 | 0/323 |
| 1798326148808434200 corrida | 32508 | sim | 41 | 0/323 |

O controle frontal usa a mesma trajetória sintética em ambas as cópias,
com jogadores parados. Não serve para comprovar transporte de posição.
Na corrida bilateral, 644 deltas, 80 comandos de animação e 228/228
medições de direção dentro de 1°. Restauração conferida e s05 intacto.
Sem diálogo iniciado ou validação visual do ícone. As capturas iniciais
não isolaram a janela do jogo e foram apagadas. A sonda atual não captura
imagens. Confirmar o aviso na tela e as conversas de NPCs normais.
O bloqueio pode impedir outras interações que usem o mesmo registro do
parceiro. Se o aviso persistir, rastrear o consumidor da interface sem
alterar a identidade do ator.
