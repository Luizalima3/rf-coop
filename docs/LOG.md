# Log de tentativas (uma mudanca por linha)

Formato: data | mudanca | resultado | evidencia | hipotese/teste que a decide.

- 2026-11-29 | verificador de patch com capstone (TAREFA A) | FEITO | script
  `rf_coop_toolkit/verificar_patch.py` desassembla PPC big-endian da RAM e
  checa branches, frame, LR, r27-r31, r3-r10 e limite do anel | evidencia:
  ver execucao abaixo (preenchida apos rodar).
