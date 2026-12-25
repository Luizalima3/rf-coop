# T99 — Movimento relativo bidirecional no Dolphin 2609b

Em 25/12/2026, dois endpoints de produção V1 com --conducao moveram os puppets nos dois sentidos por UDP local durante 18 s. O ensaio mede o eixo X na RAM. Não demonstra correspondência visual, posição absoluta, animação ou progressão compartilhada.

## Procedimento

Cópias temporárias de Config, GameSettings e GC do dolphin3, sem copiar NAND. RUFEMV.s05 com puppet vivo. BackgroundInput ativo nas cópias. Analógico horizontal programado em WiimoteNew e GCPadNew (Nunchuk/Stick e Main Stick), direita clamp(sin(6.283185*timer(T))*A,0,1), esquerda com seno negativo. A primeira instância usou T=1,6 e A=0,31. A segunda usou T=2,2 e A=0,35. Os números usam ponto nos arquivos INI. Os dados de posição vieram do jogo. Não houve dois operadores humanos.

Inicialização sequencial, uma porta GDB por vez. Conferidos frames parados, identidade, entrada original e regiões livres antes de instalar a cave delta T98 com backup por PID, antes de continuar via RSP. Em cada lado, endpoint_coop.py --slot 0 --sem-correlacao --bind 127.0.0.1 --peer 127.0.0.1 --segundos 18 --hz 60 --conducao com sessão nova comum, jogadores 0/1 e portas 40201/40202 invertidas. Nenhuma escrita de posição absoluta.

## Evidência

Controle unidirecional anterior com emissor de bancada, origem com analógico e destino ocioso. Em nove amostras o KPAD X variou de -0,88 a 0,86 e o slot 0 se moveu enquanto 5 e 7 da origem permaneceram fixos. No destino, 189 valores X remotos distintos, 186 valores X distintos do puppet e apenas um X local. A validade zerou após o timeout.

Ensaio bidirecional com os dois endpoints. Arquivos locais em 00-comum/evidencias/ponte, endpoint_0_30620_20261225_024118.jsonl e endpoint_1_30748_20261225_024118.jsonl. Para reproduzir a análise, passar os dois caminhos a 00-comum/ferramentas/debugger_dolphin/analisar_conducao.py --eixo X --atraso 2. O atraso é em ciclos do endpoint, não é uma estimativa de latência. Escolhido após observar 1, 2 e 3 ciclos, todos acima de 0,99 no remoto.

| Receptor | Pacotes aceitos | Pares válidos | Correlação remota | Correlação local | Distância mediana XYZ | Falhas de identidade |
|---|---:|---:|---:|---:|---:|---:|
| 0 | 959 | 958 | 0,99827 | 0,04268 | 999,19 | 0 |
| 1 | 958 | 954 | 0,99667 | 0,03569 | 963,55 | 0 |

O delta conserva uma grande distância inicial. No primeiro registro do receptor 0, remoto (-288,58, 1,25, -613,41) e puppet (60, 1, 323). Próxima investigação deve confrontar a transformação do slot 0, do corpo visível e do puppet na mesma cena antes de corrigir a origem espacial. Não usar teleporte cego nem concluir que o jogador já vê o outro na posição correta.

Três backups revertidos com os núcleos pausados, nove regiões conferidas byte a byte. Quatro instâncias temporárias encerradas, os dois processos anteriores preservados. Suíte completa com 1041 testes aprovados. V2 não validada. REUTILIZACAO_SLOT5_COMPROVADA=False.
