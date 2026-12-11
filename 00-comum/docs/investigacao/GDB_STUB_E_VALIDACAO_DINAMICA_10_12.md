# GDB Stub e Validação Dinâmica do Hook (10/12/2026)

> **Status:** GDB stub é de uso único por execução do Dolphin — validação
> dinâmica do hook na instância atual ficou impossível após o primeiro uso.
> **Pausar/retomar via UI:** funciona (comprovado por automação UIA).

---

## 1. Fato novo: GDB stub = uma sessão por execução (mesmo pausado)

Evidência (instância PID 18344):
1. Primeira conexão GDB usada para retomar o core (`c`) às 21:57.
2. Core PAUSADO depois via menu (`Emulação → Pausa`, confirmado por frames
   congelados).
3. Tentativa de reconexão: `ConnectionRefusedError 10061`; `netstat` sem
   listener na porta 9090 (apesar de `GDBStubEnabled = True` no ini).
4. Conclusão: o listener fecha após a primeira sessão; não reabre com o
   core pausado nem com o jogo rodando. Só nova execução do Dolphin.

## 2. Pausar/retomar pela interface (UIAutomation) — funciona

- Menu `Emulação → Pausa` (quando rodando) / `Emulação → Começar` (quando pausado)
  na janela principal (`Dolphin 2609b`, Qt).
- Invocação via `ExpandCollapsePattern.Expand()` + `InvokePattern.Invoke()`
  no item do popup (com retentativas; timing dos popups Qt é instável).
- Confirmado lendo `0x80570FF4` (congela/avança).
- Ferramentas: `pausar_via_uia.py`, `retomar_via_uia.py`.

## 3. Por que a interface principal não aparecia (resolvido)

`-b/--batch` = "Run Dolphin without the user interface". A automação antiga
(`iniciar_sessao_slot5.ps1`) usava `-b`. Sem `-b`, com `-s savestate ROM`,
a UI principal e a janela de renderização coexistem
(`teste_variante_b_sem_batch.ps1`).

## 4. Plano de validação dinâmica pendente (nova sessão necessária)

Para provar dinamicamente que o hook executa e que a guarda do dispatcher
desvia com a cave vazia, é preciso UMA sessão GDB em execução nova:

1. Abrir Dolphin em modo UI (variante B), savestate s05, core PAUSADO.
2. Conectar GDB (primeira e única conexão da execução).
3. Injetar o hook de 268 B via GDB (`M` packets) em `0x80408000` +
   patch `0x800F35E8` = `0x48314A19` (escrita na RAM → requer autorização).
4. Breakpoint `Z0,0x8040802C,4` (beq da guarda) → `c` → aguardar hit
   (prova que o hook executa).
5. Ler `r12` (deve ser 0 = cave do dispatcher vazia), `r3`/`r31`
   (entidade), `r1` (alinhado 16), PC.
6. `s` (single-step) → PC deve ir para `0x80408034` (guarda desviou do
   `bl 0x80409100`).
7. `z0` remove breakpoint → `c` → jogo segue rodando.
8. Verificação pós-sessão via shim: frames avançando, Raguna 1 intacto.

## 5. Evidências já obtidas nesta instância (sem GDB)

- Hook de 268 B ativo e idêntico ao binário (SHA256 `3ff2ef9c…`).
- Jogo estável por vários minutos com o hook ativo (frames avançando).
- Raguna 1 intacto (`0x929EA3A0`, vtable `0x80363E80`, raiz `0x92A020C0`).
- Guarda verificada estaticamente (Capstone: `beq` salta o `bl` quando cave = 0).

## 6. Arquivos

- `pausar_via_uia.py` / `retomar_via_uia.py` — controle de pausa por UIA
- `validar_hook_dinamico.py` — script GDB da validação (pronto, não executado
  por falta de stub)
- `enumerar_janelas_dolphin.py` / `listar_janelas_dolphin.py` — identificação das janelas
- `teste_variante_b_sem_batch.ps1` — lançamento com UI completa