# Correções Controller v3 / Dispatcher v3 / Instalador v3 (10/12/2026)

> **Status:** ✅ 3 problemas corrigidos e validados estaticamente
> **Nenhuma escrita na RAM do Dolphin nesta rodada.**
> **Fonte:** revisão do repositório que apontou os 3 problemas; cada um foi
> confirmado no código antes da correção.

---

## Problema 1 — Controller v3 restaurava r3 no epílogo (anulava o retorno)

**Arquivo:** `00-comum/ferramentas/caves_hooks/gerar_caves_v3.py`

**Antes:** o epílogo executava `lwz 3, 84(1)` (restaura o r3 de entrada),
sobrescrevendo:
- `mr 3, 0` (CTRL2 para pool5), e
- `lwz 3, 4(12)` (controlador calculado para os demais).

Efeito: o hook virava um no-op que devolvia o próprio parâmetro.

**Correção:** removido o `lwz 3, 84(1)` do epílogo. r3 passa a carregar o
valor de retorno correto nos dois caminhos.

**Regressão automática adicionada ao gerador:** falha se o epílogo voltar
a conter `lwz r3, 0x54(r1)`.

**Binários regenerados:** `controller_v3.bin` (204 B), `dispatcher_v3.bin` (188 B).

---

## Problema 2 — Dispatcher não era chamado pelo hook de frame

**Arquivo:** `02-implementacao/A-gecko-powerpc/hooks/hook_trampoline.s`

**Antes:** o trampoline chamava `FUN_8006454C`, `hook_frame_entry` e
`FUN_800A4260`, mas nunca a cave do dispatcher (`0x80409100`). O instalador
documentava a ligação, mas ela não existia no código.

**Correção:** adicionada chamada ao dispatcher antes da instrução original,
com **guarda de instalação** (só chama se a primeira word da cave != 0,
evitando executar zeros quando o dispatcher não está instalado):

```asm
lis     r12, 0x8040
ori     r12, r12, 0x9100
lwz     r12, 0(r12)
cmpwi   r12, 0
beq     1f
bl      dispatcher_cave      # resolvido no link: --defsym dispatcher_cave=0x80409100
1:
mr      r3, r31              # restaura a entidade (r31 salvo por stmw)
```

**Build:** devkitPPC real (`C:\devkitPro\devkitPPC\bin`; o `build_hook.bat`
antigo aponta para um caminho E: inexistente).

**hook.bin:** 252 B → **268 B** (limite 544 B antes da mailbox).

**Verificação Capstone (decodificação independente):**

| Branch | Endereço | Destino |
|---|---|---|
| `beq` (guarda) | 0x8040802C | 0x80408034 |
| `bl` dispatcher | 0x80408030 | **0x80409100** |
| `bl` original | 0x80408038 | 0x8006454C |
| `bl` hook_frame_entry | 0x8040803C | 0x8040809C |
| `bl` spawn | 0x80408074 | 0x800A4260 |

**Artefato anterior preservado:** `02-implementacao/C-dolphin/injetores/hook_v_anterior_20261210_211813.bin` (252 B).

---

## Problema 3 — `--init-ctrl` escrevia na RAM sem confirmação

**Arquivo:** `00-comum/ferramentas/caves_hooks/instalar_controller_v3.py`

**Antes:** `--init-ctrl` executava 5 escritas em CTRL2 (`0x8048A100`:
`+0x08`, `+0x0C`, `+0x28..0x4B`, `+0x50`, `+0x5C`) sem exigir
`--confirm WRITE`.

**Correção:** `--init-ctrl` agora exige `--confirm WRITE` (igual ao
`--apply`); sem a confirmação, apenas recusa:

```
EXIGE --confirm WRITE (--init-ctrl escreve em CTRL2 0x8048A100)
```

---

## Validação executada (estática, sem Dolphin)

| Bateria | Resultado |
|---|---|
| `test_powerpc_context_v3.py` | **19 PASS** |
| `test_estatico_spawn.py` + `test_estatico_spawn_v3.py` + `test_instrucoes_powerpc.py` | **50 PASS** |
| Regressão r3 no gerador | PASS |
| Branches do hook.bin via Capstone | PASS |

**Total: 69 testes estáticos PASS.**

## O que NÃO foi feito

- Nenhuma injeção no Dolphin (hook.bin novo ainda NÃO aplicado no jogo).
- Nenhuma escrita na RAM / savestate.
- Validação dinâmica continua pendente (gates oficiais seguem False).

---

## Revisão final de segurança (continuação 10/12)

### A. hook.bin (268 B) corresponde à fonte atual? ✅ SIM

Rebuild em pasta temporária com o mesmo toolchain devkitPPC e comparação:

```
reconstruido: 268 bytes  SHA256 3FF2EF9CD9249BB55F2FF1D1DA2B4E463F9146A86B95DF598AB791AC5358756D
instalado:    268 bytes  SHA256 3FF2EF9CD9249BB55F2FF1D1DA2B4E463F9146A86B95DF598AB791AC5358756D
```

### B. O linker resolve `dispatcher_cave` para 0x80409100? ✅ SIM

`powerpc-eabi-nm hook.elf`: `80409100 A dispatcher_cave`

`powerpc-eabi-objdump -d hook.elf`:
```
8040802c:  41 82 00 08   beq     80408034
80408030:  48 00 10 d1   bl      80409100 <dispatcher_cave>
80408034:  7f e3 fb 78   mr      r3,r31
```

### C. Instalador combinado inseguro ✅ DESABILITADO

`00-comum/ferramentas/caves_hooks/instalar_v3_e_spawn.py`:

- Antes: retomava core via GDB, escrevia hook, instalava controller/dispatcher,
  patchava hook do controller, inicializava CTRL2, limpava slot 5, enviava mailbox
  e setava limite=9 — **sem `--confirm WRITE`, sem backup, sem rollback**.
- Agora: **desabilitado** (exit 1). Sem bypass. O docstring explica o motivo e
  aponta as ferramentas separadas. Mantido apenas como registro histórico.

### D. Estado do Dolphin no momento da revisão

`--check` executado nas ferramentas oficiais: **nenhum processo com jogo**
(apenas cascas zumbis: 39156, 41352, 33656).

**Evidência do Windows Event Log (Application):**

| Hora | Evento |
|---|---|
| 18:45:00 | AppHangB1 — Dolphin.exe parou de interagir e foi fechado |
| 20:41:33 | AppHangB1 — Dolphin.exe parou de interagir e foi fechado |
| 21:13:59 | AppHangB1 — Dolphin.exe parou de interagir e foi fechado |

Ou seja: as instâncias do Dolphin **travam** (não são fechadas manualmente) e o
Windows as encerra, deixando cascas impossíveis de matar sem elevação. A sessão
do jogo morre junto. Recomendação: executar a sequência de spawn numa única
janela de tempo logo após o boot, enquanto a instância estiver saudável.
