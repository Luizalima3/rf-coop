# Estrutura de Controle do Herói (0x804B9DA0) — Investigação 06/12/2026

**Escopo:** Análise estática + leitura ao vivo. Nenhuma escrita na RAM.

---

## 1. Endereço e Identificação

| Item | Valor |
|------|-------|
| Endereço | `0x804B9DA0` |
| vtable | `0x803C66C4` |
| Tipo | Objeto global (singleton do jogador) |
| Acesso | `FUN_800AEF6C()` retorna `&DAT_804B9DA0` |
| Referência global | `DAT_805711C0` aponta para `0x803D29F8` (wrapper), que aponta para `0x804B9DA0` |

---

## 2. Layout da Estrutura (Offsets Confirmados)

| Offset | Tamanho | Descrição | Uso |
|--------|---------|-----------|-----|
| `+0x00` | 4 | vtable | `0x803C66C4` |
| `+0xE0` | ? | Ponteiro/estado usado por `FUN_8011FE08` | Acessado via `hero+0xE0` |
| `+0xCF4` | 12 (3×float) | Posição XYZ | Passado para `FUN_8010A794/FUN_8010A754` |
| `+0xE0` | ? | Usado por `FUN_8011FE08` | `hero+0xE0` passado como `(int*)(hero+0xE0)` |
| `+0xE0`..`+0xE3` | 4 | Usado por `FUN_8011FE08` | Mesmo que acima |
| `+0xE0`..`+0xE3` | 4 | Usado por `FUN_8011FFFC` | Mesmo |
| `+0x3314` | 4 | **Índice do controlador** (0 ou 1) | Escrito por `FUN_800A3580`, lido por `FUN_800A2D40` |
| `+0x162D` | 1 | Flag byte (0 = ativo) | Verificado em `FUN_800AEF78`, `FUN_800AEFD0` |
| `+0x162D` | 1 | Flag de controle | Setado por `FUN_800B2850` (`*(byte*)(param_1+0x162d)=1`) |

---

## 3. Funções que Acessam a Estrutura

| Função | Endereço | Acesso | Descrição |
|--------|----------|--------|-----------|
| `FUN_800AEF6C` | `0x800AEF6C` | Retorna `&DAT_804B9DA0` | Getter do herói global |
| `FUN_800AEF78` | `0x800AEF78` | Lê `param_1+0x162D`, chama `FUN_8010A794(hero, code, hero+0xCF4)` | Processa comando no herói |
| `FUN_800AEFD0` | `0x800AEFD0` | Similar, chama `FUN_8010A754` | Variante para input digital |
| `FUN_800AF028` | `0x800AF028` | Chama `FUN_801206F4(hero+0xE0, param_2)` | Atualiza matriz/posição |
| `FUN_800A3580` | `0x800A3580` | Escreve `ent+0x3314 = idx` (0 ou 1) | Associa controlador |
| `FUN_800A7AA8` | `0x800A7AA8` | Chama `FUN_800A3580(hero, idx)` | "setGamePad" do herói |
| `FUN_80097DA4` | `0x80097DA4` | Retorna `DAT_805711C0` (herói global) | Usado por `FUN_800A796C` |
| `FUN_800A796C` | `0x800A796C` | `hero = FUN_80097DA4(); FUN_800A3220(hero, code, value)` | Dispatcher de comandos |
| `FUN_8010A794` | `0x8010A794` | `idx = FUN_8010B43C(hero, code); FUN_8011FE08(hero+0xE0, idx, pos)` | Executa comando com animação |
| `FUN_8010A754` | `0x8010A754` | Similar, para input digital | `FUN_8010A754(hero, code, pos)` |
| `FUN_8010B43C` | `0x8010B43C` | `idx = FUN_8010B760(hero, code)` | Mapeia code → índice de animação |
| `FUN_8011FE08` | `0x8011FE08` | `FUN_8011FE08(hero+0xE0, idx, pos)` | Aplica animação/movimento |

---

## 4. Fluxo de Controle (Jogador 1)

```
Input (4 canais) → ReadAllControllerChannels (0x80043290)
  → 4 structs em 0x803BFF2C + canal*0x954
  → RefreshPlayerInputPointers (0x800A8474):
      DAT_805711CC = GetPlayerInputStruct(DAT_805711C8)
      Prepara ponteiros 0x8035419C..0x803541BC
  → FUN_800A86F0: analogico → direções globais 0x803541C0..CC
  → FUN_800A796C(herói, code, value):
      hero = FUN_80097DA4() → DAT_805711C0
      ctrl = FUN_800A2D40(hero) → herói+0x3314 válido
      FUN_8009BF04(ctrl, value, code) → ent+0x28+code*4
  → FUN_8010A794(herói, code, pos):
      idx = FUN_8010B43C(herói, code)
      FUN_8011FE08(herói+0xE0, idx, pos) → animação/movimento
```

---

## 5. Campo `+0x3314` — Índice do Controlador

| Objeto | Endereço | `+0x3314` | Válido? |
|--------|----------|-----------|---------|
| Herói global | `0x804B9DA0` | `0x0` / `0x1` | **SIM** |
| Pool 7 (Raguna 1) | `0x929EA3A0` | `0x1010C0C` | **NÃO** (lixo) |
| Pool 5 (Raguna 2) | `0x929E8CE0` | `0x1012020` | **NÃO** (lixo) |
| Heroi wrapper | `0x804B9DA0` | `0x0` | **SIM** |

**Conclusão:** O campo `+0x3314` **só é válido no herói global** (`0x804B9DA0`). Atores de pool (slots 5, 7) têm lixo nesse offset.

---

## 6. Relação Herói ↔ Pool ↔ Entrada

```
Canal 0 (0x803BFF2C) → GetPlayerInputStruct(0) → 0x803BFF2C
  → RefreshPlayerInputPointers → DAT_805711CC = 0x803BFF2C
  → FUN_800A86F0 → 0x803541C0..CC (direções globais)

Herói global (0x804B9DA0):
  +0x3314 = 0 (canal 0)
  FUN_800A2D40(herói) → lê herói+0x3314 → 0 → retorna ctrl = herói+4
  FUN_8009BF04(ctrl, value, code) → escreve herói+0x28+code*4

Pool 7 (Raguna 1): 0x929EA3A0
  +0x3314 = LIXO → FUN_800A2D40 falha
  Não tem controller associado

Pool 5 (Raguna 2): 0x929E8CE0
  +0x3314 = LIXO → FUN_800A2D40 falha
  Não tem controller associado
```

---

## 7. Conclusão da Etapa 3.1

**O herói original (`0x804B9DA0`) é um objeto singleton global** com:
- vtable `0x803C66C4`
- Campo `+0x3314` válido para índice de controlador
- Acesso via `FUN_800AEF6C()` / `DAT_805711C0`
- Pipeline completo: Input → Global → Herói → Comandos → Animação

**Os atores de pool (slots 5, 7) NÃO têm campo `+0x3314` válido** e **não podem usar o pipeline de controle nativo**.

---

## 8. Próximo Passo: Etapa 3.2 — Comparar com Atores de Pool

Comparar estrutura do herói com atores de pool (slots 5, 7) para definir arquitetura do controle independente.