# Regras técnicas do RF-Coop (05/12/2026)

1. Nunca inventar endereços, funções ou resultados. Distinguir fato, hipótese e teste pendente.
2. Antes de afirmar que algo funciona, apresentar evidência: leitura de RAM com
   controle positivo, diff de imagem A/B ou teste automatizado executado.
3. `docs/ESTADO_ATUAL.md` (em `00-comum/docs/`) prevalece sobre documentos antigos.
4. Não usar `0x8003CE20` como hook — é `blr`. Hook auditado é `0x800F35E8`.
5. `0x804B9F14` não é fonte autoritativa de posição (o jogo a reescreve).
6. Não tratar ponteiro não-nulo de slot como slot ocupado; usar o word de estado em
   `0x804866FC + slot*0x34`.
7. Não considerar `class_id = 0x23` como prova de Raguna renderizável.
8. Não misturar ModernGekko com códigos Gecko; são frentes diferentes.
9. Não escrever em ROM, save, memória do jogo ou cave sem backup, plano de reversão e
   autorização explícita.
10. Não fazer commit/push sem relatório e autorização.
11. Materiais proprietários (`sys/`, `disc/`, `rom_extraida/`, `dat_extraido/`,
    `decomp_ruf/functions/`) permanecem locais e fora do Git.
12. Ao mover arquivos, atualizar imports, caminhos, documentação e testes antes de
    declarar organização concluída.
13. **Não criar arquivos de trabalho na raiz.** Scripts, logs, relatórios, backups e
    experimentos nascem diretamente no diretório definitivo
    (ver `00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md`).
14. Central de documentação única: `00-comum/docs/` (índice em `00-comum/docs/INDEX.md`).
    Não criar segunda pasta `docs/` na raiz.

Índice: `README.md`, `00-comum/docs/INDEX.md`, `00-comum/docs/ESTADO_CONSOLIDADO.md`,
`00-comum/docs/organizacao/REGRAS_ORGANIZACAO_ARQUIVOS.md`, `00-comum/REFERENCIAS.md`.

---

# ESTADO TÉCNICO CONSOLIDADO (atualizado 11/12/2026)

> Fatos abaixo têm evidência registrada (arquivo/linha do decomp ou JSON de sessão).
> Hipóteses e pendências estão marcadas explicitamente.

## 1. Validação dinâmica (11/12/2026) — CONFIRMADA

Primeira validação dinâmica do projeto com o jogo efetivamente executando:

- Dolphin PID 9640 (Interpreter64 SC), ~1–2 FPS.
- 12 amostras em 8,8 s: 6 avanços de frame, 0 retrocessos, 0 erros de leitura
  (frames 15159 → 15171).
- Raguna íntegro; `pool[5] = 0x929E8CE0`; bloco do slot 5 zerado;
  classe do slot 5 = `0x1B`; lista de atores: count 1, um nó real.
- Critério: o diagnóstico antigo (3 leituras em ~0,6 s) gerava falso negativo a
  1–2 FPS; o novo usa ≥10 amostras em 8–10 s e exige ≥2 avanços monotônicos.
- Evidência: `00-comum/evidencias/spawn_pc07_controlado/diag_etapa1_dinamico_20261211_165019.json`
- Script: `00-comum/ferramentas/debug/diag_etapa1_dinamico.py`
- **Não é teste de spawn:** nenhum spawn da Bianca foi realizado.

## 2. Estrutura dos subobjetos (`+0x26C`)

- `+0x26C` contém **12 objetos embutidos** no próprio ator, stride `0xAC`,
  inicializados por `FUN_80255624` com construtor `FUN_8007021c`
  (`decomp_003.c:9072`; destrutor `FUN_8009357c` em `decomp_003.c:9093`).
- `FUN_8007021c` grava no primeiro word de cada elemento a vtable de classe
  `0x803501E8` (`decomp_002.c:9720`; símbolo `.data` de 0x50 B em `symbols.txt:30988`).
- A igualdade dos 12 primeiros words **não** representa ponteiros para objetos
  independentes. O critério antigo do diagnóstico (`ok=false`) produzia falso
  negativo; Raguna vivo e objeto histórico apresentam o mesmo padrão 12/12.
- Conteúdo interno da vtable `0x803501E8`: **inconclusivo** (requer `data5.bin`).

## 3. Pool e bloco do slot 5

Três coisas distintas, que não devem ser confundidas:

| Item | Endereço | Significado |
|---|---|---|
| Ponteiro do pool | `0x804863EC` (= `0x804863D8 + 5*4`) | objeto **pré-alocado** no boot (`FUN_800716f4`); nunca realocado |
| Bloco de estado | `0x804866E4 + 5*0x34` | ciclo de spawn: `+0x18` 0=livre, 1=criando, 2=ativo |
| Estado do objeto | `pool[5] + 0x260` | `1` = vivo |

**Ponteiro não nulo não significa personagem ativo** (estado atual: `pool[5]`
não nulo, `+0x260 = 0`, bloco zerado = livre/reutilizável).

## 4. Classe do slot 5

- Byte A: `0x8049B14D`. **Byte B decisivo: `0x8049B14E`** (`0x8049B035 + 5*0x38`).
- `FUN_8007dae8` case 5: **classe = byte B + 0x1B** (`decomp_002.c:18823-18825`;
  o byte A é ignorado nesse case).
- Valor atual: A=0, B=0 → **`0x1B`**. PC07 exige `0x23`, ou seja, byte B = `0x08`.
- A patch histórica de 2 B em `0x8049B14D` cobria A e B; **não afirmar que a
  classe PC07 está aplicada** (não está nesta sessão).

## 5. Lista de atores

- `0x8046B7EC` **é o contador da lista** (= header `0x8046B7E4 + 8`), **não um
  limite independente** de personagem (`FUN_8007aedc:16450` incrementa;
  `FUN_8007afcc:16467` decrementa).
- O gate de spawn compara esse count com um teto hardcoded, ajustado pela
  presença da vassoura: `if (7 - (vassoura?1:0) <= count) aborta`
  (`decomp_002.c:11006` e `:11096`). Não há configuração de limite no jogo.
- Contagem atual: 1 (Raguna).

## 6. Aquisição e liberação de recursos

- `FUN_800622F8` (montagem visual, `decomp_002.c:154+`) faz aquisições
  síncronas: L2 `FUN_80058314` (`+0x20 += 1` sempre, `decomp_001.c:12926`);
  L1 `FUN_80057fd8` (`+0x18 += 1` no reuso, `decomp_001.c:12794`);
  L3 `FUN_80058d20` (contador+1 sempre, `decomp_001.c:13435`).
- **Caminho B** (dentro do finalize) incrementa referências próprias.
- **Caminho A** (fila assíncrona) não conclui quando L1 já está carregado:
  `principal=2` direto e retorno (`decomp_002.c:11098-11125`).
- `FUN_80073390` (despawn) libera **L1 e L3 em modo 1**
  (`decomp_002.c:11366-11368`).
- **L2 possui liberação própria:** `FUN_80058468` → sempre modo 1
  (`decomp_001.c:12985`).
- **Modo 1 libera incondicionalmente**, mesmo com refcount > 0
  (`decomp_001.c:12658-12663` e `13548-13552`) — pode liberar recursos ainda
  usados por outro personagem.
- **Despawn não é rollback seguro; rollback deve ser planejado por savestate.**

## 7. Transição de área

- `FUN_800A7C60` (`decomp_004.c:3380-3459`) reconstrói atores **por slot**,
  dirigida por evento (comando de script `0x122`: `decomp_008.c:4430-4433`;
  também por proximidade: `decomp_018.c:11676-11678`).
- **Slot 0:** caminho especial com cleanup em **modo 0** (`FUN_80065254`,
  `decomp_002.c:2361-2366`), destrutor `vtable+0x18` e construtor
  `vtable+0x48`, com estado salvo/restaurado (`decomp_004.c:3413-3451`).
- **Outros slots:** `FUN_800A4580` → `FUN_80073390` (modo 1) → `FUN_800A4340`
  (`decomp_004.c:3453-3454`; `291-303`; `170-237`).
- **A ordem dos slots depende dos dados do script de evento** (não disponíveis
  no repositório). **Não há comprovação de que Bianca seja processada antes de
  Raguna**; a hipótese de spawn sem W4 permanece **inconclusiva**.
- `FUN_80073584` (`decomp_002.c:11438+`) é um teardown total que destrói todos
  os atores e zera `pool[i]` dos 33 slots; seu chamador `FUN_8005cadc`
  (`decomp_001.c:16813`) não tem chamador direto no dump → quando ocorre é
  **inconclusivo**.

## 8. Pendências de prova

1. Monitoramento somente-leitura de uma transição natural de área (ordem real
   de liberação/reconstrução e refcounts L1/L2/L3).
2. Conteúdo da vtable `0x803501E8` (requer `data5.bin` local).
3. Recarga automática de recursos pelo ator sobrevivente após liberação
   prematura (teste dinâmico).
4. Origem do `+1` atual no refcount de L1 id 0.