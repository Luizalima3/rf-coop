# Log de tentativas (uma mudanca por linha)

Formato: data | mudanca | resultado | evidencia | hipotese/teste que a decide.

- 2026-11-29 | verificador de patch com capstone (TAREFA A) | FEITO | script
  `rf_coop_toolkit/verificar_patch.py` desassembla PPC big-endian da RAM e
  checa branches, frame, LR, r27-r31, r3-r10 e limite do anel | evidencia:
  com hook no-op em 0x8003CE20 imprimiu "OK" (branch -> 0x80408000, sem frame
  para checar). Com hook de clone sera rodado antes do teste B.
- 2026-11-30 | BUG ENCONTRADO: `prepara_clone` so relocava ponteiros, mas
  nunca copiava a entidade. Leitura direta: clone0 em 0x8040B000 = todos
  zeros; entidade original 0x92A05990 = dados validos. | CORRIGIDO | adicionado
  memcpy de 512 bytes antes da relocacao e deslocamento mudado de +200 para
  +40 (dentro do enquadramento) | evidencia: leitura de RAM supra.
  Hipoteses que a correcao testa: (H1) o clone era lixo e corrompia o GX →
  teste A/B com screenshot decide; (H2) o callback le posicao de outro lugar
  → variante C3 decide.
- 2026-11-30 | verificador aceita `bl` para dentro da cave (0x80408000..0x8040B000)
  | FEITO | branch agora permitido ate o anel | evidencia: verificar_patch.py
  linha do branch.
- 2026-11-30 | TAREFA B: A/B por screenshot, mesmo save state, mesmo frame
  absoluto 380400, so o hook muda | FALHOU (sem diff) | no-op:
  `RUFEMV_2026-11-29_17-58-40.png`; clone X+40 (com memcpy + relocacao):
  `RUFEMV_2026-11-29_18-01-39.png`. Pillow: soma R,G,B = [0,0,0], 0 pixels
  acima do limiar 24, bbox None. Controles positivos: stub 90 chamadas/s
  (mailbox 5073->5253 em 2 s), clone0 X=92.0 (= posicao 52 + 40), frame
  60/s. Logo o stub roda e o clone e preparado, mas NAO ha efeito visivel.
  Hipotases para C: (H1) desenho adiado/enfileirado; (H2) callback le a
  posicao de outro lugar; (H3) clone fora do quadro (descartada: +40 esta
  dentro, conforme imagem).
- 2026-11-30 | C1: chamar callback SO com o clone (sem desenhar a original)
  | FALHOU (sem diff) | screenshot `18-03-34.png` identico ao no-op
  (`17-58-40.png`): soma 0, 0 pixels. Controles: mailbox 1908 chamadas,
  clone X=92. O Raguna continua visivel no lugar original. Conclusao: chamar
  o callback com o clone NAO remove nem move o personagem.
- 2026-11-30 | C2: C1 com deslocamento maior (+400) | FALHOU (sem diff) |
  screenshot `18-06-07.png` identico ao no-op: soma 0, 0 pixels. Controles:
  clone X=452, clone+0x50=0x8040B000 (relocado), mailbox 2757 chamadas.
  Descarta "clone fora do quadro" e "deslocamento pequeno".
- 2026-11-30 | TESTE DECISIVO (escrita reversivel): X da matriz da entidade
  original 0x92A0599C de 52 -> 452 | FUNCIONOU | screenshot `18-06-37.png`
  vs `18-06-07.png`: soma [124644,132441,116219] = 373304, 2191 pixels
  acima do limiar 24, bbox (251,189)-(421,459). Valor restaurado para 52.0
  no finally. Prova que O +0x0C DA ENTIDADE ORIGINAL controla a posicao
  visivel, mas o clone com o mesmo campo nao produz efeito.
- 2026-11-30 | C3 (estatico, Ghidra): FUN_8007C164 -> FUN_80031620 ->
  FUN_8004cc20(0, *(float**)(ent+0x50)). ent+0x50 aponta para a propria
  entidade; a matriz (X=52,Z=323) esta no inicio dela. O clone reloca esse
  ponteiro para 0x8040B000 e escreve X=452, mas nada muda na imagem |
  HIPOTESE: o desenho visivel depende de estado global/compartilhado, ou
  ha um segundo caminho de desenho que le a entidade original.
- 2026-11-30 | D: GDB stub do Dolphin 2609b | FUNCIONOU | `GDBPort = 9090`
  em [General] de dolphin1/Config/Dolphin.ini; porta em Listen;
  powerpc-eabi-gdb conectou, leu PC 0x8022f45c e memoria 0x92A05990
  (0x3f800000,0,0,0x42500000), e aceitou watchpoints de escrita E leitura.
  Cliente RSP proprio (`gdb_rsp_watch.py`): watchpoint de leitura em
  0x92A0599C disparou com PC 0x80233834 (dentro da multiplicacao de matriz
  FUN_802337A0, chamada por FUN_8004cc20). Uma conexao por sessao: apos o
  teste com gdb, foi preciso reiniciar o Dolphin para nova conexao.
- 2026-11-30 | Restauracao | FEITO | hook voltou a no-op em 0x8003CE20,
  projeto recompilado. Nenhuma partida salva nas sessoes com clone.
- 2026-11-30 | CONFERENCIA DO C1 | CONFIRMADO | `draw_hook.s` linha 48 mostra
  "VARIANTE C1: NAO desenha a original (so o clone)": o stub chama
  `draw_once` so com o clone. Logo a inferencia do usuario e valida:
  FUN_8007C164(original) NAO e o que poe o Raguna na tela.
- 2026-11-30 | GDB comparativo (1 conexao por sessao, 3 reinicios) | FEITO |
  ferramenta `gdb_watch_compare.py`. Corrigido parsing: o stub devolve hex
  big-endian (`m80570ff4,4` -> "0005c678" = 378744); `int(hex,16)`, nao
  `from_bytes(...,"little")`. Stop reply `T05 40:PC;01:SP;` (reg 0x40=PC).
  Resultados em 5 frames, mesmo save state:
  - no-op + watch original 0x92A0599C: 3 leituras (0.6/frame), PC
    0x80233834, cadeia LR 0x80031598 / 0x80031608 / 0x80064a78;
  - clone + watch clone 0x8040B00C: 1 leitura, PC 0x804080E0 (DENTRO do meu
    `prepara_clone`, o laco de relocacao) -> o jogo NAO le a matriz do clone;
  - clone + watch original: 3 leituras (0.6/frame), MESMO PC e MESMA cadeia
    do no-op -> o hook nao afeta o caminho real de desenho.
- 2026-11-30 | Identificacao da cadeia (Ghidra) | FEITO | PC 0x80233834 e
  FUN_802337A0; chamadores na cadeia: FUN_80031520 (0x80031598),
  FUN_800315c0 (0x80031608, 26 chamadores) e FUN_8006454c (0x80064a78).
  FUN_8006454c chama `FUN_800315c0(*(float**)(param_1+0x70), ...)`, ou seja,
  a matriz vem do campo +0x70 de um objeto vizinho, NAO do array do
  despachante FUN_800317E0. FUN_8006454c e chamada por FUN_800f35d4, que por
  FUN_800938dc / FUN_80067cf0. Varredura MEM2: so ha 2 ponteiros para
  0x92A05990 (0x92a059e0 e 0x92a05a70), ambos autorreferencias da propria
  entidade; o objeto com +0x70 e provavelmente 0x92A05920.
  PROXIMO PASSO UNICO: rastrear de onde FUN_800938dc obtem esse objeto
  (param_1) -- e ali, nao no despachante, que o clone precisa entrar.
