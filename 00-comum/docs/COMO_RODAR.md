# Como rodar o co-op (ModernGekko)

**Use este guia, não os `.bat` antigos da raiz** (`02-implementacao/C-dolphin/automacao/abrir_jogo1.bat`,
`02-implementacao/C-dolphin/automacao/iniciar_coop.bat`, `ponte_jogador*.bat` — aqueles são do Dolphin).

---

## Opção A — Co-op real (duas janelas)

1. Feche qualquer ModernGekko aberto.
2. Dê duplo clique em:
   ```
   02-implementacao\B-modernegekko\rfcoop\COOP_2_JANELAS.bat
   ```
3. O script:
   - cria dois perfis (`perfil-host` e `perfil-guest`) com o `Wii/` copiado;
   - inicia duas janelas do ModernGekko;
   - espera o boot de cada uma (**~2 minutos por janela** — normal);
   - inicia `coop_auto.py` host (porta 9001) e guest (porta 9002).
4. Quando aparecer `[coop] COOP ATIVO!`, pressione **A** nas duas janelas para
   passar do aviso da Wii Remote ("wrist strap") e entre no jogo.
5. O Raguna da janela guest passa a seguir a posição do host.

## Opção B — Teste de uma janela (sintético)

1. `02-implementacao\B-modernegekko\rfcoop\INICIAR.bat`
2. Inicia uma janela, espera o boot e move o Raguna sozinho em X.
3. Serve para confirmar que a automação está funcionando.

## Opção C — Prova causal (leitura antes/depois)

```
py 02-implementacao\B-modernegekko\rfcoop\teste_coop.py
```
Resultado esperado: `ANTES: (0,0,0)` → `DEPOIS: (152,1,323)` → `PASSOU`.

---

## Parâmetros importantes (já embutidos nos scripts)

| Item | Valor |
|---|---|
| Runner | `...\rf-recomp-poc\ModernGekko\build-poc\moderngekko-run.exe` |
| Módulo | `...\rf-recomp-poc\module-build\gRUFEMV_recomp.dll` |
| Jogo | `E:\GAMES\mod\...\projects\rfcoop\.config\game_files\NTSC-U` |
| Variável | `MODERNGEKKO_STATICRECOMP=0` |
| Flags | `--no-mods --graphics Vulkan --mute` |
| Game ID | `RUFEMV` |

## Solução de problemas

| Sintoma | Causa / solução |
|---|---|
| Janela com título do `.exe`, sem `status.txt` | Boot ainda em andamento; espere até ~2 min |
| `state=paused` no `status.txt` | Os scripts enviam `resume` automaticamente |
| `WinError 10048` (porta em uso) | Feche os `coop_auto.py` órfãos: `Get-CimInstance Win32_Process \| ? { $_.CommandLine -match 'coop_auto' } \| % { Stop-Process -Id $_.ProcessId -Force }` |
| `PermissionError` (WinError 32) | Já corrigido: comandos vão em `staging/` antes de `commands/` |
| `local=None` | O runner não processou o comando; confirme `booted=1` no `status.txt` |
| Tela do Wii Remote ("wrist strap") | Pressione A na janela do jogo |
| Tela branca após A | Carregando; espere ~10 s |

---

## Arquivos antigos (NÃO usar)

Estes são do **Dolphin** e não funcionam no ModernGekko:

- `02-implementacao/C-dolphin/automacao/abrir_jogo1.bat`, `02-implementacao/C-dolphin/automacao/abrir_jogo2.bat`, `02-implementacao/C-dolphin/automacao/abrir_jogo1_debug.bat`
- `02-implementacao/C-dolphin/automacao/iniciar_coop.bat`, `02-implementacao/C-dolphin/automacao/ponte_jogador1.bat`, `02-implementacao/C-dolphin/automacao/ponte_jogador2.bat`
- `02-implementacao/C-dolphin/ponte-real/coop_bridge.py`, `sync_variaveis.py`

Eles estão preservados em `00-comum/ferramentas/` como referência histórica.
