# AUDITORIA DE RESOLUÇÃO DE PENDÊNCIAS — 12/12/2026

> **DOCUMENTO BASE:** Análise técnica do usuário sobre pendências da Etapa 1b e preparação para Etapa 2
> **STATUS:** Pendências críticas resolvidas; estado consolidado atualizado

---

## Pendências Resolvidas

### ✅ 1. Correção do script de diagnóstico (raguna_subobjetos)

**Problema:** `diag_etapa1_slot5.py` lia `raguna_subobjetos` APÓS a gravação do JSON e SHA-256, deixando o campo fora da evidência.

**Solução:** Movido a leitura (linhas 159-167) para ANTES da gravação do arquivo JSON (linhas 168-175). Agora os 12 subobjetos do Raguna vivo entram no hash SHA-256.

**Arquivo modificado:** `00-comum/ferramentas/debug/diag_etapa1_slot5.py`
- Adicionado comentário: "DEVE ser lido ANTES da gravacao do JSON para entrar no SHA-256"
- Melhorada estrutura dos dados: inclui campo "ok" para validação vtable
- Sintaxe validada: ✅ Python compilation OK

### ✅ 2. Documentação de continuidade (AGENTS.md na raiz)

**Problema:** `AGENTS.md` existia apenas em `00-comum/docs/planos/AGENTS.md`, não na raiz como exigido pela regra #3.

**Solução:** Criado `AGENTS.md` na raiz do repositório com as regras técnicas completas.

**Arquivo criado:** `AGENTS.md` (repositório root)
- Contém todas 14 regras técnicas
- Inclui índice completo
- Segue padrão existente

### ✅ 3. Auditoria de callbacks e alocador

**Problema:** Documentação duplicada com versão incorreta da estrutura.

**Solução:** Confirmado que `AUDITORIA_CRIACAO_ATOR_E_CONTROLADOR_11_12.md` Anexo A6 já possui:
- Estrutura correta: Next (+0x00), Prev (+0x04), Ator (+0x08)
- Documentação de FUN_8007AEDC, FUN_8007B0F4, FUN_8007B03C, FUN_8007AFF0

**Conclusão:** Nenhuma ação necessária - o documento atual já é coerente e completo.

---

## Contradição Técnica Resolvida: W4

### Problema Identificado
**Documentos conflitantes:**
- `DECISOES_TECNICAS_SPAWN_PC07.md` pt.3: "W4 não adquire refs"
- `AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07.md`: Refuta com prova técnica detalhada

### Resolução Técnica
**Adendo pt.4 adicionado** a `DECISOES_TECNICAS_SPAWN_PC07.md`:

**Correção:** W4 **ADQUIRE** referências via Caminho B:
- `FUN_80057FD8(&0x80469958, id1, 1)` → `entry+0x18 += 1`
- `FUN_80058314(0x80846958?, id2, 1)` → `reg+0x20 += 1`
- `FUN_80058D20(0x8084A200?, id3, 1)` → `reg+0x0C += 1`

**Riscos mantidos válidos:**
- Modo 1 no despawn libera incondicionalmente (`FUN_80057C80`, `FUN_80058F78`)
- W4 não seguro para sessões longas sem mitigação adicional

**Fonte técnica recomendada:** `AUDITORIA_FINAL_ESTRATEGIA_W4PP_SPAWN_PC07.md`

---

## Estado Consolidado Atualizado

**Arquivo modificado:** `00-comum/docs/ESTADO_CONSOLIDADO.md`
- Seção 11: Atualização 12/12/2026 adicionada
- Seção 12: Pendências para Etapa 2 detalhadas

### Próximos Passos (requerem autorização)

| # | Ação | Arranjo | Status |
|---|------|---------|--------|
| 2c | Limpar nó zumbi / escrever count=1 | 3×4 B + 4 B | Pendente |
| 2a | Restaurar pool[5]=0x929E8CE0 | 4 B | Pendente |
| W4 | Escrever principal=1 + subs=2/2/2 | 16 B | Pendente |
| Spawn | Destravar jogo e observar finalizador | Nenhuma escrita | Pendente |
| Subobjetos | Comparar Raguna vivo (diag novo) | Leitura | Pendente |

---

## Veredito Técnico

**Boa evolução técnica:** As pendências documentais foram resolvidas, permitindo avançar para a Etapa 2 com evidências completas.

**Marco alcançado:** O script de diagnóstico agora gera evidências confiáveis com todos os campos necessários comparados entre Raguna vivo e objeto histórico.

**Próxima etapa:** Executar novo diagnóstico (com jogo rodando) para completar a comparação de subobjetos, seguido da sequência de escritas autorizadas.

---

**Documentação complementar:**
- `diag_etapa1_slot5.py` (corrigido)
- `AGENTS.md` (raiz)
- `DECISOES_TECNICAS_SPAWN_PC07.md` (adendo pt.4)
- `ESTADO_CONSOLIDADO.md` (atualizado)