# AUDITORIA ESTÁTICA — Criação de Ator, Slot 5 e Segundo Controlador (11/12/2026)

> **Status:** ANÁLISE ESTÁTICA (decompilação + leitura de documentos). Nenhuma escrita no Dolphin.
> **AppHangB1:** investigação CONGELADA por decisão do usuário (ver §7).
> **Fontes:** `01-engenharia-reversa/decomp/decomp_ruf/reports/ghidra_dump/`
> (decomp_002/003/004/008/010/014) e documentos de `00-comum/docs/`.

---

## 1. Caminho NATIVO de criação de ator (confirmado no decompilado)

```
FUN_800A4260(slot, &pos)                      # entrada do spawn
  -> checa FUN_800731A8(slot)                 # 1 se estado principal == 0
  -> FUN_80072D2C(...)                       # maquina de estados do spawn
       - estado principal (bloco+0x18) == 0 exigido
       - limite: 7 - (vassoura?) > limite atual, senao aborta
       - class_id = FUN_8007DAE8(slot)        # jump table 0x80350DD0[slot]
       - objeto do pool = tabela[slot] (0x804863D8)
       - escreve posicao/dados no bloco (+0x1C..+0x30)
       - FUN_800580A0 / FUN_800583C8 / FUN_80058DEC carregam recursos
         (callbacks FUN_80073014 / FUN_80073090 / FUN_8007310C)
       - sub-estados do bloco (+0x00, +0x08, +0x10) passam a 1 -> 2
       - estado principal: 0 -> 1 (criando) ... -> 2 (ativo)
  -> FUN_800731EC()                          # FINALIZADOR nativo (por frame)
       - exige estado == 1 e sub-estados (+0x00/+0x08/+0x10) == 2
       - estado principal -> 2
       - vtable+0x48: construtor do ator (classe, &bloco+0x1C, &bloco+0x28)
       - registro na lista de atores 0x8046B7E4 (FUN_8007B0F4 / FUN_8007B03C)
       - flags em pool+0x9C (|= 0x8000000, 0x20000000)
       - FUN_800A4490(slot) + 10x vtable+0x4C (callbacks)
```

### Fatos novos (correções)
| Fato | Evidência |
|---|---|
| `FUN_800731A8(slot)` = `countLeadingZeros(estado) >> 5` -> **1 se estado==0** | decomp_002.c:11268-11275 |
| `FUN_800731C8(slot)` = **1 se estado==2** | decomp_002.c:11281-11288 |
| `FUN_800731EC` é o **finalizador** (construtor vtable+0x48, lista, flags) | decomp_002.c:11294-11341 |
| `FUN_800A4490` é **atualização por frame** (via `FUN_800A41B4` -> animação 0x287/0x288), chamada quando estado==2 | decomp_004.c:243-254; decomp_002.c:11148-11150 e 11329 |
| A correção documental anterior ("destruir ator via FUN_800A4490") estava **errada** | idem |

## 2. Estruturas e inicializadores necessários para o slot 5

| Estrutura | Endereço | Inicializador |
|---|---|---|
| Bloco de estado do slot (52 B) | `0x804866E4 + slot*0x34` | `FUN_80072D2C` (sub-estados/dados) e `FUN_800731EC` (estado->2) |
| + estado principal | bloco + 0x18 (`0x80486800` no slot 5) | 0=livre, 1=criando, 2=ativo |
| + sub-estados | bloco + 0x00/+0x08/+0x10 | carregadores assíncronos |
| + dados de spawn | bloco + 0x1C..+0x30 | posição e ponteiros |
| Pool do ator | `0x804863D8 + slot*4` | pré-alocado no boot (`FUN_800716F4`) |
| Classificação | `0x8049B035 + slot*0x38` | jump table `0x80350DD0[slot]` (`FUN_8007DAE8`) |
| Limite/lista | `0x8046B7EC` / `0x8046B7E4` | `FUN_800731EC` registra |
| Objeto do ator | pool[slot] | vtable+0x48 no finalizador |

## 3. Segundo controlador sem interferir no primeiro

- Manager único: `DAT_805711C0` -> `manager+0x3314` = índice global (0/1), lido a cada acesso.
- `ctrl[0]` inicializado; `ctrl[1]` é bloco cru de 0x400 B (vtable lixo, +0x14/+0x18 nulos) -
  evidência ao vivo: `ctrl0=0x80B3EDE0` vs `ctrl1=0x80B3B900`.
- Inicialização nativa: `FUN_8009ABD8(ctrl1, FUN_80118C38(2), FUN_80118BE8(2))` + índice.
- Alternância **escopada** (salvar índice -> 1 -> processar P2 -> restaurar) em
  `FUN_8007E64C(ator)`; grafo estático até profundidade 3 sem acesso ao manager.
- Riscos residuais: chamadas indiretas por vtable; globais de input compartilhados
  (`DAT_805711C0/C8/CC`).

## 4. Implementação pequena/isolada/reversível (preparada, NÃO executada)

- Cave de alternância: salvar `manager+0x3314`, setar 1, chamar `FUN_8007E64C(pool5)`, restaurar.
- Cave de init: `FUN_8009ABD8(ctrl1, C38(2), BE8(2))` (subobjetos globais).
- Tudo com backup/manifest e rollback (scripts existentes), sem alterar o hook original
  `0x800A2D40` (permanece intacto por decisão da arquitetura escopada).
- **Primeira escrita na memória: aguarda autorização do usuário.**

## 5. Validação estática/dinâmica de leitura disponível

- `rfcoop memory inspect-ctrl1` -> ctrl0 7/7 PASS, ctrl1 0/7 (ao vivo, 10/12).
- `rfcoop memory dispatch-check` -> 13 verificações; FAIL honesto
  (ctrl1 não inicializado, dispatcher não instalado).
- 141 testes offline PASS na suíte da CLI (F0/F1/F2 com mocks).

## 6. Pendências

1. Gerar as caves da alternância e da init de ctrl[1] (devkitPPC) + verificação Capstone.
2. Validar dinamicamente o hook de 268 B (breakpoint) - adiado.
3. Teste controlado F0-F8 (requer autorização de escrita).

## 7. AppHangB1 - CONGELADO

- Investigação suspensa por decisão do usuário em 11/12.
- Evidências preservadas: Event Log (5 hangs), WER `AppHang_Dolphin.exe_*`,
  `GDB_STUB_E_VALIDACAO_DINAMICA_10_12.md` e relatórios da sessão.
- Hipóteses abertas (nenhuma comprovada): GDB `accept()` sem timeout + `join()` da UI;
  SDL/DirectInput no encerramento; problema geral de encerramento.
- Para retomar: dump de threads do próximo hang + testes comparativos de 1 variável.
