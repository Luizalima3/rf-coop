# TAREFA 60 - GATE REAL DO TALK DO PUPPET (fases 1 e 2 preparadas)

> Data: 22/12/2026. Continuacao direta de T58 §12.18 item 4 (o bit `0x20000000`
> de `ator+0x9C` controla a EXIBICAO do balao "TALK", mas NAO a abertura do
> dialogo) e de §12.20 (a via `powerpc-eabi-gdb` de uso unico e inviavel; o
> caminho viavel e a sessao dedicada com o stub GDB e as ferramentas do projeto).
> Legenda: C = confirmado estaticamente · D = confirmado dinamicamente ·
> O = apenas offline · H = hipotese · P = pendente · R = refutado.

## 1. Objetivo

Localizar QUEM escreve o nome do interlocutor ("Bianca") quando o dialogo com
o puppet abre - o gate real da interacao. A Fase 1 acha ONDE o nome vive em
RAM com o dialogo aberto; a Fase 2 captura QUEM escreve nele (watchpoint de
hardware, sem alterar instrucao).

## 2. Ferramentas criadas (offline, testadas)

### Fase 1 - `experimentos/localizar_buffer_nome_talk.py` (SOMENTE LEITURA)

- Varre MEM1 por `Bianca` em UTF-16-BE com o jogo ocioso;
- injeta A (tecla X, binding GCPad1) para abrir o dialogo com o puppet e
  varre de novo; enderecos NOVOS = candidatos; fecha com B (Z) x3;
- repete (padrao 2x) para filtrar ruido e classifica (funcao pura testavel):
  `estaveis` (so com dialogo aberto) x `permanentes` (tabelas carregadas);
- saida JSON em `00-comum/evidencias/controller_v2/buffer_nome_talk_*.json`.

### Fase 2 - `experimentos/capturar_escritor_talk.py` (GDB stub)

- Conecta ao stub (127.0.0.1:2159) e retoma o jogo; espera o arquivo-gatilho
  `C:\Tools\rf-coop\watch_talk.trigger` (operador abre o dialogo);
- arma watchpoints de HARDWARE `Z2` (write) - NUNCA `Z0` (que altera
  instrucao em RAM); alinhamento: 8 B se multiplo de 8, senao 4 B; max 4;
- no stop: PC/LR/registradores/stack, resolucao de simbolo, remocao de TODOS
  os watchpoints e resume; JSON em `evidencias/controller_v2/escritor_talk_*.json`.

### Testes

`tests/test_gate_talk.py` (16) cobrem padrao UTF-16-BE, varredura com
contexto, diff, classificacao, alinhamento/limite/dedup de watchpoints e
resolucao de PC (sem inventar simbolo). Suite completa: **768 passed**.
`py_compile` OK nas duas ferramentas.

## 3. Procedimento de execucao (requer operador; NAO executado ainda)

1. Fechar os dois Dolphins; `configurar_gdb_stub.py --aplicar`
   (GDBPort = 2159 em [General]; backup integral do INI);
2. abrir UMA instancia (perfil `dolphin1`) com o jogo; tela preta no boot e
   esperada (stub para a CPU); conectar e `resume`;
3. Fase 1: com o puppet do lado do jogador, rodar
   `localizar_buffer_nome_talk.py --pid <PID> --hwnd <handle>`;
4. Fase 2: com os enderecos estaveis da Fase 1, rodar
   `capturar_escritor_talk.py --enderecos 0x...` em fundo; abrir o dialogo;
   tocar o gatilho; o stop captura o escritor;
5. ao final: `clear_all_breakpoints`, `resume`, fechar o Dolphin e
   `configurar_gdb_stub.py --restaurar` (INI verificado por SHA-256).

Riscos: o stub aceita UMA conexao por boot (cada tentativa nova exige
reiniciar o Dolphin); watchpoints de hardware podem ser instaveis - se
falharem, registrar e cair para breakpoint de execucao nos escritores
identificados estaticamente (ultimo recurso, `Z0` altera RAM).

## 4. Classificacao atual

| Afirmacao | Estado |
|---|---|
| O balao TALK (`+0x9C` bit `0x20000000`) nao e o gate do dialogo | D (T58 §12.18) |
| O nome do interlocutor existe em RAM como UTF-16-BE (tabela carregada) | C (T58 §12.17) |
| Enderecos do nome SO com dialogo aberto sao obtiveis por varredura A/B | O (ferramenta pronta, nao executada) |
| O escritor do buffer pode ser capturado com `Z2` na sessao dedicada | P |
| A identidade vem do slot da cena | F (T58 §12.17) - a captura do escritor e o teste decisivo |

## 5. Criterio de conclusao

- Se o escritor resolver para uma funcao que le o slot/def da cena =>
  identidade por slot CONFIRMADA (D) e o gate do TALK fica mapeado;
- se resolver para um campo global redirecionavel => abre a tecnica do
  playbook (apontar o campo durante o dialogo) para "conversar como Raguna";
- se os watchpoints nao dispararem com a calibracao OK => registrar a guarda
  real e reavaliar (nao inventar sucesso).
