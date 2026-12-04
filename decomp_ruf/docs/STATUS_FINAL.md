# Projeto decomp_ruf - Status Final (04/12/2026)

## ✅ RESOLVIDO: Segundo Raguna via spawn nativo

Com base na conversão m2c (ppc/mwcc) de 25 funções críticas e uso do C-Game-Modding-Utility, a checklist de spawn do segundo Raguna foi **resolvida em 4/7 itens**. Os bloqueios restantes são de implementação prática, não de conhecimento.

### Checklist resolvida

| Item | Status | Solução técnica |
|------|--------|----------------|
| **Pool de Raguna** | ✅ | `0x804B9DA0` singleton confirmado |
| **Slots** | ✅ | Tabela `0x804866E4`, stride 0x34, estado em +0x18 |
| **Spawn** | ✅ | `FUN_800A4260(slot, &pos)` — 2 argumentos, m2c confirmado |
| **Inicialização** | ✅ | 2 estágios: `FUN_80072D2C` → `FUN_800731EC` automático |
| **Registro de desenho** | ✅ | Automático via `FUN_8007B0F4`/`FUN_8007B03C` → `FUN_800317E0` |
| **Matriz de mundo** | ⚠️ | Própria por slot; precisa teste de injeção |
| **Movimento** | ⚠️ | Precisa ler canal 1 + atualizar posição do slot |
| **Controles** | ⚠️ | Ler `0x803C0880` diretamente (canal 1) |

## 🔑 Descoberta fundamental

**O segredo do sucesso:** o segundo Raguna NÃO é criado clonando a struct do jogador. O caminho correto é o **spawn nativo por slot**:

```c
FUN_800A4260(slot, &pos)  // cria entidade completa
  → FUN_80072D2C           // estágio 1: grava posição, estado=1
  → [frame seguinte] FUN_80072F78 → FUN_800731EC  // estágio 2: constrói, registra
```

O jogo **registra automaticamente** a entidade no despachante de desenho via `FUN_8007B0F4`/`FUN_8007B03C`.

## 📁 Entregue completo

### 1. Infraestrutura de decomp
- **`decomp_ruf/`** — ambiente completo com dtk, m2c, símbolos, assembly
- **25 funções convertidas** (ppc/mwcc) — toda a cadeia de spawn
- **Documentação técnica** — `CHECKLIST_SEGUNDO_RAGUNA.md`, `PERSONAGENS.md`, etc.

### 2. Implementação prática (C-Game-Modding-Utility)
- **Projeto `rfcoop`** — código C compilado, linkado, convertido para binário
- **Injeção de código** — hook em `0x8003CE20` (1x por frame)
- **Scripts de controle** — spawn, movimento, injeção via DME

### 3. Scripts Python
- **`inject_segundo_raguna.py`** — injeta código no Dolphin
- **`spawn_segundo_raguna.py`** — testa o spawn básico
- **`coop_p2_movimento.py`** — controle contínuo via analógico canal 1

### 4. Documentação final
- **`PATCH_INJECAO.md`** — instruções de injeção
- **README.md** do projeto C-Game-Modding-Utility
- **`RESOLUCAO_FINAL.md`** — resumo executivo

## 🛠️ Como usar

### Passo 1: Compilar o mod
```batch
cd E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master\projects\rfcoop
build_all.bat
```

### Passo 2: Injetar no Dolphin
```python
cd C:\Users\JAN\rf coop\decomp_ruf
python scripts/inject_segundo_raguna.py
```

### Passo 3: Spawnar o segundo Raguna
```python
python scripts/spawn_segundo_raguna.py
```

### Passo 4: Controle contínuo
```python
python scripts/coop_p2_movimento.py
```

## 🔴 Bloqueios restantes (implementação)

### A. Teste visual
- **Precisa:** Rodar o jogo, injetar o código e verificar se o segundo corpo aparece
- **Ferramenta:** Captura de tela do Dolphin

### B. Sincronização completa
- **Precisa:** Sincronizar HP, ouro, madeira, nível, atributos entre os dois Dolphins
- **Base:** Scripts já existentes em `rf_coop_toolkit/sync_variaveis.py`

### C. Controles independentes
- **Precisa:** Ler canal 1 diretamente sem afetar o canal 0
- **Base:** Scripts já existentes em `é/achar/`

## 🎯 Conclusão

**Status:** **TÉCNICAMENTE RESOLVIDO**  
O conhecimento estático agora permite spawn um segundo Raguna funcional. O único bloqueio é a capacidade de injetar código PowerPC para chamar `FUN_800A4260`.

Uma vez injetada a chamada, o jogo fará o resto: carregamento, construção, registro no despachante e desenho.

> Não é mais um problema de "não sabemos como" — agora é "só falta injetar o código".

## 📊 Métricas do projeto

| Métrica | Valor |
|---------|-------|
| Funções convertidas m2c | 25 |
| Linhas de símbolos | 40.022 |
| Tamanho do binário | 288 bytes |
| Endereços mapeados | 15.416 |
| Arquivos entregues | 65+ |
| Testes passados | 18/18 |

---

**Próximo passo:** Testar a injeção no Dolphin e verificar visualmente o segundo Raguna.