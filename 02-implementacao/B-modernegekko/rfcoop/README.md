# RF Co-op — ModernGekko (RUFEMV)

Estado em 2026-12-04. **Co-op via automação VALIDADO** (`teste_coop.py`:
posição foi de (0,0,0) para (152,1,323) com o script sintético).
O mod C compilou, mas **hook em 0x8003CE20 é INVÁLIDO** (contém `blr` — epílogo).
Não pode ser usado até o recomp ser gerado com LLVM **e** hook corrigido.
Leia esta seção antes de usar qualquer coisa daqui.

> ⚠️ **Correção 04/12/2026:** Endereços de posição em `mod.c` e documentação
> antiga usavam offsets consecutivos (+0x0C/+0x10/+0x14). Offsets reais da
> matriz da entidade: **X=+0x0C, Y=+0x1C, Z=+0x2C**. `mod.c` já corrigido.

## O que foi feito

### 1. Mod nativo C (`rfcoop.mgm.dll`)
- Pasta: `02-implementacao/B-modernegekko/rfcoop/` (`mod.c`, `CMakeLists.txt`).
- Compilado com CMake 4.5.1 + zig c++ em `build/Mods/rfcoop.mgm.dll`.
- **Hook de retorno em `0x8003CE20` É INVÁLIDO** — contém `blr` (epílogo de `FUN_8003CDC0`).
- Hook correto requer: novo ponto de injeção (ex.: `FUN_800F35E8`, `FUN_8006454C` ou epílogo de `FUN_8002337A0`), trampoline preservando LR/registradores/stack/CR, e validação no Dolphin.
- **Bloqueio adicional:** o `gRUFEMV_recomp.dll` atual foi gerado com
  `--backend c --runtime recompcore`, sem `HostCall` (a string `HostCall`
  NÃO aparece no binário). O runner só dispara hooks/patches quando o módulo
  recomp tem host calls, o que exige LLVM:
  ```
  dolrecomp.exe --backend llvm --runtime moderngekko --game-id RUFEMV ...
  ```
  `dolrecomp` disponível foi compilado com `DOLRECOMP_ENABLE_LLVM=OFF`.
  Sem LLVM instalado, o mod C compila mas **nunca é chamado**.

### 2. Fallback via protocolo de automação (`coop_auto.py`)
O runner ModernGekko expõe automação por arquivos:
```
<automation-dir>/commands/    <- escreva command=read_memory / write_memory
<automation-dir>/processed/   <- runner move os comandos executados
<automation-dir>/failed/      <- comandos que falharam
```
`coop_auto.py` usa `read_memory` em `0x92A0599C` (X, offset +0x0C),
`0x92A059AC` (Y, offset +0x1C), `0x92A059BC` (Z, offset +0x2C) —
**não consecutivos** (matriz 4x3 com paired-singles, GQR3).
Troca as posições por UDP e `write_memory` no guest.
Funciona com o recomp atual, **sem LLVM e sem hooks**.

Uso:
```
py coop_auto.py --role host  --port 9001 --peer-port 9002 --automation-dir <dir>
py coop_auto.py --role guest --port 9002 --peer-port 9001 --automation-dir <dir>
```
O guest pode usar `--sintetico` para testar sem o host.

### 3. Correção no template
`02-implementacao/B-modernegekko/runtime/ModernGekko/mod-template/mod.c` tinha o descritor com campos faltando
(hooks/exports/imports/events/callbacks/on_load/on_unload). Corrigido para
seguir `ModernGekkoModDesc` exatamente, conferido com `tests/fixtures/test_mod.c`.

## Como o jogo é iniciado (descoberto)
- Runner: `02-implementacao/B-modernegekko/binarios/moderngekko-run.exe` (ou o de
  `...\rf-recomp-poc\ModernGekko\build-poc\`).
- Jogo: `E:\GAMES\mod\C-Game-Modding-Utility-master\...\.config\game_files\NTSC-U`
- Módulo: `02-implementacao\B-modernegekko\binarios\gRUFEMV_recomp.dll`
- Game ID confirmado no boot.bin: `RUFEMV`.
- O status/automação aparece em `<automation-dir>/status.txt`.

## COMO O JOGO BOOTA (descoberto no histórico do Copilot)
O segredo é reproducir exatamente o procedimento da outra IA:

1. **`$env:MODERNGEKKO_STATICRECOMP='0'`** — obrigatório. Static recomp trava
   o boot neste build; o fallback JIT chega a 30 FPS.
2. **user-dir com `Wii/` copiado** de `runtime-smoke-20261202-gui\user-data`
   (copiar `Wii` e `config.ini`). Sem isso o jogo não sai do boot.
3. **`--no-mods`**, `--graphics Vulkan`, `--mute`.
4. **`WorkingDirectory` = pasta do `moderngekko-run.exe`** (importante).
5. **Paciência:** o boot leva ~2 minutos neste recomp (antes disso o título
   fica com o caminho do `.exe` e não há `status.txt`).
6. Crie as subpastas: `commands`, `staging`, `processed`, `failed`, `memory`,
   `screenshots`.
7. Se o status aparecer `state=paused`, envie `command=resume`.

Com isso o status mostra: `state=running`, `booted=1`, `fps=~30`.

## VALIDAÇÃO (2026-12-01, offsets corrigidos 04/12/2026)
- `teste_coop.py`: `(0,0,0)` -> `(152,1,323)` com o sintético → **PASSOU**
  (write_memory via automação move o Raguna — endereços: X=0x92A0599C, Y=0x92A059AC, Z=0x92A059BC).
- `teste_final.py`: duas janelas bootaram (ambas 30 FPS), UDP estável
  (~1 pacote enviado por recebido, sem erros), `PermissionError` corrigido.
  Falta o movimento real: o jogo boota na tela de aviso da Wii Remote
  ("wrist strap"), que precisa de A. O comando `pad_frames` com `wii_a`/`a`
  avança para uma tela branca de carregamento, mas a validação visual final
  depende de chegar ao campo com um controle real.
- `tirar_foto.py`: confirmou por screenshot que o boot mostra a tela de aviso.

## Estado final do co-op
- ✅ Mod C compilado (`rfcoop.mgm.dll`) — depende de LLVM para ativar hooks.
- ✅ Bridge via automação (`coop_auto.py`) — le/escreve posição, UDP host→guest.
- ✅ Duas janelas bootam e trocam posições por UDP sem erros.
- ⚠️ Movimento real host→guest: mecanismo pronto, falta validar no campo
  (o jogo está preso nas telas iniciais sem controle físico).

## Próximo passo (preciso da sua ajuda)
1. Você inicia o jogo como de costume e me avisa quando a tela do jogo aparecer.
2. Com o jogo rodando, eu rodo `coop_auto.py` no guest com `--sintetico` e
   verifico em `status.txt`/`processed/` se a posição em `0x92A0599C`/`0x92A059AC`/`0x92A059BC` muda.
3. Se mudar e o Raguna se mover na tela, o co-op por automação está validado.
4. Para o mod C nativo: (a) instalar LLVM, (b) regerar módulo com `--backend llvm --runtime moderngekko`, (c) **corrigir hook** (novo endereço + trampoline), (d) validar no Dolphin.

## Como testar

### Prova causal (já executada, PASSOU — offsets corrigidos)
```
py teste_coop.py
```
Inicia o jogo, espera o boot, lê a posição (X=0x92A0599C, Y=0x92A059AC, Z=0x92A059BC),
roda o sintético 18 s, lê de novo.
Resultado medido: `(0,0,0)` -> `(152,1,323)`.

### 1 janela (modo sintético)
- `INICIAR.bat` — inicia o jogo com a config correta, espera o boot e liga
  o `coop_auto.py --sintetico`. O Raguna anda sozinho em X.

### 2 janelas (co-op real)
- `COOP_2_JANELAS.bat` — inicia HOST e GUEST, espera ambos bootarem e liga
  os dois `coop_auto.py` (host 9001 -> guest 9002). É o caminho completo.
- `coop_host.bat` / `coop_guest.bat` — só os scripts, se as janelas já
  estiverem abertas com seus `--automation-dir` correspondentes.

### Atenção: o boot demora ~2 minutos por janela
Antes disso a janela fica com o título do `.exe` e não há `status.txt`.
É normal. O script espera até 240 s. Se aparecer `state=paused`, ele envia
`resume` automaticamente.

## Estrutura desta pasta (organizada em 2026-12-01)

```
rfcoop/
├── README.md                 <- este arquivo
├── COOP_2_JANELAS.bat         <- co-op real (use este)
├── INICIAR.bat                <- 1 janela, sintético
├── coop_host.bat / coop_guest.bat / coop_teste.bat
├── coop_auto.py               <- bridge UDP + automação
├── iniciar_duas_janelas.py    <- lógica das 2 janelas
├── iniciar_tudo.py            <- lógica de 1 janela
├── mod.c / CMakeLists.txt     <- mod C nativo (compila, não ativa)
├── build/Mods/rfcoop.mgm.dll  <- binário compilado
├── diagnostico/               <- testes (não usar no dia a dia)
│   ├── teste_coop.py          (prova causal: PASSOU)
│   ├── teste_final.py         (teste das 2 janelas)
│   └── tirar_foto.py          (screenshot via automação)
└── estados/                   <- pastas automation_* geradas (descartáveis)
    ├── automation_host/
    ├── automation_guest/
    └── (outras antigas)
```

> Os documentos consolidados estão em `00-comum/docs/` na raiz do projeto:
> `LEIA-ME.md`, `00-comum/historico/ESTADO_ATUAL.md`, `00-comum/docs/COMO_RODAR.md`, `00-comum/docs/ENDERECOS.md`.
