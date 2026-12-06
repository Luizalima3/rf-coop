# Causa raiz da seleção de classe PC05/PC07 — investigação estática 06/12/2026

**Escopo:** somente leitura e análise estática. Nenhuma injeção, escrita em
RAM/ROM/save, execução de Dolphin ou scripts do projeto, nem commit nesta
investigação. `git status --short` permaneceu limpo.

**Resultado:** identificadas a instrução e os dados que produzem
`class_id = 0x1B` (slot 5, mesh PC05/Bianca) e `class_id = 0x23`
(slot 7, mesh PC07_N_L/Raguna). A causa da divergência é o **índice de slot**
usado na jump table de `FUN_8007DAE8` — não os bytes da tabela de
classificação e não `param_11`/`DAT_804890C8`.

---

## 1. Instrução e dados da divergência

`FUN_8007DAE8` (`0x8007DAE8`) recebe `r3 = slot`, lê:

- `r29 = a = byte em 0x8049B035 + slot*0x38` (`lbz` em `0x8007DB14`)
- `r31 = b = byte em 0x8049B036 + slot*0x38` (`lbz` em `0x8007DB18`)
- `r4 = jump_table[slot]` (`lwzx` em `0x8007DB2C`, base `0x80350DD0`)
- `bctr` em `0x8007DB34`

Jump table lida diretamente de
`01-engenharia-reversa/executavel/main_dol_extraido/data5.bin`, offset de
arquivo `0x49D0` (endereço `0x80350DD0`, 33 entradas big-endian):

| slot | alvo | instrução/decisão | `class_id` |
|---|---|---|---|
| 5 | `0x8007DBEC` | `addi r29, r31, 0x1B` | `b + 0x1B` → **`0x1B`** com `b=0` |
| 7 | `0x8007DBFC` → `0x8007DC30` → `0x8007DC40` | `cmplwi r31,3` / `li r29, 0x23` | **`0x23`** com `a=2, b=0` |

Valores `a=2, b=0` são **documentados** para ambos os slots em
`00-comum/docs/investigacao/INVESTIGACAO_SLOTS_SEGUNDO_RAGUNA.md` (linhas
166-176) e `DESENHO_RESOLVIDO_06_12.md` (linha 31); não foram remensurados
nesta sessão.

**Primeira instrução divergente:** `0x8007DB34: bctr`. A primeira
instrução diferente executada é `0x8007DBEC` (slot 5) contra `0x8007DBFC`
(slot 7). Para gerar `0x23` no slot 5 seria necessário `b = 0x08`
(`0x1B + 0x08`), como já observado em `INVESTIGACAO_SLOTS_SEGUNDO_RAGUNA.md`.

## 2. Cadeia do `class_id` até os recursos

Lido de `data4.bin` (`0x803369D8 + class_id*0x18`, cálculo de
`FUN_8007DAD4`):

| `class_id` | def | `+4` (slot) | `+8` (índice) | `+0xC` |
|---|---|---|---|---|
| `0x1B` | `0x80336C60` | `0x05` | `0x19` | `0x0C` |
| `0x23` | `0x80336D20` | `0x07` | `0x21` | `0x10` |

O campo `+4` confere com os slots 5 e 7 (consistência interna da tabela).

Tabela `FUN_8007D13C` (`0x803509A0 + índice*4`), lida de `data5.bin`:

- índice `0x19` → `0x00190019` (dois uint16 `0x0019`, `0x0019`)
- índice `0x21` → `0x00210021` (dois uint16 `0x0021`, `0x0021`)

Escritores em `FUN_800622F8` (`full_disasm.txt` 51624-51743):

| Campo | Instrução | Origem |
|---|---|---|
| `pool+0xA4` | `0x8006235C: stw r0,164(r31)` | `lhz r0,0(r3)` em `0x80062354`; `r3 = FUN_8007D13C(def+8)` |
| `pool+0xA8` | `0x80062368: stw r0,168(r31)` | `lhz r0,2(r3)` em `0x80062364` |
| `pool+0xAC` | `0x8006240C: stw r24,172(r31)` | `r24 = class_id` salvo em `0x8006230C` (`mr r24,r4`) |

`FUN_80072D2C` chama `FUN_8007DAE8` em `0x80072DEC` e registra os callbacks
`0x80073014`, `0x80073090`, `0x8007310C`, que **recalculam** a classe com
`FUN_8007DAE8(slot)` (`inv_v4_out.txt` linhas 34-119). Portanto a classe é
derivada do slot em todas as etapas.

## 3. Contradições resolvidas

1. `LOG.md` entradas 16/17 atribuíam a causa ao byte `0x02` e prescreviam
   escrever `0x23 0x00`. **Refutado para o slot 5**: os bytes são idênticos
   nos dois slots; o que muda é o ramo do switch indexado pelo slot.
2. `LOG.md` linha 17 e `SESSAO_05_12_SPAWN_SLOT5.md` linha 15 (verificador
   "corrigido" para aplicar `a<3` → `0x23` a todos os slots) produziram a
   previsão errada de `0x23` para o slot 5. **Refutado** pelo decompilado
   (`case 5 = b + 0x1B`) e pela jump table lida do DOL.
3. `DESENHO_RESOLVIDO_06_12.md` linhas 44-50 levantaram `param_11` e
   `DAT_804890C8` como portadores da classe. **Refutado estaticamente**:
   `param_11[0..2]` são copiados para `+0x28/2C/30`; `0x804890C8` são 3 floats.
4. `CICLO_VIDA_ATOR_RAGUNA.md` (02/12) chamava `0x4E` de "Raguna". Para o
   ator jogável observado, a classe é `0x23`/PC07; `0x4E` é o valor usado no
   filtro de lista em `0x80072DA8`. Registro antigo preservado como histórico.

## 4. Evidências documentadas (não remensuradas nesta sessão)

- `ent5 = 0x92A0B318`, `ent7 = 0x92A05990`.
- `ent5+0x38 = 0x9194FECC` → string `"PC05"` + `"N"`;
  `ent7+0x38 = 0x91938254` → `"PC07_N_L"`.
- `ent5+0x3C = 0x9194EBA0`; `ent7+0x3C = 0x91936D28`.
- `pool5+0x70 = 0x92A07FC0` (66 filhos); `pool7+0x70 = 0x92A020C0`.

Fonte: `DESENHO_RESOLVIDO_06_12.md` e `SESSAO_05_12_SPAWN_SLOT5.md`.

## 5. Pendências e não executado

- **Pendente:** a previsão estática para o slot 5 é `+0xA4/+0xA8 =
  0x19/0x19`, enquanto `DESENHO_RESOLVIDO_06_12.md` registra `0x1B/0x1B`.
  Para o slot 7 a previsão (`0x21/0x21`) confere. Esses campos **não** foram
  usados como prova da causa raiz; requerem releitura controlada.
- **Não determinado sem executar ferramentas de terceiros:** hierarquia
  completa de ossos, animações, texturas e grafo de dependências de PC05/PC07.
  Localmente existem apenas os arquivos em
  `01-engenharia-reversa/assets/dat_extraido/Chara/` (proprietários, fora do
  Git) e o mapa de IDs em
  `99-referencias/ferramentas/Rune-Factory-Frontier-Tools/src/bin_dat/constants.py`
  (PC05 = 55-65; PC07 = 77-98). Cabeçalhos lidos: `FBTI0001`/`HXMB0001` nos
  modelos e `HXAA0001` com `BIP01 PELVIS` nos `.Hvb`.
- **Não executado:** Ghidra MCP, Dolphin, breakpoints, watchpoints, injeção,
  escrita em RAM/ROM/save e commit.

## 6. Experimento mínimo seguinte

1. Captura **somente leitura** (a autorizar) de `r3/r29/r31` em `0x8007DB14`
   e do alvo após `bctr` em `0x8007DB34`, nas duas execuções, confirmando
   `0x1B` vs `0x23`.
2. Releitura de `pool5+0xA4/+0xA8/+0xAC` para resolver `0x19` vs `0x1B`.
3. Somente após autorização explícita, com backup e reversão: ajustar
   `b: 0x00` → `0x08` no slot 5 e verificar se `+0xAC` passa a `0x23` e a
   mesh passa a `PC07_N_L`.

## 7. Arquivos de evidência

- `00-comum/logs/auditoria_v3b_saida.txt` 226-315
- `00-comum/logs/inv_v4_out.txt` 34-119; `inv_v4b_out.txt` 105-190
- `01-engenharia-reversa/executavel/main_dol_extraido/full_disasm.txt` 51624-51743
- `01-engenharia-reversa/executavel/main_dol_extraido/{data4,data5}.bin`
- `01-engenharia-reversa/decomp/decomp_ruf/functions/{8007dae8,8007dad4,8007d13c,80072d2c,800a4260,800f2b5c,800622f8,800580a0}_*.c`

## 8. Validação ao vivo 06/12 (Dolphin + dolphin_memory_engine)

Dolphin em execução com `-b -s RUFEMV.s05`, hook ativo (`0x800F35E8 =
0x48314A19`), frame counter avançando. Leituras via `dme.read_bytes`:

| Alvo | Slot 5 | Slot 7 |
|---|---|---|
| bytes `0x8049B035/036 + slot*0x38` | `00 00` | `02 00` |
| jump table `0x80350DD0 + slot*4` | `0x8007DBEC` | `0x8007DBFC` |
| `pool+0xA4 / +0xA8 / +0xAC` | `0x19 / 0x19 / 0x1B` | `0x21 / 0x21 / 0x23` |
| estado (`0x804866FC + slot*0x34`) | `2` | `2` |
| mesh / esqueleto | `PC05N` / `0x9194EBA0` | `PC07N_L` / `0x91936D28` |
| callback de desenho | `0x8007C164` | `0x8007C164` |

**Discrepância resolvida:** o valor correto de `pool5+0xA4/+0xA8` é
`0x19/0x19` (como previsto estaticamente). A tabela da seção 4 deste
documento e de `DESENHO_RESOLVIDO_06_12.md` (`0x1B/0x1B`) estava incorreta.
Além disso, o byte `a` do slot 5 está `00` no estado atual, não `02` como
registrado em 05/12 (o script `spawn_com_registro.py` grava `02 00`
temporariamente e restaura o backup).

**Confirmação da seleção da classe:** não foi possível capturar `r29/r31`
com breakpoint (stub GDB fechado na porta 9090 e nenhum binário GDB
disponível). A confirmação é indireta, mas com controle positivo: os bytes
de entrada lidos ao vivo (`a/b`) e os valores de `+0xAC` lidos ao vivo
coincidem com o resultado previsto pelas instruções estáticas, e o slot 7
reproduz exatamente o esperado (`0x23`).

**Callbacks:** estaticamente, `0x80073014`, `0x80073090` e `0x8007310C`
chamam `FUN_8007DAE8(slot)` (`inv_v4_out.txt` 34-119). Ao vivo, a árvore do
slot 5 tem callback de desenho `0x8007C164`, idêntico ao do slot 7, e as
malhas de ambas as árvores acompanham a classe calculada.

## 9. Teste de alteração de `b` (preparado e executado)

Ferramenta: `00-comum/ferramentas/teste_classe_pc07_slot5.py`.
Backup: `00-comum/evidencias/backup_classe_slot5_teste.json`
(`b5=0000`, `limite=00000002`, mailbox original).

Resultado: com `b=0x08` e limite `9`, a mailbox foi consumida, mas
`pool5+0xAC` permaneceu `0x1B` e a mesh permaneceu `PC05N`. Causa: o slot 5
já está com estado `2`; `FUN_800731A8` retorna
`countLeadingZeros(estado) >> 5 = 0` e `FUN_800A4260` **não chama** o spawn
sem estado `0`. Portanto alterar apenas `b` não recria o ator.

Reversão executada com sucesso: `b5` voltou a `0000` e o limite a `2`,
verificado por releitura. Nenhum arquivo ROM/save foi modificado.

**Pré-condição para nova tentativa:** liberar o estado do slot 5 (com
backup) ou reiniciar de um savestate com o slot livre; somente então
`b=0x08` poderá afetar a criação. Isso ainda não foi executado.

