---
description: Audita arquivos do RF-Coop com o Lincitation (Qwen na RTX 2060 Super)
---

Rode a auditoria Lincitation (somente leitura) sobre: $ARGUMENTS

Resolução do alvo:
- se `$ARGUMENTS` não estiver vazio, use `--alvos $ARGUMENTS`;
- se estiver vazio, **omita** `--alvos` (o script usa
  `00-comum/ferramentas/debugger_dolphin` como padrão).

Comandos:
```
python 00-comum/ferramentas/lincitation_rfcoop/auditar_rfcoop.py --alvos $ARGUMENTS
python 00-comum/ferramentas/lincitation_rfcoop/auditar_rfcoop.py          # sem argumentos
```

Procedimento:
1. Confirme que o Ollama responde em `127.0.0.1:11434` e que existe
   `C:\Tools\rf-coop\lincitation\target\release\lincitation.exe`.
2. Execute um dos comandos acima.
3. Leia o `RESUMO.md` gerado em `00-comum/evidencias/lincitation/auditoria_*/`.
   Linhas com status `ERRO`/`TIMEOUT` **não** significam arquivo limpo.
4. Para cada diagnóstico, localize o trecho e classifique manualmente como
   CONFIRMADO, FALSO POSITIVO ou LIMITAÇÃO. Não aplique correções sem confirmação.
5. Não altere o jogo, saves, memória do Dolphin nem a lógica de spawn.
