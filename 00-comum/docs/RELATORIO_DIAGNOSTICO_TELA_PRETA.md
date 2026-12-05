# RELATORIO_DIAGNOSTICO_TELA_PRETA

**Data:** 03/12/2026 · **Status:** CONCLUÍDA · **Nenhuma escrita na RAM, nenhum breakpoint, nenhuma alteração de ROM/savestate/config.**

## 1. Comandos exatos utilizados

| Teste | Comando |
|---|---|
| Fechar instâncias | `Get-Process Dolphin,Dolphin2,DolphinMapa,DolphinMapa2 -EA SilentlyContinue \| Stop-Process -Force` |
| Boot normal (teste 3–4) | `E:\GAMES\Dolphin-x64\Dolphin.exe -u C:\USERS\JAN\RFCOOP~1\DOLPHIN1 E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz` |
| Com debugger (teste 8) | idem + `-d` |
| Com savestate (teste 9) | idem + `-d` + `-s C:\USERS\JAN\RFCOOP~1\SAVESN~1.SAV` |

Nota: a missão pediu a ROM original com o nome completo
`Rune Factory - Frontier (USA).rvz`. Esse caminho **quebra o parsing de
argumentos do Dolphin** (espaços/parênteses: erro "The specified file
\"coop/dolphin1\" does not exist"). A ROM original **não foi substituída**;
os testes usaram `RFF_USA.rvz`, **cópia byte-idêntica** (hash abaixo) criada
nesta sessão em `E:\GAMES\Dolphin-x64\roms\`. O resultado de vídeo é
idêntico ao da ROM original (mesmo conteúdo).

## 2. Identificação da ROM

| Arquivo | Tamanho | SHA-256 |
|---|---|---|
| `E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz` (ORIGINAL, intacta) | 1.685.238.120 | `ED5FFEA9D3A1D2A8CC9A9A0BCB84F38F4E8B2E6DCD09EBD0B2AFAC1FE1C58CC4` |
| `E:\GAMES\Dolphin-x64\roms\RFF_USA.rvz` (cópia) | 1.685.238.120 | `ED5FFEA9D3A1D2A8CC9A9A0BCB84F38F4E8B2E6DCD09EBD0B2AFAC1FE1C58CC4` (idêntico) |

Game ID na janela de render: **RUFEMV** ✅

## 3. Resultado por teste (capturas em `00-comum/ferramentas/diag_boot.png`, sobrescrita a cada teste)

| Teste | Brilho médio | Resultado |
|---|---|---|
| Boot normal, 45 s | 1,7 | **PRETO total** — sem logotipo, sem animação |
| Boot normal, 2 min+ | 1,7 | **PRETO persistente**; CPU do processo ~8 s (quase ociosa) |
| Boot com `-d`, sem savestate | 3,3 | **PRETO** (title screen não avança sem input) |
| Boot com `-d` + savestate | 31,9 | **VERDE uniforme** — core rodando, mas só o clear color é apresentado |

MEM1 (0x803BF000, 4 KB) com savestate carregado: **0 palavras mudando em 4 s**.
Pool (0x804863D8): 33 slots **preenchidos** (0x929E48E0..0x929FBE00) — o
savestate carregou o estado de jogo (taverna), mas nada evolui.

## 4. Mensagens de erro do log

Não há arquivos de log de erro no perfil (`dolphin1\Logs` vazio; o Dolphin
de desenvolvimento não grava log de arquivo por padrão — os logs vão ao
console da janela interna). Nenhum diálogo de erro foi aberto (verificado
por UIA: nenhuma janela QMessageBox).

## 5. Backend gráfico

**Direct3D 11** (barra de título da janela de render:
`Dolphin 2609b | Cached Interpreter SC | Direct3D 11 | HLE`). Estado
original registrado; nenhuma configuração foi alterada.

Cache de shaders do jogo (estado original registrado):
- `D3D-specialized-ps-RUFEMV-2461FF40.cache` — 379.124 B, **01/12 16:54** (regenerado)
- `D3D-specialized-vs-RUFEMV-2461FF40.cache` — 136.992 B, **01/12 02:09** (regenerado)
- `D3D-uber-vs/ps/gs` — 48 B cada, 29/11 (vazios de origem)

## 6. Conclusão — onde a tela preta é provocada

1. **Não é** o debugger (`-d`), **não é** o savestate, **não é** a ROM
   (hash intacto e idêntico na cópia).
2. A cronologia é a evidência-chave: **em 29/11 o mesmo setup renderizava
   o jogo** (screenshots do projeto mostram a taverna). Os caches de shader
   *specialized* do jogo foram **regenerados em 01/12** (durante as sessões
   de teste de RAM dessa data) e desde então só há preto/verde.
3. Com o savestate carregado, o core **está rodando** (pool cheio, botão
   "Pausa" ativo) e a GPU apresenta apenas o **clear color verde** —
   sintoma clássico de **falha na compilação/apresentação dos
   pixel-shaders especializados** (cache D3D corrompido ou inválido para
   esta sessão do driver).
4. No boot normal (sem savestate), o jogo fica preto porque o title screen
   também não desenha (mesma falha de shader) — não é "jogo lento".

**Etapa provocadora: o pipeline gráfico D3D11 com os caches de shader
regenerados em 01/12 — não a CPU, não a ROM, não o savestate, não o debugger.**

---

## 6a. CORREÇÃO FINAL (03/12, pós-auditoria da usuária "ok")

A hipótese do shader cache estava **ERRADA** — mover os caches não resolveu
(regeneraram com 0 bytes e a tela continuou preta/verde). O diagnóstico
proseguiu e encontrou a causa raiz real:

**`GDBPort = 9090` no `Dolphin.ini` — o servidor GDB pausava o core
esperando um cliente GDB conectar.**

Evidência direta:
1. `netstat -ano` mostrava o próprio **Dolphin escutando na porta 9090**
   (PID 26708) — mesmo sem `-d`;
2. duty cycle da CPU: **~1%** (core parado);
3. struct de input (0x803BFF2C) **imutável mesmo enviando teclas**
   (teste causal: KPADRead nunca executava);
4. MEM1 100% estática; savestate carregava dados (pool cheio) mas nada
   evoluía; clear color verde = pipeline de apresentação OK.

Correção aplicada (com backup):
- Backup: `00-comum/evidencias/backup_mapas/Dolphin.ini.bak-0312-comGDB`
- `Dolphin.ini [General]`: `GDBPort = 9090` → `GDBPort = 0`

Resultado pós-correção:
- duty cycle: **110%** (CPU executando em velocidade plena);
- porta 9090 não escuta mais;
- **cena de abertura do RUFEMV renderizando corretamente**
  (captura `diag_render.png`: personagem com vela, neve, iluminação,
  brilho médio 67,6 — antes 3,3);
- aviso "Wii Remote 2 disconnected by emulated software" é normal no boot.

**Lição:** `DebugModeEnabled = True` + `GDBPort` setado nesta build
**pausa o core até um cliente GDB conectar**, silenciosamente. Para
breakpoints da interface em sessões futuras, manter `GDBPort = 0` e usar
os widgets de debug da UI (não dependem de GDB).

## 7. Ação recomendada (aguardando autorização — não executada)

Fechar o Dolphin e **renomear/mover** os dois caches
`D3D-specialized-*-RUFEMV-2461FF40.cache` para fora da pasta `Cache\Shaders`
(equivale a limpá-los; o Dolphin os regenera do zero na próxima execução).
Isso é uma alteração de **cache derivado**, não de config/savestate/ROM.
Confirmar comigo ou executar manualmente:

```
Move-Item "C:\Users\JAN\rf coop\dolphin1\Cache\Shaders\D3D-specialized-*-RUFEMV-2461FF40.cache" "C:\Users\JAN\rf coop\00-comum\evidencias\backup_mapas\"
```

## 8. Estado deixado pelo diagnóstico

*(Estado ao fim da fase de diagnóstico, ANTES da correção autorizada —
ver seção 6a para o que mudou depois.)*

- Dolphin (teste 9) **aberto** com savestate carregado e tela verde.
- ROM original e savestates **intactos** (nenhum `.sav` gravado).
- Nenhum arquivo de config alterado **até este ponto**; caches apenas inspecionados.

**Histórico de alterações posteriores (para eliminar ambiguidade):**
1. Caches de shader movidos para `00-comum/evidencias/backup_mapas/shader_cache_backup_0312`
   (autorizado; **não era a causa** — regeneraram e o sintoma persistiu).
2. `Dolphin.ini [General]`: `GDBPort = 9090` → `GDBPort = 0` (autorizado;
   **era a causa real**). Backup pré-alteração em
   `00-comum/evidencias/backup_mapas/Dolphin.ini.bak-0312-comGDB` (commitado). O ini corrigido
   **não está no commit** porque `dolphin1/Config/` não é rastreado pelo
   git (config local de emulador); o estado local verificado em
   `AUDITORIA_SCRIPTS_G1_G2_03_12.md` §1 confirma `GDBPort = 0` ativo e
   a porta 9090 sem listener.
