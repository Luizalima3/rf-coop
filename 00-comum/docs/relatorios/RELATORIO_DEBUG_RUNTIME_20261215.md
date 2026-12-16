# Relatório de debug em runtime — 15/12/2026

**Branch de trabalho:** `integracao-lincitation-auditoria`
**HEAD de referência:** `f4f7ce0d`
**Natureza:** leitura de RAM + input de teclado no Dolphin; nenhuma escrita na RAM,
nenhum spawn, nenhum hook/patch, nenhum savestate.
**Dolphin:** 2609b, JIT64 SC, Direct3D 11, HLE, RUFEMV.

Este documento consolida o que foi descoberto e feito na sessão. Ele não declara
a POC do segundo jogador aprovada: a posição do personagem ainda não foi
identificada com certeza.

---

## 1. Ambiente

- Dolphin 2609b em `E:\GAMES\Dolphin-x64\Dolphin.exe`, INI no perfil do usuário.
- DME shim `1.3.1+shim` (compatível com 2609b); nativo `1.3.1` preservado.
- Ollama 0.40.19 reparado/reinstalado para 0.40.22, **100% GPU** (RTX 2060 SUPER),
  contexto 4096, um modelo por vez, `q8_0` KV cache.
- Lincitation compilado localmente (Rust GNU + WinLibs) e validado contra Ollama.
- Neovim 0.13.0 instalado em `C:\Tools\rf-coop\nvim-win64`; `lincitation-nvim`
  clonado em `C:\Tools\rf-coop\lincitation-nvim`.

## 2. Input

| Item | Resultado | Classificação |
|---|---|---|
| Canal KPAD0 recebe teclado | 8 direções do stick observadas (±1 e ±0,707) | **C** |
| Canal KPAD1 (2º controle) | `0/0` em todas as amostras | **P** |
| Extensão do Wiimote | estava `Classic`; trocada para `Nunchuk` (stick = WASD), backup em `C:\Tools\rf-coop\backups\WiimoteNew_20261215_224953.ini` | **C** |

## 3. Identidade do personagem

- `Player Object (0x80571140)` = **0** em todas as amostras (300 × 1 s).
- Slots humanoides do pool (`vtable 0x80363E80`): **inativos** (`+0x254 = 4`,
  `+0x260 = 0`, posição zero).
- Slot 0 (`vtable 0x803500D0`): único objeto que variou, com saltos de até 4.637
  unidades em 0,5 s — implausível para caminhada. **Não é a posição do personagem.**
- Conclusão: os marcadores atuais **não identificam** o personagem controlado.
  **V1 e V3 continuam não confirmados.**

## 4. Candidato histórico de posição

`pool[0] + 0x28CEC` = `0x92A0D5CC` (sessão antiga).

- 3 snapshots desta sessão leem `[-7.1e-40, 0, 0]`.
- **REFUTADO** como vetor de posição nesta sessão.

## 5. Varredura de coordenadas

Ferramenta: `00-comum/ferramentas/debugger_dolphin/varrer_coordenadas.py`.

- 3 snapshots de MEM1+MEM2 exigindo movimento coerente (mesma direção,
  velocidade consistente): 30 candidatos.
- Correlação com o stick: fraca (0,30) para o único vetor que se movia; os vetores
  de MEM1 estavam parados na janela seguinte.

Ferramenta condicionada ao stick:
`00-comum/ferramentas/debugger_dolphin/varrer_condicionada_stick.py`
(parado → andando → parado; só aceita endereços que mudam ao andar **e** congelam
ao parar).

- Execução 1: candidato `0x81211118` (`[-48.692, 8.954, 28.473]`).
- Execução 2: 66 candidatos, com `0x8121074C` no topo.
- **Fato reproduzido:** a região MEM1 `0x81210xxx–0x81211xxx` acompanha o
  movimento e congela ao parar. **Forte evidência** de transformação do jogador.
- **Não provado:** qual objeto é dono dessa região (câmera? personagem?) e qual
  offset é a posição.
- **Refinamento nos artefatos (16/12):** não é uma região única. Vários vetores
  **idênticos** aparecem replicados em endereços diferentes
  (`[0.92,-0.392,-6.867]` em `0x805DB2A0`, `0x8067CFE8`, `0x8067D648`), além de
  `0x804E03B8/D0`, `0x805B8E30`, `0x8062DFC0`, `0x812103B8`, `0x8121074C`,
  `0x81211118`, `0x812124A4`, `0x81212AE4`, `0x812396B4`, `0x81239798`,
  `0x81238D5C`. Padrão típico de uma transformação compartilhada copiada para
  vários nós (câmera/Player), o que **reforça** a necessidade do watchpoint para
  identificar o escritor.

## 6. Watchpoints (GDB stub)

- GDB stub habilitado temporariamente (`GDBPort = 2159` em `[General]`), backup do
  INI em `C:\Tools\rf-coop\backups\dolphin_ini`.
- O stub aceitou **`Z2` (watchpoint de escrita de hardware)** em
  `0x81210740` e `0x8121110C` — resposta `OK`.
- **Não disparou** durante o movimento. Causa provável: os campos que se movem
  estão em `+0x0C/+0x0C` de distância (`0x8121074C`, `0x81211118`), fora dos 4
  bytes armados. Nova tentativa cobriria blocos de 16 bytes com 4 watchpoints de
  8 bytes.
- A sessão foi encerrada antes da retentativa; o INI foi **restaurado e
  verificado**.
- **Ferramenta corrigida (16/12):** `capturar_watchpoint.py` agora cobre blocos de
  8 bytes `0x81210740/48` e `0x8121110C/14` e faz **calibração real**: arma um
  `Z2` no contador de frame (`0x80570FF4`) e exige um disparo em até 10 s antes de
  armar os candidatos. Se a calibração não disparar, aborta com “Z2 NÃO
  FUNCIONAL” em vez de assumir que o comando aceito foi instalado.
  `py_compile` OK.

## 7. Alterações no ambiente

| Item | Estado final |
|---|---|
| `WiimoteNew.ini` | `Extension = Nunchuk` (backup registrado) |
| `Dolphin.ini` | **restaurado** ao original (sem `GDBPort`) |
| Variáveis de usuário do Ollama | `OLLAMA_MAX_LOADED_MODELS=1`, `OLLAMA_NUM_PARALLEL=1`, `OLLAMA_CONTEXT_LENGTH=4096`, `OLLAMA_FLASH_ATTENTION=1`, `OLLAMA_KV_CACHE_TYPE=q8_0` |
| Launcher do Ollama | `C:\Tools\rf-coop\iniciar_ollama_gpu.ps1` |
| Ferramentas externas | `C:\Tools\rf-coop\{lincitation, lincitation-nvim, dolphin-debugger-mcp, nvim-win64}` |
| Repositório | docs e scripts listados neste documento; **sem commit** |

## 8. Próximo passo único

Reabrir o jogo, conectar o stub uma vez e armar **4 watchpoints de 8 bytes**
cobrindo `0x81210740–0x8121074F` e `0x8121110C–0x8121111B`; andar para capturar
PC/LR do escritor e resolver a função em `symbols.txt`. Depois, rastrear o objeto
dono da região para provar se é o Raguna controlado.

## 9. Segurança

- Conexão com Dolphin: **sim** (leitura).
- Leitura de RAM: **sim**. Escrita de RAM: **não**.
- Spawn/hook/patch/breakpoint de software: **não**. Watchpoint de hardware: **sim**
  (`Z2`, aceito e removido ao encerrar).
- Savestate: **não**.
- Commit/push: **não**.

---

## 10. Continuação 16/12/2026

- **Depurador nativo:** `Dolphin.exe` contém as strings `memcheck` e
  `Memory Breakpoint` → a build 2609b tem suporte a memchecks (**C** pelas
  strings; comportamento de UI ainda **P**).
- **Watchpoints via GDB:** `Z2` disparou numa sessão (calibração em
  `FUN_8003CE24+0x94`, **C naquela sessão**). Em sessões seguintes:
  `halt` OK, mas `Z2` de calibração recusado com resposta vazia
  (**falha de instalação**, intermitente). Endereços fixos não disparam porque
  mudam a cada sessão (heap dinâmico) → o cliente passou a descobrir na própria
  sessão.
- **Agrupamento dos 171 candidatos:** 62 grupos por valor final; o maior é
  `(0,0,0)` ×55 (buffers zerados ao andar). Os demais são vetores normalizados
  (`0,92/-0,392`) e offsets pequenos, compatíveis com rotações/ossos, não com
  posição de mundo.
- **Conclusão:** a transformação móvel está localizada em MEM1, mas a
  identidade do objeto e a função escritora continuam **P**.

---

## 11. Memcheck nativo no endereço estável da câmera (16/12/2026)

- Endereço `0x803D1AB8` (região fixa de dados da câmera) identificado como o
  único candidato de translação estável da sessão; memcheck de escrita inserido
  pelo usuário na janela Breakpoints.
- **Parada capturada:** PC = **`0x80056088`** = `FUN_80055E28+0x260`,
  instrução `stfs f0, 0x01F0(r29)` com `r29 = 0x803D18C8` → grava exatamente
  `0x803D1AB8`. **C.**
- `FUN_80055E28` lê `objeto+0x1B4` e chama `vtable+0x28` (getter de posição).
- `decomp_001.c:10776` grava `param_1+0x1B4 = DAT_804863D8` → **`pool[0]`**.
  Portanto a câmera usa `pool[0]` como alvo/âncora no caminho de fallback. **C.**
- `FUN_800555B4` (getter `vtable+0x28`): se `objeto+0xE0 != 0` delega ao pai;
  senão retorna `objeto+4`. **C** (assembly).
- No estado atual, `pool[0]` = `0x929E48E0`, `+0xE0 = 0`,
  posição `(-176.9, 0.28, 46.8)` **estável** durante a amostragem → `pool[0]`
  não é o personagem que anda neste estado; é a âncora de câmera. **FE.**
- Próximo elo a auditar: `FUN_8008B844` (alvo real quando existe correspondência)
  e quem escreve `câmera+0x1B4`.


