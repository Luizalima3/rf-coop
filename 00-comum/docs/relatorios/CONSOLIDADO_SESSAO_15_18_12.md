# Consolidado da sessão 15–18/12/2026

**Branch:** `main` · **HEAD de referência:** `18726937`
**Natureza:** documentação de resultados de engenharia reversa, runtime read-only e
integração de ferramentas. Nenhum spawn, hook de jogo, patch de DOL ou escrita na
RAM sem autorização registrada.

**Legenda:** **C** = confirmado · **D** = observado dinamicamente · **H** = hipótese ·
**P** = pendente · **R** = refutado.

---

## 1. Lincitation (auditoria assistida por IA)

- Fonte oficial investigada (`lincitation/lincitation`, HEAD `5eafcfc`): servidor LSP
  Rust, STDIO, exige servidor de inferência compatível com OpenAI, prompt de sistema
  em `./prompts/system_prompt.txt` (relido a cada requisição) e prompt do usuário via
  `experimental/didChangePrompt`.
- **Compilado com sucesso** sem MSVC: toolchain Rust GNU (`stable-x86_64-pc-windows-gnu`,
  rustc 1.100.1) + WinLibs (gcc/ld/nasm). Binário em
  `C:\Tools\rf-coop\lincitation\target\release\lincitation.exe`.
- **Ollama 0.40.22** com `qwen2.5-coder:7b` em **100% GPU** (RTX 2060 SUPER, ~5,7 GB
  VRAM, contexto 4096, um modelo por vez). O endpoint OpenAI-compatible aceitou
  `response_format` com `json_schema` estrito. **D.**
- Perfil **read-only** implementado no servidor MCP local
  (`RFCOOP_READ_ONLY=1`): bloqueia `write_memory`, `write_register`,
  `toggle_loop` e `stop_loop` na lista **e** na camada de execução.
- Auditoria de código dos scripts da Fase B (`camada_leitura.py`,
  `carga_final2.py`, `coleta_movimento.py`, `coletar_posicao_pool0.py`,
  `testes_faseB.py`): **15 correções**, incluindo validação de MEM2, janela do PID
  conectado, mock estrito de leitura parcial e prontidão pura.
- Relatório: `relatorios/RELATORIO_LINCITATION_AUDITORIA_RFCOOP.md`.

---

## 2. Dolphin e runtime

### 2.1 Player Object global (`DAT_80571140`)
- Nulo durante gameplay normal em **dois boots independentes** (959 e 1199 amostras).
- `uRam80571144` (registro de jogador/save) fica em **`0x46`**, valor que o próprio
  jogo grava quando a cena `DAT_805706E8 == 9`; `FUN_80075094` só cria o Player
  com índice `0xFFFFFFFF` ou `< 0x46`. **C.**
- Conclusão: o Player Object global **não é o personagem controlado no gameplay
  de campo**; pertence a um modo especial. **C/D** para as sessões medidas.

### 2.2 Objeto realmente controlado
- O único objeto com velocidade correlacionada ao stick foi **`pool[0]`**
  (`0x929E48E0`, vtable **`0x803500D0`**): correlações 0,82 / 0,61 / 0,85 em
  medições distintas. **D.**
- Nenhum ator humanoide (`0x80363E80`) respondeu ao stick; o ator vivo
  `0x929EA3A0` (slot 7) não se deslocou em 45 s de amostragem. **D.**
- O candidato histórico `pool[0]+0x28CEC` foi **REFUTADO** (três snapshots com
  `[-7.1e-40, 0, 0]`). **R.**

### 2.2.1 Campos de `pool[0]`
- `+0x04` (cache), `+0x10` (local) e `+0x84` (autoritativa) medidos; `+0x04` e
  `+0x84` espelhados (`+0x04 == +0x84` em leitura direta). **D.**
- `FUN_800625B8` recalcula `+0x84` e copia para `+0x04` a cada frame (escritores
  `0x800628D0/D8/E0` capturados por memcheck nativo). **C.**
- `+0x90` (deslocamento proposto) **não variou** em 60 s de caminhada. **D.**

### 2.3 Câmera e seleção
- `FUN_8008B844` é consulta espacial de regiões de cena (retorna `região+0x3160`
  ou 0), **não** seleciona personagem. **C.**
- `camera+0x1B4 = DAT_804863D8` (`pool[0]`), `FUN_800555B4` é o getter de posição
  (delega a `+0xE0` se não nulo, senão retorna `objeto+4`). **C.**
- Memcheck nativo em `0x803D1AB8` capturou o escritor `FUN_80055E28+0x260`
  (`stfs f0, 0x1F0(r29)`, base `0x803D18C8`). **C/D.**

### 2.4 Máquina de estados de `pool[0]`
- `pool[0]` vtable `0x803500D0`: `+0x0C = FUN_80067984`, `+0x10 = FUN_80067CF0`,
  `+0x28 = FUN_800555B4`. **C.**
- `FUN_800C0808` é a máquina de estados (`pool[0]+0x290`); o estado **1** esteve ativo
  em todas as amostras com stick durante movimento (300 amostras, stick máximo 1,0).
  **D.**
- Estado 1 → `FUN_800C2314` → `FUN_800C234C`, que **não** lê `DAT_805711CC`, nem toca
  `DAT_80571140`/`pool[0]` diretamente. Busca em largura até profundidade 4:
  **236 funções, nenhuma** referencia os três globais. **C** para a busca no dump.
- O estado `0x19` (`FUN_800C0B1C`) **nunca** executou nas amostras medidas. **D.**

### 2.5 Gecko codes e cheats
- O motor Gecko funciona: `$P2 controla` aplicou `0x800432C8 = 0x3B600001`. **D.**
- Causa raiz das Gecko codes do projeto não aplicarem: o campo de endereço tem
  **24 bits** (`0x80000000` implícito), mas o gerador gravava 32 bits
  (`048040C000` em vez de `0440C000`). Corrigido em
  `02-implementacao/A-gecko-powerpc/ferramentas/gerar_gecko_p2.py` e
  `gerar_gecko_probe.py`. **C.**
- Após a correção, hooks e caves foram aplicados no boot. **D.**

### 2.6 Sondas de execução
- `FUN_800A86F0`, `fn_8018150C`, `FUN_800ACD2C` e `FUN_800C0B1C`: sondas instaladas
  corretamente (hook + cave verificados), **contadores permaneceram 0** nos estados
  observados. **D.**
- Ressalva: várias leituras ocorreram na tela inicial (cena 9, stick 0), o que
  invalida conclusões nesses casos. A leitura com movimento real (stick 1,0) foi
  feita para `FUN_800C0B1C` (estado 1 ativo, contador 0).

### 2.7 Watchpoints via GDB stub
- `Z2` de hardware **disparou** numa sessão (calibração em `FUN_8003CE24+0x94`). **D.**
- Em sessões seguintes o `Z2` foi recusado com resposta vazia, de forma intermitente;
  o stub aceita **um cliente por boot**. **D/P.**
- Endereços de heap mudam entre sessões; a descoberta precisa ocorrer na mesma
  sessão do armamento.

---

## 3. Ferramentas criadas/alteradas nesta sessão

- `00-comum/ferramentas/debugger_dolphin/`: `amostrar_v1_v2_v3.py`,
  `validar_v1_movimento.py`, `capturar_watchpoint.py`, `monitorar_ator.py`,
  `varrer_coordenadas.py`, `varrer_condicionada_stick.py`,
  `correlacionar_candidatos.py`, `correlacionar_atores_pool.py`,
  `monitorar_sonda_c0b1c.py`, `analisar_log_memcheck.py`,
  `capturar_controlador_8036F2C8.py` (v1) e `_v2.py`, `auditar_vtables_p2.py`,
  `capturar_p1_ciclo_vida.py`.
- `00-comum/ferramentas/lincitation_rfcoop/`: `system_prompt.txt`,
  `lincitation_nvim.lua`, `testar_lincitation_lsp.py`, `auditar_rfcoop.py`,
  `lsp_validacao.py`, `README.md`.
- `00-comum/ferramentas/debug/`: correções em `camada_leitura.py`,
  `carga_final2.py`, `coleta_movimento.py`, `testes_faseB.py`.
- `02-implementacao/A-gecko-powerpc/`: caves de sonda (`p2_probe_acd2c.s`,
  `p2_probe_c0b1c.s`), geradores Gecko corrigidos.
- Testes: **233+** na suíte offline do projeto (execuções locais; sem CI).

---

## 4. O que ficou pendente

1. Cadeia completa `stick → posição do personagem` (o integrador de input não foi
   localizado; a subárvore do estado 1 não lê o input nas profundidades verificadas).
2. Origem do bit 31 de `Player+0x9C` (nenhum escritor literal; campo zerado no
   construtor).
3. Índice seguro da fábrica para uma segunda instância do Player.
4. Teardown de P2 sem risco para P1 (sequência de desativação antecipada é **H**).
5. Contrato dos cinco callbacks da estrutura `+0x1F4` (`MS00_1_F`).
6. V1/V2/V3 em runtime com sessão verdadeiramente jogável.

## 5. Próximo passo recomendado

Parar de adivinhar pontos de hook e usar o depurador nativo parado na instrução que
escreve na posição de `pool[0]` (`0x929E48E4`), lendo ali registradores e pilha na
janela Code/Registers. Isso fornece a origem real do valor sem mais reboots.

## 6. Segurança

- Escritas na RAM do jogo: apenas as caves/Gecko autorizadas neste projeto.
- Nenhum spawn executado nesta linha de trabalho.
- Nenhum commit/push automático.
- A POC do segundo jogador continua **NÃO APROVADA**.
