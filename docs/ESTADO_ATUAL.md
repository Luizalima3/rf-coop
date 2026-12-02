# Estado atual do mod co-op — 2026-12-02

> **Atualização 02/12 (cave do epílogo):** nova cave
> `hook_epilogo_80233864.bin` (184 B) compilada e validada offline
> (39 testes unitários PASS em
> `rf_coop_toolkit/teste_unitario_cave.py`), **sem injeção na RAM**.
> Ferramenta de teste controlado:
> `rf_coop_toolkit/teste_ram_epilogo.py` (modo leitura por padrão).
> Plano de validação manual:
> `docs/VALIDACAO_HOOK_EPILOGO_80233864.md`. Correções vs. tentativa
> anterior: translação em **+0x0C/1C/2C** (não +0x08/10/18), GQR0
> (não GQR3), sem tocar LR/CTR/f11+, filtro da entidade por
> r4-r5==0x68 e r3==*(r5+0x30), delta absoluto não acumulativo.

Este é o documento **autoritativo**. Se `RESUMO_FINAL.md`, `ESTADO_DO_PROJETO.md`
ou outro arquivo antigo disser o contrário, **este prevalece**.

---

## Resumo executivo

O jogo roda nativamente via **ModernGekko** (recompilação PowerPC → C/C++),
a 30 FPS. O co-op foi implementado por **automação de arquivos do runner**
(`read_memory` / `write_memory` + UDP), sem depender de hooks de mod.

- ✅ Jogo boota a 30 FPS no ModernGekko
- ✅ Leitura e escrita da memória do jogo via automação
- ✅ Posição do Raguna trocada entre duas instâncias por UDP
- ⚠️ Movimento real host→guest: mecanismo pronto; falta validar no campo
  (o jogo para nas telas iniciais sem um controle físico)
- ⚠️ Mod C nativo (`rfcoop.mgm.dll`) compila, mas não ativa: o recomp atual
  foi gerado sem LLVM (`HostCall` ausente), então hooks de mod nunca disparam

---

## O que foi validado com evidência

| Teste | Resultado | Evidência |
|---|---|---|
| Boot do ModernGekko | ✅ | `status.txt`: `state=running`, `booted=1`, `fps=~30` |
| Escrita de posição via automação | ✅ | `teste_coop.py`: `(0,0,0)` → `(152,1,323)` |
| Duas janelas + UDP | ✅ | `teste_final.py`: ambas bootaram, ~1 pacote enviado/recebido, sem erro |
| Protocolo de automação | ✅ | `docs/automacao.md` (IA anterior) e código em `src/runtime/dolphin_runtime.cpp` |
| Mod C compila | ✅ | `rfcoop.mgm.dll` em `port/ModernGekko/rfcoop/build/Mods/` |
| Mod C ativa | ❌ | `gRUFEMV_recomp.dll` não contém a string `HostCall` |

---

## Endereços usados (confirmados)

| Endereço | Papel |
|---|---|
| `0x92A0599C` (+0/+4/+8) | X/Y/Z da matriz da entidade de desenho do Raguna (MEM2, heap) |
| `0x804B9F14` | posição do ator em BSS (fixa, mas o jogo a reescreve — não usada no mod final) |
| `0x8003CE20` | `blr` de `FUN_8003CDC0`, usada como hook de frame no mod C |
| `0x803BFF2C + canal*0x954` | estrutura de input do jogador (canal 0 = `0x803BFF2C`) |
| `0x92A0599C` | game ID `RUFEMV` confirmado no `sys/boot.bin` |

---

## Como o jogo.boota (descoberto no histórico do Copilot)

1. Variável de ambiente **`MODERNGEKKO_STATICRECOMP=0`** — obrigatório.
   Sem ela o static recomp trava o boot; com ela o fallback JIT chega a 30 FPS.
2. **user-dir com `Wii/`** copiado de um perfil que já funcionou
   (`runtime-smoke-20261202-gui\user-data`).
3. Argumentos: `--no-mods --graphics Vulkan --mute`.
4. `WorkingDirectory` = pasta do `moderngekko-run.exe`.
5. **Boot leva ~2 minutos.** Antes disso o título fica com o caminho do `.exe`
   e não há `status.txt`. Isso é normal.
6. Estrutura da pasta de automação: `commands`, `staging`, `processed`,
   `failed`, `memory`, `screenshots`.
7. Se `status.txt` mostrar `state=paused`, enviar `command=resume`.

---

## Arquivos do mod (todos em `port/ModernGekko/rfcoop/`)

| Arquivo | Função |
|---|---|
| `README.md` | Documentação técnica do mod |
| `COOP_2_JANELAS.bat` | Co-op real: inicia host + guest e liga o UDP |
| `INICIAR.bat` | 1 janela, modo sintético |
| `coop_auto.py` | Bridge UDP + automação |
| `iniciar_duas_janelas.py` | Lógica das duas janelas |
| `iniciar_tudo.py` | Lógica de 1 janela |
| `teste_coop.py` | Prova causal (passou) |
| `teste_final.py` | Teste das duas janelas |
| `tirar_foto.py` | Screenshot via automação (diagnóstico) |
| `mod.c` / `CMakeLists.txt` | Mod C nativo (compila, não ativa) |

---

## O que falta para o mod 100%

1. **Validação visual do movimento real:** iniciar `COOP_2_JANELAS.bat`,
   pressionar A nas duas janelas para passar do aviso da Wii Remote
   ("wrist strap") e entrar no campo. O guest deve seguir o host.
2. **Segundo corpo com animação:** depende de decompilação do jogo (mesmo
   caminho do ss-coop; RFF não tem decomp público). Fora do escopo atual.
3. **Mod C nativo com hooks:** exige instalar LLVM e regerar o módulo com
   `--backend llvm --runtime moderngekko`.

---

## Lições para não repetir

- `external_read`/`external_write` da ABI do ModernGekko vão para o **MMIO
  bus**, não para a RAM. Acesso à RAM é via `state->external_pointer`.
- A RAM emulada é **big-endian**.
- O descritor `ModernGekkoModDesc` tem 12 campos após `num_patches`
  (hooks/exports/imports/events/callbacks/on_load/on_unload).
- Escrever comandos em `staging/` e mover para `commands/` — escrever direto
  em `commands/` causa `PermissionError` (WinError 32) porque o runner lê o
  arquivo enquanto ele é renomeado.
- O `os.replace` direto em pastas vigiadas pelo runner é a causa do
  `PermissionError`.
