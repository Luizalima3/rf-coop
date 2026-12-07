# RELATORIO_PREPARACAO_DOLPHIN (TASK 5)

**Data:** 03/12/2026 · **Status:** CONCLUÍDA (verificação de ambiente; sem iniciar o jogo) · **Classificação:** CONFIRMADO para itens verificados; NÃO EXECUTADO para runtime

## 1. Dolphin instalado e acessível — ✅ CONFIRMADO

| Item | Valor |
|---|---|
| Caminho | `E:\GAMES\Dolphin-x64\` |
| Executáveis | `Dolphin.exe` (host, user-dir `dolphin1`), `Dolphin2.exe` (guest, user-dir `dolphin2`), `DolphinMapa.exe`, `DolphinMapa2.exe`, `DolphinTool.exe` |
| Última atualização | 07/11/2026 (versão de desenvolvimento recente) |
| Processos rodando agora | **nenhum** (verificado por `Get-Process`) — Dolphin fechado |
| User-dirs do projeto | `C:\Users\JAN\rf coop\dolphin1` e `...\dolphin2` (Config, Wii, StateSaves etc.) |

## 2. Jogo e Game ID — ✅ CONFIRMADO (por histórico do projeto + arquivo presente)

| Item | Valor |
|---|---|
| ROM | `E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz` (1.685.238.120 bytes) |
| Extração de trabalho | `E:\GAMES\mod\...\projects\rfcoop\.config\game_files\NTSC-U` (ISO extraída 4.699.979.776 bytes) |
| Game ID | `RUFEMV` (NTSC-U) — já confirmado em `01-engenharia-reversa/executavel/sys/boot.bin` em sessões anteriores |

O Game ID foi verificado anteriormente no `01-engenharia-reversa/executavel/sys/boot.bin`; a ROM `.rvz` presente é
a NTSC-U usada em todas as sessões do projeto.

## 3. Savestates disponíveis (intactos, com hash) — ✅ CONFIRMADO

| Arquivo | Tamanho | SHA-256 |
|---|---|---|
| `02-implementacao/C-dolphin/saves/save snowstyletavern.sav` | 29.345.039 | `0F7CC756C022F3E805ED06D46CA42A4A67C4F96D8DA793F49867653A43177BE4` |
| `02-implementacao/C-dolphin/saves/save igreja.sav` | 31.310.059 | não recalculado |
| `02-implementacao/C-dolphin/saves/save casa.sav` | 24.516.518 | não recalculado |

Backups em `00-comum/docs/backup_mapas/`. Os `.sav` do projeto **não serão alterados**;
são abertos apenas para leitura (`-s`).

## 4. Mecanismos de breakpoint/watchpoint — ✅ CONFIRMADO (por histórico do projeto)

- Dolphin com **DebugModeEnabled** já habilitado no `Config` do projeto
  (usado em 28/11 para breakpoints de leitura em `0x803BFF84` e
  `0x803BFF58`, e de escrita em `0x807B7FDC` — todos dispararam).
- Breakpoints da interface não são automatizáveis por script aqui: cada
  breakpoint/watchpoint precisará ser criado **manualmente pela usuária**
  na janela de debug, com PC/LR/registradores reportados de volta.
- Alternativa já validada em projeto: hooks de observação escritos por DME
  (ex.: mailbox stubs em `0x80408200`) — exigem escrita em RAM e, portanto,
  **autorização explícita**.

## 5. dolphin-memory-engine — ✅ CONFIRMADO

- Pacote Python `dolphin-memory-engine` **1.3.1** instalado.
- Conexão separada por processo via `DME_DOLPHIN_PROCESS_NAME`
  (`Dolphin.exe` / `Dolphin2.exe`) — padrão já usado por ~30 scripts do
  toolkit.
- `resolver_entidade_v9.Reader.connect()` usa DME para modo online.

## 6. Ghidra — ✅ CONFIRMADO (histórico)

- `GhidraMCP` instalado e funcional (projeto `RFF.gpr`, `main.dol`,
  funções renomeadas: `ReadAllControllerChannels`, `ProbeControllerType`,
  `KPADReadControllerSamples`, `GetPlayerInputStruct`,
  `RefreshPlayerInputPointers`).
- Arquitetura PowerPC big-endian correta (main.dol Gekko).

## 7. Registro de evidências

- Screenshots via `02-implementacao/C-dolphin/automacao/tirar_screenshot.ps1` (botão ScrShot do
  Dolphin, sem depender de foco).
- Leituras de memória: scripts com `DME_DOLPHIN_PROCESS_NAME`, sempre
  imprimindo valores antes/depois com timestamps.
- Relatórios em `00-comum/docs/`, arquivos novos, sem sobrescrever.

## 8. Regras de segurança desta fase

1. **Dolphin fechado**: não iniciar sem autorização (regra da missão).
2. Nenhuma escrita na RAM antes da autorização por experimento.
3. Nenhuma injeção da cave antes de G1–G5 concluídos + autorização.
4. Saves e ROM originais não serão modificados.

## 9. Próximo passo (requer a usuária)

**TASK 6 (G1)** exige o Dolphin em gameplay. Para iniciar, preciso de autorização
para executar:

```
E:\GAMES\Dolphin-x64\Dolphin.exe -u "C:\Users\JAN\rf coop\dolphin1" -d ^
  -s "C:\Users\JAN\rf coop\02-implementacao\C-dolphin\saves\save snowstyletavern.sav" ^
  "E:\GAMES\Dolphin-x64\roms\Rune Factory - Frontier (USA).rvz"
```

O `-d` habilita o debugger (necessário para os breakpoints do G1).
Alternativamente, a usuária pode iniciar esse comando manualmente e avisar
quando o jogo estiver em gameplay com Raguna visível.
