# AUDITORIA DE RESOLUÇÃO DE PENDÊNCIAS — 12/12/2026

> **DOCUMENTO BASE:** Análise técnica do usuário sobre pendências da Etapa 1b e preparação para Etapa 2
> **STATUS:** Código corrigido (diag) + documentação alinhada às evidências — ainda sem validação dinâmica
> **AVISO:** Nenhuma escrita na memória do jogo foi executada. Tudo abaixo é planejamento.

---

## Pendências Corrigidas no Código (não ainda executadas)

### ✅ 1. Script de diagnóstico (código corrigido)

**Arquivo:** `00-comum/ferramentas/debug/diag_etapa1_slot5.py`

O código agora lê `raguna_subobjetos` ANTES da gravação do JSON e do SHA-256. Isso corrige o bug anterior (leitura após gravação, deixando o campo fora da evidência).

**Importante:** A correção do código **não comprova** que a leitura comparativa foi executada com sucesso. A execução com jogo rodando ainda está pendente.

---

### ✅ 2. Documentação de continuidade (AGENTS.md na raiz)

**Arquivo criado:** `AGENTS.md` (repositório root)

Contém as 14 regras técnicas. Agora existe tanto na raiz quanto em `00-comum/docs/planos/AGENTS.md`.

---

### ✅ 3. Auditoria de callbacks e alocador

Confirmado que `AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md` Anexo A6 já possui:
- Estrutura: Next (+0x00), Prev (+0x04), Ator (+0x08)
- FUN_8007AEDC, FUN_8007B0F4, FUN_8007B03C, FUN_8007AFF0 documentados

Nenhuma ação necessária.

---

## Contradição W4 - Status

A correção estática refuta "W4 não adquire refs" via Caminho B (`FUN_80057FD8/+1`, `FUN_80058314/+1`, `FUN_80058D20/+1`). **Porém**:

- O risco de liberação prematura de recursos compartilhados (modo 1 no despawn) permanece válido
- Rollback via despawn (`FUN_80073390(5)`) pode liberar recursos que Raguna ainda usa
- Rollback via savestate exige autorização específica
- **Conclusão:** W4 não está aprovado para teste com rollback por despawn

---

## Evidência da Etapa 1b (diag_etapa1_20261211_025836.json)

| Item | Valor | Fonte | Status |
|------|-------|-------|--------|
| Lista ativa | 1 nó: Raguna | JSON 025836 | Confirmado |
| Free-list | 7 nós livres | JSON 025836 | Confirmado |
| Nó zumbi | Não encontrado | JSON 025836 | Confirmado |
| Contador | 2 (divergente de 1 nó) | JSON 025836 | Precisa correção para 1 |
| pool[5] | 0 | JSON 025836 | Precisa restauração |
| Classe slot 5 | 0x23 | JSON 025836 | Confirmado |
| Limite | 2 | JSON 025836 | OK com count=1 |
| Raguna | Íntegro | JSON 025836 | Confirmado |
| Objeto histórico | Válido com ressalvas | JSON 025836 | Confirmado |
| Subobjetos vs Raguna vivo | PENDENTE | Script corrigido, não executado | Não executado |

---

## Plano de Execução — Etapa 2 (alinhado às evidências reais)

**Ordem recomendada pelo usuário:**

| Ordem | Operação | Situação | Evidência Necessária |
|-------|----------|----------|---------------------|
| 1 | Comparar subobjetos do Raguna e objeto histórico | Pendente | Novo diagnóstico com jogo rodando; JSON + SHA-256 |
| 2 | Confirmar novamente lista e contador | Pendente | Leitura do bloco slot 5; confirmar count=2 vs 1 nó |
| 3 | Preparar backups independentes | Pendente | Backup de pool[5], contador, bloco slot 5, W4 (16 B) |
| 4 | Revisar estratégia de recursos | Pendente | Decisão sobre W4 vs W4′ vs W4″ vs sem W4 |
| 5 | Autorizar e executar escritas individualmente | Não autorizado | Cada escrita com backup e rollback próprio |
| 6 | Primeiro spawn da Bianca | Não realizado | Nenhum spawn executado ainda |

---

## Correções Pendentes na Documentação

**Arquivo a revisar:** `00-comum/docs/ESTADO_CONSOLIDADO.md`

- Seção 12, linha "2c": ajustado para apenas "escrever count=1" (sem limpeza de nós) ✅
- Ainda revisar: referências a "limpeza de três nós" que aparecem em versões anteriores

---

## Veredito Técnico

**Não liberado para spawn.** O projeto está documentalmente mais organizado, mas:

1. A comparação de subobjetos não foi executada (apenas o script foi corrigido)
2. O contador ainda está divergente (2 vs 1 nó ativo)
3. pool[5] continua zerado
4. W4 não tem decisão final segura
5. Nenhuma escrita na memória foi executada

O próximo passo legítimo é executar o diagnóstico corrigido com o jogo rodando para validar a comparação de subobjetos, antes de qualquer escrita.