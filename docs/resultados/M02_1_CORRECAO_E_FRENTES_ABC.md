# CORREÇÃO CONCEITUAL — M02 / FRENTES A·B·C (consolidado)

## Correção aplicada ao M02

**Antes (errado):** "CH1 vazio ⇒ jogo não lê o canal 1".
**Correto:** `DAT_805711C8 = 0` prova apenas a seleção global do canal 0. O loop de `FUN_80043290` (0..3 → `KPADReadControllerSamples`) pode ler o canal 1 e o resultado não chegar à estrutura `0x803C0880` por outros motivos (retorno ≠ 0, cópia condicionada, ou destino diferente). Conclusão do M02 passa a ser:

> CH1 permanece vazio em savestate **e** boot limpo (Interpreter, sem input físico). Não demonstra que a leitura do canal seja desativada — apenas que nenhum dado chegou à estrutura nas condições testadas. **Estado: FAIL parcial → INCONCLUSIVO para a leitura; FAIL apenas para "dados disponíveis sem intervenção".**

## Revisão de métricas dos logs

| Item | Valor real |
| --- | --- |
| `m02_boot_limpo_log.txt` | 240 linhas CSV + header, **10 campos** por linha |
| Campo 0 | frame (hex, incremento 2) — não timestamp |
| Faixa de frames | 0x0 → 0x314 (delta 0x314 = 788 frames) |
| Frequência média | 240 amostras / 788 frames ≈ **0,30 amostras/frame** (~18 Hz se 60fps) |
| CH1 combos | 1 único: `err=-1, X=0, Y=0` em toda a janela |
| CH0 combos | 1 único: `err=0, X=0, Y=0` (sem input físico) |
| Linhas distintas | 38 (apenas variações de frame) |
| Contadores de mudança | implementados e ZERO mudanças de conteúdo — coerente |

**Ressalva:** frame counter congelado em 0x0 nas primeiras linhas indica que o core só retomou depois; as amostras úteis cobrem 0x100→0x314.

## Frente B — fatos novos (de docs já existentes, agora consolidados)

1. **Desenho já varre todas as entidades** (`FUN_80030df0`→`FUN_80030d1c`, loop sobre ctx+0x34, filtros bit 0x1000 em +0x34 e byte +0x61 do subobjeto +0x3c). **Nenhum hook de desenho é necessário** se a 2ª entidade satisfizer os filtros. (Frente C)
2. **Criação nativa existe:** `FUN_800A4260(slot, &pos)` cria entidade em slot; slot 0 inválido, slot 0xB encadeia slot 0x18. Pool em `0x804863D8` (33 ponteiros), estados em `0x804866FC` (stride 0xD), lista de atores `0x8046B7E4` (~7/8 ativos). (Frente B)
3. **Callback de desenho instalado por `FUN_8007c250(e, 0)`** dentro do mesmo loop — a 2ª entidade criada pelo jogo recebe callback automaticamente. (Frente C)
4. **Bloqueio real do controlador:** `FUN_800a796c` → `FUN_800a3220(*FUN_80097da4(), ...)` usa sempre `DAT_805711C0` (herói único); `FUN_800f23fc` chama `GetPlayerInputStruct(0)` fixo (`li r3,0`). O jogo controla **uma** entidade por vez via globais. (Frente B)
5. **Caminho mais curto para 2ª instância:** hook já mapeado em `0x800F35E8` (bytes originais `4b f7 0f 65`, trampoline em `0x80408000`, mailbox `0x80408220`): durante a atualização da entidade 2, trocar temporariamente `DAT_805711C0`↔entidade2 e `DAT_805711CC`↔`0x803C0880`, chamar o callback de controle, restaurar. Criação/desenho/registro ficam 100% nativos.
6. **Pré-condições verificáveis read-only:** ferramenta `verificar_pre_condicoes_segundo_raguna.py` (hook íntegro, slots livres, globals, buffers).

## Frente A — script pronto (aguardando execução com input físico)

`frente_a_eventos.py` (raiz): coleta orientada a eventos, 50 Hz, CSV de 11 campos, imprime mudança imediata de CH0/CH1 + heartbeat a cada 60 frames. Uso:

```powershell
# com o jogo na tela responsiva a controles:
python frente_a_eventos.py 120
```

Condições a comparar: repouso / UP P2 / RIGHT P2 / botão P2 / UP P1 / simultâneo. **Não executado — Dolphin disponível mas sem input físico; não declaro resultado.**

## Próximo passo de maior valor

Executar `verificar_pre_condicoes_segundo_raguna.py` (read-only) + `frente_a_eventos.py` com input físico. Se as pré-condições passarem, a menor intervenção tecnicamente justificável é o hook de contexto em `0x800F35E8` (Fase 1 do plano validado) — **requer autorização** (escrita em RAM + trampoline).
