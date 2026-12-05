- Nunca peça ao usuário para "olhar a tela" ou "fechar janela" como parte do teste.
  Use screenshot do Dolphin e diff de pixels.
- Só escreva "funcionou" com evidência: diff A/B acima do limiar, ou valor lido
  na RAM com controle positivo. Contador de chamadas não prova desenho.
- Teste sempre a partir do save state criado pelo usuário (Dolphin -s).
  Injete depois do carregamento e limpe o JIT.
- Uma mudança por tentativa. Registre feito / falhou / por quê.
- Sem UI automation do debugger do Dolphin (travou antes).
- Nunca rode git push nem crie repositório. Nunca faça git add de 01-engenharia-reversa/executavel/sys/, 01-engenharia-reversa/executavel/disc/,
  01-engenharia-reversa/executavel/main_dol_extraido/, decomp/, *.raw, *.bin.