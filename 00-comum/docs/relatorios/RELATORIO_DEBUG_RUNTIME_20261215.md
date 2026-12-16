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
