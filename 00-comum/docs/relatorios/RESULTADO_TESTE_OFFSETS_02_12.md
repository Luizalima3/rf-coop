# Resultado do Teste de Offsets Corrigidos — 02/12

**Executor:** OpenCode · **Modo:** GAMEPLAY via port (ModernGekko), savestate do usuário.  
**Escrita autorizada nesta missão:** sim (um float por vez, `entidade+0x0C`).

---

## FEITO

1. **Anexada** a seção "Correções 02/12" a `00-comum/historico/ESTADO_ATUAL.md` (nada apagado):
   - translação em `+0x0C/+0x1C/+0x2C`;
   - `0x92A0599C` não é game ID;
   - entidade derivada por `pool[7]+0x70 → +0x38 + 72*0xC8`;
   - `write_memory` só efetivo com core pausado;
   - "documento autoritativo" trocado por registro datado + lista de conflitos;
   - trilhas A (NPC da vassoura + mailbox) e B (árvore secundária) restauradas.

2. **Teste refeito em GAMEPLAY** com os offsets certos:
   - entidade resolvida dinamicamente: `0x92A00210` (slot 0, `0x929FC940 + 0x38 + 72*0xC8`);
   - **um único float** escrito em `+0x0C` (não três consecutivos);
   - valor X: `0.031 → 50.031`.

3. **Leitura da matriz inteira (12 floats)** após 0, 1, 5 e 30 quadros com core rodando.

4. **Fase com core pausado:** `pause` → write → read → screenshot → `resume`.

5. **Comparação A/B de screenshot** (X=50 vs X original).

---

## EVIDÊNCIA

### Persistência (core rodando)
| Frames | X lido | Y | Z |
|---|---|---|---|
| 0 | 50.031 | 0.000 | 12.204 |
| 1 | 50.031 | 0.000 | 12.204 |
| 5 | 50.031 | 0.000 | 12.204 |
| 30 | 50.031 | 0.000 | 12.204 |

O valor **persistiu** por 30 quadros — não foi reescrito pelo jogo neste campo.

### Resto da matriz
Matriz antes/depois no estado pausado: **índices mudados = []**. Nenhum outro float da matriz foi alterado — a escrita de um float não deforma o modelo (ao contrário da escrita de três consecutivos).

### Escrita pausada
- `pause: processed`
- escrita em `0x92A0021C`: `processed`
- leitura: `0.03099999949336052` (X original restaurado)
- screenshots: `OFFS2-RUN.png`, `OFFS2-PAUSE.png`, `CENT-A.png`, `CENT-B.png`

### Centroide relativo ao fundo
Comparação `CENT-A.png` (X=50) vs `CENT-B.png` (X=0.031):
- resolução 2334×1440;
- bbox da diferença: `(653, 0, 1220, 965)`;
- pixels mudados: 464; centroide: `(1096, 752)`;
- **inspeção visual: as duas imagens são idênticas quanto à posição do Raguna** (mesma pose, mesmo lugar em frente à igreja/caixa de correio). A diferença de 464 pixels é animação/HUD, não deslocamento do corpo.

**Conclusão da evidência:** o campo `entidade+0x0C` aceita a escrita e persiste, mas **não alimenta o desenho** — o renderizador usa outra fonte. Isso confirma `LOG.md` 02/12.

### Descoberta colateral
Neste savestate, **slot 7 não tem container visual** (`+0x70 = 0`); os slots com container válido são **0 e 1**. A resolução por "slot 7 fixo" falhou — reforça que endereços de heap devem ser derivados por varredura, não fixados.

---

## FALHOU

| Item | Motivo |
|---|---|
| Primeira tentativa (`teste_coop_offsets_v8.py`) | `load_state` deixou a memória instável; `pool[7]+0x70` retornou `0x64638038` (inválido) e a resolução abortou |
| Escrita com core rodando (tentativa antiga, `LOG.md`) | confirmada inefetiva — reconciliação já anexada ao `ESTADO_ATUAL.md` |
| Deslocamento visual do corpo | **não ocorreu** — o campo não é a fonte de desenho |
| Análise automática de centroide na primeira execução | `PermissionError` no `CENT-B.png` (runner ainda gravando); reexecutada com sucesso |
| Remover `.dll` rastreado do git | exige `git rm` + commit, proibido pela regra "sem commit"; registrado como pendente |

---

## RESTRIÇÃO DE GIT

- `git ls-files "*.dll"` → `02-implementacao/B-modernegekko/binarios/gRUFEMV_recomp.dll` **já rastreado antes desta missão**.
- Regra "nada de .dll/ModernGekko/DolRecomp/generated-rff no git" **não pôde ser cumprida retroativamente** sem `git rm` (que exigiria commit, proibido).
- Nesta missão: **nenhum** `.dll`, diretório ModernGekko/DolRecomp/generated-rff foi adicionado ao índice. `git status` mostra apenas arquivos novos em `00-comum/docs/` e `00-comum/ferramentas/` e a modificação de `ESTADO_ATUAL.md`.
- **Sem commit e sem push.**

---

## PRÓXIMO PASSO (um)

Repetir o A/B pausado escrevendo o X na **fonte consumida por `FUN_800625B8`** (o `param_2` de `FUN_800629E8`, rastreado em `LOG.md` 02/12 como alimentador de `FUN_80234380`), em vez da matriz da entidade. Endereço concreto ainda não identificado — exige mapear o call site `0x800629E8` em RAM (breakpoint de leitura ou probe de código). **Requer autorização** para breakpoint/injeção.
