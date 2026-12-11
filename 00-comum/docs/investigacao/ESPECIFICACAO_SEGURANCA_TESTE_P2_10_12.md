# ESPECIFICAÇÃO DE SEGURANÇA — Teste Controlado P2 (F0–F8)

> **Data:** 10/12/2026
> **Status:** ESPECIFICAÇÃO (nenhum script de escrita preparado; nenhuma escrita autorizada no Dolphin)
> **Objetivo:** demonstrar que o controlador nativo secundário (`ctrl[1]`) pode receber input
> sem comprometer o Raguna 1.
> **Base:** `DESIGN_ALTERNANCIA_ESCOPADA_10_12.md` (v2 aprovada conceitualmente)

---

## 1. Lista exata de escritas por componente

> Convenções: `MB` = mailbox do dispatcher `0x80409300`; `MGR` = `DAT_805711C0` (manager);
> `CTRL1` = `*(MGR+0x08)`. Valores "sessão" = calculados em runtime (heap muda por sessão).

### 1.1 Inicialização de ctrl[1] (F1) — escritas efetivas de FUN_8009ABD8
Derivadas do decompilado (`FUN_8009ABD8`: `param_1[0..6]`):

| Endereço | Tam | Valor esperado | Condição de execução | Restauração |
|---|---|---|---|---|
| `CTRL1+0x00` | 4 | `0x8009A8D0` | `CTRL1 != 0` e vtable atual != `0x8009A8D0` | backup ctrl1 (0x100 B) |
| `CTRL1+0x04` | 4 | `0x8009AA58` | idem | idem |
| `CTRL1+0x08` | 4 | `0x8009AB48` | idem | idem |
| `CTRL1+0x0C` | 4 | `0x8009AB7C` | idem | idem |
| `CTRL1+0x10` | 4 | `FUN_800A3A04()` = `0x8049287E` | idem | idem |
| `CTRL1+0x14` | 4 | `FUN_80118C38(2)` (**sessão**, validar == valor calculado) | idem | idem |
| `CTRL1+0x18` | 4 | `FUN_80118BE8(2)` (**sessão**) | idem | idem |

**Nota:** `+0x14/+0x18` NÃO podem ser hardcoded; validar contra o valor calculado na sessão
(ex.: 10/12: `0x80C70C60` / `0x00054521`).

### 1.2 Dispatcher (F2)
| Endereço | Tam | Valor esperado | Condição | Restauração |
|---|---|---|---|---|
| `MB+0x00` | 4 | `1` (escrita nossa) → `0` (cave consome) | hook ativo/verificado; F1 PASS | backup MB (20 B) |
| `MB+0x04` | 4 | `cmd` do teste (ex.: 1) | idem | idem |
| `MB+0x08` | 4 | `val` do teste (ex.: 0x1234) | idem | idem |
| `MB+0x0C/+0x10` | 8 | `0` (não usados) | idem | idem |
| `CTRL1+0x28+cmd*4` | 4 | `val` (escrita do FUN_8009BF04) | vtable validada pela cave | backup ctrl1 |

### 1.3 Alimentador CH1 (F2/F5) — duas opções
- **Opção A (nativa, Refresh escopado):** escritas em `0x805711C8`, `0x805711CC`,
  `0x80354198..BC`, `0x803541C0..CC`, `0x8049E280..2C8` + efeitos
  `FUN_802343A4`/`FUN_800A82B8`/`FUN_800A86B0/86F0`. **Todas** restauradas do backup §3.1
  após cada janela.
- **Opção B (parse direto do CH1 em 0x803C0880):** nenhuma escrita no jogo;
  escreve apenas a mailbox (como 1.2). **Preferida para o primeiro teste** por ser menos invasiva.

### 1.4 Alternância P2 (F3)
| Endereço | Tam | Valor esperado | Condição | Restauração |
|---|---|---|---|---|
| `MGR+0x3314` | 4 | `1` durante a janela; `old` ao final | ator == pool5 | reescrever `old` (obrigatório) |

### 1.5 Spawn (F4) — já especificado em `spawn_pc07_seguro.py`
`cls5` (2 B), `limite` (4 B), `MB_SPAWN` (20 B), `pool[5]` (4 B), `bloco5` (52 B),
`lista head` (4 B) + escritas internas do jogo (objeto do ator, nós de lista, alocações).
Rollback do script cobre só as regiões do manifest (§6 lacunas).

## 2. Backups obrigatórios e formatos

```
00-comum/evidencias/<contexto>_<YYYYMMDD_HHMMSS>/
├── manifest.json      # {pid, timestamp, operacao, regioes:{nome:{addr,size,sha256,data_hex,pre,pos,verificado}}}
├── <regiao>.bin       # bytes originais
└── <regiao>_pos.bin   # bytes após a escrita (para comparar e reverter)
```

Regiões mínimas por fase:

| Fase | Backups |
|---|---|
| F0 | nenhum (leitura) |
| F1 | `CTRL1` 0x100 B |
| F2 | `MB` 20 B, `CTRL1` 0x100 B |
| F3 | `MGR+0x3314` 4 B, `0x805711C8`, `0x805711CC`, `0x80354198..BC` (0x28 B), `0x803541C0..CC` (0x10 B), `0x8049E280..C8` (0x4C B) |
| F4 | manifest do spawn (7 regiões) + `pool[5]` objeto (0x1640 B) |
| F5-F7 | `MB`, `CTRL1`, campos §3.1 |

**Nunca sobrescrever backup**: novo diretório com timestamp a cada execução.

## 3. Condições de validação ANTES de cada escrita

Obrigatórias, todas verificadas:
1. Hook de frame ativo e idêntico ao `hook.bin` (SHA256 `3ff2ef9c…`).
2. Valor atual da região == valor do backup recém-capturado (pré-condição).
3. Frames avançando (2 leituras distintas do frame counter).
4. Raguna 1 intacto: `pool[7]` != 0, `vtable == 0x80363E80`, `raiz != 0`, `+0x260 == 1`.
5. Manifest completo e verificado (leitura de volta).
6. Rollback preparado (script + dados presentes).

Falhando qualquer uma: ABORTAR sem escrever.

## 4. Rollback individual e global

- **Individual (por fase):** restaurar apenas as regiões da fase a partir do manifest;
  validar byte a byte (comparar com `data_hex`).
- **Global:** em ordem reversa de fase (F7→F1), depois verificar de novo F0
  (todos os campos idênticos ao estado inicial registrado).
- **Nunca** usar rollback de outro PID/sessão (backups pertencem ao processo que os gerou).

### 4.1 Status de maturidade do rollback (exigência de honestidade)
| Nível | Estado 10/12 |
|---|---|
| Restauração implementada | ✅ (manifests + scripts de rollback existentes) |
| Restauração testada em ambiente controlado | ❌ NUNCA executada |
| Comparação byte a byte aprovada | ❌ NUNCA executada |

Um rollback "implementado" NÃO é um rollback "provado".

## 5. Critérios automáticos de interrupção

O teste para imediatamente (e executa rollback) se qualquer ocorrer:
1. Estado de P1 mudar inesperadamente (campos F0 diferentes após uma janela).
2. `MGR+0x3314` não for restaurado ao valor anterior.
3. Ponteiro esperado inválido (`CTRL1 == 0`, `pool[7] == 0`, `raiz[7] == 0`…).
4. `CTRL1+0x00 != 0x8009A8D0` após F1.
5. Mailbox permanecer ocupada indevidamente (`flag != 0` após 60 s).
6. Frame parar de avançar ou o jogo apresentar instabilidade (crash/hang).
7. Qualquer leitura/escrita falhar (exceção do shim).

## 6. Modo somente-leitura (ensaio)

Cada script de fase deve ter `--dry-run` (padrão):
- executa TODAS as leituras e validações;
- imprime as escritas que FARIA (endereço, tamanho, valor, condição, restauração);
- não escreve nada.

Só com `--apply --confirm WRITE` (e autorização específica) executa escritas.
O ensaio dry-run de F0–F3 pode ser executado com o Dolphin aberto quando autorizado
(não escreve nada).

## 7. Lacunas conhecidas (não resolvidas)

1. Chamadas indiretas por vtable na janela de `FUN_8007E64C` não são comprovadamente seguras.
2. Rollback do spawn não cobre alocações de heap/nós novos de lista.
3. AppHang pode impedir rollback automático (recuperação: recarregar s05).
4. `+0x14/+0x18` de ctrl[1] mudam por sessão (validar em runtime).
5. `FUN_802343A4`/`FUN_800A82B8` têm efeitos internos não mapeados além dos campos tabelados.
