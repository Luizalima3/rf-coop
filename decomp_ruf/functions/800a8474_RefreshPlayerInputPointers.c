// ===== 800a8474 RefreshPlayerInputPointers =====

/* Atualiza os ponteiros globais de input do jogador ativo: DAT_805711cc =
   GetPlayerInputStruct(DAT_805711c8). Le dev_type em +0x3F (0xFC): 1=nunchuk, 2=classic e prepara
   ponteiros de botoes/analog em 0x8035419c..0x803541bc. DAT_805711c8 e o indice do jogador atual;
   DAT_805711cc e o ponteiro da struct de input usada pelo jogo. */

void RefreshPlayerInputPointers(void)

{
  FUN_8007942c();
  DAT_805711cc = GetPlayerInputStruct(DAT_805711c8);
  if (DAT_805711cc[0x3f] == 1) {
    DAT_80354198 = DAT_805711cc + 1;
    DAT_803541a0 = DAT_805711cc + 2;
    DAT_803541a4 = DAT_805711cc + 3;
    DAT_803541bc = 1;
    DAT_8035419c = DAT_805711cc;
    FUN_802343a4((float *)&DAT_8049e2d0,(float *)(DAT_805711cc + 0xb),(float *)&DAT_8049e2d0);
    DAT_803541b8 = 1;
    FUN_800a82b8((float *)&DAT_8049e24c);
  }
  else if (DAT_805711cc[0x3f] == 2) {
    DAT_803541a8 = DAT_805711cc + 5;
    DAT_803541ac = DAT_805711cc + 4;
    DAT_803541b0 = DAT_805711cc + 6;
    DAT_803541b4 = DAT_805711cc + 7;
    DAT_803541bc = 1;
    FUN_802343a4((float *)&DAT_8049e2d0,(float *)(DAT_805711cc + 0xb),(float *)&DAT_8049e2d0);
    DAT_803541b8 = 2;
    DAT_8049e280 = 10;
    DAT_8049e288 = 0xffffffff;
    DAT_8049e2c0 = 10;
    DAT_8049e2c8 = 0xffffffff;
  }
  else {
    DAT_803541bc = 0;
    DAT_803541b8 = 0xff;
    DAT_8049e280 = 10;
    DAT_8049e288 = 0xffffffff;
    DAT_8049e2c0 = 10;
    DAT_8049e2c8 = 0xffffffff;
  }
  if (DAT_803541b8 == 0xff) {
    FUN_800a86b0();
  }
  else {
    FUN_800a86f0();
  }
  return;
}
