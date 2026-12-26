# Handoff — estado do projeto e próximos passos (02/12/2026)

Documento para retomada do trabalho (por OpenCode/Cohere ou qualquer sessão).
Tudo o que está aqui foi **medido e registrado**; hipóteses estão marcadas.
Fonte completa: `00-comum/historico/LOG.md`, `00-comum/historico/RESUMO_FINAL.md`, `00-comum/00-comum/historico/janela-b-estatica/achados_estaticos.md`.

## Ferramentas — NÃO INSTALAR NADA

- Compilar: usar os toolchains locais em `02-implementacao/B-modernegekko/automacao/tools/`:
  - cmake 4.5.1: `02-implementacao\B-modernegekko\automacao\tools\cmake-4.5.1-windows-x86_64\cmake-4.5.1-windows-x86_64\bin\cmake.exe`
  - ninja 1.13.2: `02-implementacao\B-modernegekko\automacao\tools\ninja-win\ninja.exe`
  - **C++ usa `zig c++`** (zig 0.17.1): `02-implementacao\B-modernegekko\automacao\tools\zig-x86_64-windows-0.17.1\zig-x86_64-windows-0.17.1\zig.exe`
- **O build NÃO usa MSVC/Visual Studio/MSBuild.** Instalar CMake.org ou
  VS2022 é perda de tempo e disco.
- Builds validados prontos: `02-implementacao/B-modernegekko/binarios/` (`moderngekko-run.exe` de
  01/12 04:36, `gRUFEMV_recomp.dll`).

## Dois caminhos de execução em paralelo

1. **Mod no Dolphin** (`Dolphin.exe` 2609b + dolphin-memory-engine +
   GDB stub 9090/9091): protótipo de sync UDP funcional por RAM, hook do
   Raguna validado, mas **movimento visual não confirmado**.
2. **Port nativo (ModernGekko StaticRecomp)**: jogo bootando até gameplay
   real (igreja, Raguna controlável). Automação por arquivos
   (`00-comum/docs/automacao.md`). ~18 FPS / 0,16× (gargalo em estudo).

## Estado honesto do mod (Dolphin)

FUNCIONA (validado por RAM, várias sessões):
- Leitura de 4 controles; structs de input `0x803BFF2C + n*0x954`.
- Pool de 33 atores `0x804863D8` (array de ponteiros); Raguna = slot 7
  (`0x929EA3A0`), NPC vassoura = slot 0 (`0x929E48E0`).
- Hook do Raguna (branch `0x800F35E8` → cave `0x80408A00`, mailbox
  `0x80408240`: seq/x/y/z/valid + estado interno em `+0x1C..`): aplicar,
  restaurar, reativar, timeout de 60 frames, independência do slot 0.
- Ponte UDP `02-implementacao/C-dolphin/prototipos/coop_bridge.py` (host→guest e guest→host, erro 0.000 na RAM).
- `sync_variaveis.py`: 53 variáveis de progresso sincronizadas.

NÃO FUNCIONA / BLOQUEADO:
- **Movimento VISUAL do Raguna pelo override** — A/B negativo em TRÊS
  fontes testadas (01/12): `ator+0x174` (0x804B9F14), `ator+0x1F4`
  (0x804B9F94), `pool7+0x84`. Capturas 16-03-09/28/39 confirmam: os três
  campos são ESPELHOS; a fonte autoritativa de desenho é outra.
- Segundo personagem real: exige decomp/decomp parcial (fora de alcance).
- Câmera/interação/dano do puppet: não implementados.

## PRÓXIMO PASSO ÚNICO recomendado (o que estava em andamento)

**Achar a fonte autoritativa de desenho do Raguna.** Dois caminhos:

(a) **Breakpoint de leitura manual no Dolphin** (não automatizável):
    no debugger do Dolphin1, memory-breakpoint READ em 4 bytes em
    `0x92A0599C` (X da matriz do filho 72 — endereços MEM2 são voláteis
    entre sessões; re-derivar de `pool[7]+0x70` = container,
    container+0x38 = base, base+72*0xC8 = filho 72). Anotar o PC que lê
    e a cadeia de chamadores → é a fonte real de desenho.

(b) **Usar o port (ModernGekko) para o teste A/B** — NOVO, viável desde
    que `00-comum/docs/automacao.md` foi lido: o runner aceita `write_memory`
    (hex) + `screenshot` + `read_memory` por arquivos, sem breakpoint
    manual. Sequência validada para chegar ao gameplay está em
    `02-implementacao/B-modernegekko/automacao/perfis-teste/` (comandos 001..138 da sessão
    `runtime-smoke-gameplay-followup`): wii_a na tela de segurança →
    300 frames → wii_plus (nome) → diálogos com wii_a + 90 frames cada.
    No gameplay: `write_memory 0x804B9F94` com `42 7d 00 00 3f 80 00 00
    43 a1 80 00` (X=252,1,323) → screenshot → comparar com screenshot
    sem a escrita. ATENÇÃO: `write_memory` NÃO invalida cache JIT, mas
    escreve DADOS (posição), não código — seguro.
    Endereços-chave no gameplay do port: frame `0x80570FF4`,
    analógicos `0x803BFF84/+4`, posição `0x804B9F14`.

## Protocolo de escrita no port (VALIDADO 02/12)

`write_memory` do port **só efetiva com o core PAUSADO**. Com o jogo
rodando, responde `processed` mas o dado não muda. Sequência correta:
1. `command=pause`
2. `write_memory` (hex, big-endian)
3. `read_memory` de verificação (o hex tem que bater)
4. `screenshot` (enquanto pausado)
5. `command=resume` — confirmar retorno pelo frame `0x80570FF4`

## Regras do projeto (obrigatórias)

- Nunca inventar endereços; hipótese marcada como hipótese.
- Uma mudança por passo, com resultado e evidência no `00-comum/historico/LOG.md`.
- "Co-op funcional" só com prova VISUAL (screenshot/centroide).
- Nenhuma ISO/save original alterado; nenhuma partida salva em sessão
  de teste; savestates de teste são locais.
- `hook_fb` do profiling NÃO é interpretador; interp real = `interp_fb`.
