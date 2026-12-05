# Tentativa de Segundo Ator — 03/12/2026 (segunda sessão)

**Data:** 03/12/2026 · **Autorização:** usuário autorizou reiniciar Dolphin com `-d` e alterar o jogo.

---

## O que foi feito

### 1. Analise estatica (Ghidra) — CONFIRMADO

- **`FUN_800317E0`** (despachante de desenho): percorre array de entidades
  (`param_2[0]` = contagem, `param_2[1]` = array), e para cada entidade com
  flags `(x & 0x3010) == 0x3010`, chama o callback em `entidade+0x5C`.
- **`FUN_8007C218`**: escolhe `FUN_8007BF90` ou `FUN_8007C164` conforme flag `0x100` em `+0x34`.
- **`FUN_8007C164`** (callback do Raguna): obtém modelo em
  `*(entidade+0x38) + 0x1C` e chama `FUN_80031620` + `FUN_8003A22C`.
- **`FUN_800A4260`** (spawn): com `param_9 != 0`, chama `FUN_80072D2C` que
  cria entidade em slot alocado internamente. O chamador legítimo
  `FUN_80212A74` passa **tipo=9** (não índice de slot) como `param_9`.

### 2. Bug encontrado e corrigido no hook C — CONFIRMADO

- `main.c` compilado (`02-implementacao/A-gecko-powerpc/caves/rf_hook.bin`) passava `slot` em r8 (arg6) e `&pos` em r9 (arg7).
- `FUN_800A4260` espera `param_9` (slot/tipo) em **stack+8** e `param_10` (&pos) em **stack+12**.
- Corrigi 3 instruções no binário (`0x80408084/88/8C`) via `corrigir_rf_hook.py`.
- Backup salvo em `02-implementacao/A-gecko-powerpc/caves/rf_hook.bin.orig`.
- Desmontagem confirmou a correção (`stw r9,0xc(r1)` / `stw r8,8(r1)`).

### 3. Tentativas de injeção — PARCIAL

- `injeta_e_spawn.py`: injetou antes do primeiro frame → spawn **consumido**,
  mas BSS zerou a cave depois (jogo inicializou).
- `spawn_v2.py`: injetou após savestate carregar → cave presente (`0x9421FFD8`),
  hook instalado (`0x483CB1E0`), mas spawn **não consumido** (JIT cache antigo).
- Tentei limpar JIT pelo menu (JIT → Clear Cache) via automação de UI.
  Consegui abrir o menu e clicar em Clear Cache, mas o emulador entrou em
  estado de pausa persistente e as janelas se reposicionavam a cada clique.
- Criei cave de spawn em assembly puro (`cave_spawn.bin`, 184 bytes) e apontei
  o ModMain para ela (`apontar_modmain_cave.py`). O hook chamou `0x80409000`,
  mas a cave estava zerada → erro `Unknown instruction 00000000 at PC=80409000`.
- Escrevi a cave novamente (`escrever_cave_disparar.py`), mas o jogo ficou
  pausado no erro e F10/cliques não despausaram.

### 4. Estado final — RESTAURADO

- `restaurar_tudo.py` executado: FUN_800A4260 original, mailboxes zerados,
  caves zeradas, hook em `0x8003CE20` voltou para `blr`.
- Jogo pausado em frame 18203 (estado do erro "Ignore for this session").

---

## Classificação

| Item | Status |
|---|---|
| Estrutura do despachante de desenho | CONFIRMADO (Ghidra) |
| Chamador legítimo usa tipo=9 | CONFIRMADO (Ghidra) |
| Bug de convenção no hook C | CONFIRMADO e corrigido |
| Injeção da cave antes do primeiro frame | PARCIAL (BSS zerou) |
| Injeção após savestate | PARCIAL (JIT cache) |
| Limpeza de JIT via UI | PARCIAL (menu abriu, mas pausou) |
| Spawn de segundo ator visível | **NÃO CONFIRMADO** |
| Erro `Unknown instruction 80409000` | ENCONTRADO (cave zerada no momento do salto) |

---

## Lições para próxima sessão

1. **Não reiniciar o Dolphin com `-d` etentando limpar JIT pela UI** — cada clique
   reposiciona as janelas e o emulador entra em pausa persistente.
2. **Injetar cave + hooks + disparar spawn num único instante**, antes de qualquer
   interação de UI, é o caminho que já consumiu o spawn (`injeta_e_spawn.py`).
3. **O erro em `0x80409000` prova que o hook funciona** — só falta a cave estar
   presente no momento do salto. Escrever a cave **antes** de disparar o spawn
   e **não tocar na UI** deve resolver.
4. `FUN_80212A74` mostra que `param_1` do spawn é um ponteiro de contexto (`uVar5`),
   não lixo. Passar 0 pode fazer a criação falhar silenciosamente — mesmo com
   a convenção corrigida, falta esse contexto.

---

## Arquivos criados nesta tentativa

- `00-comum/ferramentas/spawn_segundo_ator.py`
- `02-implementacao/C-dolphin/injetores/injeta_e_spawn.py`
- `00-comum/ferramentas/spawn_v2.py`
- `00-comum/ferramentas/corrigir_rf_hook.py`
- `02-implementacao/A-gecko-powerpc/ferramentas/desmontar_rf_hook.py`
- `02-implementacao/A-gecko-powerpc/ferramentas/criar_cave_spawn.py` + `cave_spawn.bin`
- `02-implementacao/A-gecko-powerpc/ferramentas/apontar_modmain_cave.py`
- `02-implementacao/C-dolphin/injetores/injeta_cave_spawn.py`
- `01-engenharia-reversa/sondas/sonda_args_spawn.py`, `sonda_sync.py`
- `00-comum/ferramentas/restaurar_tudo.py`
- `00-comum/docs/DESCOBERTAS_03_12_DOLPHIN_AO_VIVO.md`
