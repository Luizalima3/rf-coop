# Aplicação do adendo RF-Coop — profundidade 4 e `+0x9C`

> **[APLICADO 14/12/2026]** Os quatro arquivos já foram integrados ao repositório
> nos caminhos abaixo. A instrução de integração manual fica como histórico. O
> fechamento por assembly dos três helpers está no §7.3 do adendo; o status
> “parcial” citado neste README foi superado.

Este pacote foi preparado a partir da base `main` `4f2f2af0` e contém **arquivos novos**, sem sobrescrever arquivos existentes:

- `00-comum/evidencias/analise_callbacks_9c_profundidade4.json`
- `00-comum/ferramentas/diagnostico/varrer_escritas_9c.py`
- `00-comum/ferramentas/tests/test_varrer_escritas_9c.py`
- `00-comum/docs/investigacao/ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md`

## Integrar localmente

Extraia o ZIP na raiz do repositório e escolha mesclar a pasta `00-comum`; não substitua a pasta inteira.

## Validar

```bash
python -m pytest 00-comum/ferramentas/tests/test_varrer_escritas_9c.py -q
python -m py_compile 00-comum/ferramentas/diagnostico/varrer_escritas_9c.py
```

Para reproduzir a varredura no binário local:

```bash
python 00-comum/ferramentas/diagnostico/varrer_escritas_9c.py \
  --dol 01-engenharia-reversa/executavel/sys/main.dol \
  --symbols 01-engenharia-reversa/decomp/decomp_ruf/config/symbols.txt \
  --out 00-comum/evidencias/varredura_escritas_9c_reproduzida.json
```

O DOL proprietário não está neste pacote e precisa permanecer no caminho local indicado. O scanner registra o SHA-256 do arquivo efetivamente analisado.

## Documentação corrente

O novo relatório é um adendo separado para preservar o histórico. Ao integrá-lo, acrescente um link para `investigacao/ADENDO_PROFUNDIDADE4_E_VARREDURA_9C.md` em `FASE_10_AUDITORIA_COMPLETA.md` e atualize o bloco de estado/continuidade com:

- profundidade 4 parcial: 13 alvos novos; 10 corpos analisados sem acesso literal a `+0x9C`; três helpers de lista sem corpo C;
- escrita indexada em `FUN_8011FE08` identificada como destino global `DAT_804B9DA0+0xE0`, não `Player+0x9C`;
- origem do bit 31 de Player ainda **P**; V1/V2/V3 e estabilidade de P1 pendentes; POC **NÃO APROVADA**.

O commit `4f2f2af0` é a **base auditada**, não o HEAD depois de eventual integração. Não atualize o HEAD com um hash presumido.

---

> **[ATUALIZAÇÃO 14/12/2026 — V3]** Scanner corrigido para a versão **3.0**
> (semântica PowerPC auditada: `and`/`andc` X-form, `andi.`/`andis.` com
> imediato, máscaras `rlwinm`/`rlwimi` na numeração PowerPC, separação entre
> cópia exata, linhagem derivada e constante integral). Nova evidência:
> `00-comum/evidencias/varredura_escritas_9c_reproduzida_v3.json` (mesmo DOL,
> SHA `6257218c…cae11`). Resultado: 4 cópias exatas, 156 linhagens derivadas,
> 4 stores com bit 31 comprovado (todos não-Player: 2 globais, 2 pilha),
> 57 com bit 31 provado desligado, 439 desconhecidos, 155 fontes não
> resolvidas. Origem do bit 31 em `Player+0x9C` continua **P**; POC de
> spawn/renderização **NÃO APROVADO / BLOQUEADO para execução automática**
> (requer ambiente Dolphin com save controlado). Detalhes no §8 do adendo.
> HEAD real desta alteração: `ca68db11` (branch `auditoria-scanner-9c-v3`).
