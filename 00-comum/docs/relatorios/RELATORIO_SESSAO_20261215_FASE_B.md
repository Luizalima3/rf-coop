# RELATÓRIO DE SESSÃO — 15/12/2026 — Execução 2, Fase B (carga + preparação de coleta)

> Branch: `auditoria-scanner-9c-v3` · Base: `9d667b12` · Escopo: somente-leitura do
> jogo (nenhum hook/cave instalado). Relato estrito ao que tem evidência registrada.

## 1. O que foi feito

### 1.1 Ambiente

- Dolphin 2609b, **JIT64 SC** (CPUCore=1) para varredura em velocidade normal;
  novos PIDs identificados por sessão (26620 na fase B; antes 17400).
- **MEM1 base resolvida dinamicamente** por inspeção de regiões + frame counter
  avançando (`fase_B/identificacao_processo.txt`).
- **Correção de wiimote:** `Source=1` (Emulated). Antes `Source=2` (Real, sem
  dispositivo → input morto). Isso destravou teclado → KPAD.
- Janela do Dolphin: input de teclado só funciona com foco real
  (`SetForegroundWindow` após `SW_RESTORE`); verificado no KPAD
  (`0x803BF6E8+0x843` muda `0x07→0x06` com A).

### 1.2 Carga do save controlada por teclado — FUNCIONA (com ressalvas)

- Fluxo validado: título → menu (A) → CONTINUE (A) → slot (Start) → Play (Start)
  → cutscene (~5–6 min) → jogo.
- **Armadilha:** um Start/A excedente após a cutscene **reinicia o jogo ao
  título** (observado 2x). Scripts de carga novos (`carga_manual_faseB.py`,
  `carga_pulsoA.py`, `carga_kpad_verificado.py`) programam as teclas e depois
  ficam **sem input nenhum**.
- Marcadores usados para detectar "no jogo": `pool 0x804863D8` e
  Player Object `0x80571140` — ambos `0x0` fora do jogo.

### 1.3 Bloqueio real (evidência em `fase_B/`)

- Duas cargas monitoradas (`carga_faseB_timeout.json`, `..._timeout3.json`,
  `monitor_cutscene_faseB.txt`, `monitor2_faseB.txt`): frame counter avançando,
  mas `pool0=0`, `pobj=0` em todas as amostras → **o jogo não chegou ao estado
  jogável dentro da janela monitorada** (cutscene longa / timeout da espera).
- Amostras do jogo rodando com pool ainda zerado (frames 0x27666–0x2F4C2 e
  0x291bd–0x33a41, depois `0x0` = leitura perde a região mapeada → re-resolver
  MEM1 por processo na próxima execução).

### 1.4 Camada de leitura + testes de software (dados simulados)

- `camada_leitura.py`: sessão de leitura (PID/mem1 dinâmicos, u32/float
  big-endian, candidato `pool0+0x28CEC`, KPAD0, validação de ponteiros).
- `testes_faseB.py`: **26/26 OK** (executado nesta sessão; após o hardening de
  15/12 são **30 OK**) — big-endian,
  âncora histórica `0x92A0D5CC = pool0+0x28CEC`, rejeição de NaN/Inf/não
  alinhado/MEM1 fora de faixa, geração JSON/CSV com KPAD, snap de PIDs (mock).
- `coleta_movimento.py` e `carga_final2.py` atualizados para usar a camada
  (JSON/CSV por condição, incluindo NaN e colunas KPAD).
- `coletar_posicao_pool0.py`: resolução de caminho via `__file__` (sem CWD).

### 1.5 Simulação de coleta (teste de software, NÃO é dado do jogo)

- `fase_B/mov_sim_teste.json` / `.csv`: execução da pipeline de coleta com
  dados sintéticos; `candidato_valido=false` corretamente (NaN/Inf rejeitados).

## 2. Conclusões (estritas)

- **Confirmado:** carga do save via teclado funciona; KPAD recebe input;
  camada de leitura validada por 26 testes (30 após o hardening).
- **Não confirmado:** nenhum teste de spawn/posição com o jogo em estado
  jogável nesta sessão — `pronto=false` em todas as amostras registradas.
- **Bloqueio:** janela entre fim da cutscene e "jogo pronto" precisa de espera
  sem input com monitor contínuo de `pool0`/`pobj`; e o PID/mem1 devem ser
  re-resolvidos quando a leitura começa a retornar `0x0` (região remapped).

## 3. Próximo passo único

Rodar `carga_final2.py`, monitorar `pool0`/`pobj` até `pronto=true` sem nenhum
input, e só então executar `coleta_movimento.py` nas 4 condições (10+ amostras
por condição).

## 4. Evidências

- `00-comum/evidencias/poc_pc07/execucao_2/fase_B/` (29 arquivos: JSONs de
  monitoramento, capturas diag_2..17 e fB1..fB5, logs txt, simulação mov_sim).
- Capturas soltas da raiz movidas para
  `00-comum/evidencias/poc_pc07/execucao_2/capturas_raiz/`.
