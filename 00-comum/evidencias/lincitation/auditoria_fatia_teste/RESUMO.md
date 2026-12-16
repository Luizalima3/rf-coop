# Auditoria Lincitation RF-Coop

Data: 2026-12-15T21:57:36
Modelo: qwen2.5-coder:7b | Inferencia: 127.0.0.1:11434
Fatia: 60 linhas | Sobreposicao: 10

| Arquivo | Fatias | Status | Diagnósticos | Duração (s) |
|---|---:|---|---:|---:|
| 00-comum\ferramentas\debug\coleta_movimento | 4 | ERRO | 32 | 102.69 |
| Tools\rf-coop\lincitation-rfcoop\exemplo_com_bug | 1 | OK | 4 | 17.76 |
| 00-comum\ferramentas\debugger_dolphin\coletar_posicao_pool0 | 3 | OK | 32 | 87.95 |

## Falhas

- 00-comum\ferramentas\debug\coleta_movimento: status=ERRO erros=['parte 003: -32603: Inference server returned unknown word ID: 151'] timeouts=[]
