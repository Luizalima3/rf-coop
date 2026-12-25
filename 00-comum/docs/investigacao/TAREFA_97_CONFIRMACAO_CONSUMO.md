# T97 — Confirmação de consumo na ponte

**T97-A · consumo**

Em --conducao, o endpoint verifica os bytes da cave T96 contra montar_cave() antes de ativar a publicação. A verificação requer Capstone. Uma versão antiga pode reaplicar o mesmo deslocamento continuamente.

A ponte mantém um delta em voo até observar flag 1 em AUX+0x118 e a sequência correspondente em AUX+0x11C. Durante a espera, o receptor conserva a amostra mais recente. A próxima publicação usa a diferença desde a última posição publicada. Mantém-se o limite de 5 por eixo. Saltos maiores perdem o excedente e o movimento relativo não corrige divergência absoluta. A confirmação indica escrita do delta pela cave, sem provar deslocamento físico.

Pausa, timeout, cena incompatível ou identidade inválida desativam a validade e descartam a referência. A retomada exige uma nova sequência e começa com delta zero. O JSONL registra aguardando e consumidos_antes.

Validação offline com Python da .venv do toolkit — 1036 testes passaram, incluindo rajada, timeout e rollover. Cinco testes UDP exigiram execução fora do sandbox. Preflight T95 com RUFEMV.s04 apto para preparação, sem processos Dolphin, dois avisos de logs ausentes ou vazios.

Pendente repetir o ensaio T96 com backup novo e controle positivo no jogador A. Verificar também uma rajada com o integrador mais lento e retomada sem salto. Sem instalação ou validação dinâmica nesta tarefa. REUTILIZACAO_SLOT5_COMPROVADA=False.
