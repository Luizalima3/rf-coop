// ===== 8029c778 FUN_8029c778 =====

void FUN_8029c778(uint param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_802952a8(param_1);
  if (puVar1 != (undefined *)0x0) {
    if (((puVar1[0x81] & 0x40) != 0) && (DAT_8053f274 != (code *)0x0)) {
      if (param_2 == 0x17) {
        (*DAT_8053f274)(puVar1 + 0x1c,puVar1 + 0x22,puVar1 + 0x35,0x17);
      }
      else {
        (*DAT_8053f274)(puVar1 + 0x1c,puVar1 + 0x22,puVar1 + 0x35,5);
      }
    }
    if ((DAT_8053f2a4 != 0) &&
       (iVar2 = FUN_802592d8(-0x7fac0d54,(int)(puVar1 + 0x1c),6), iVar2 == 0)) {
      FUN_8028d290((int *)&DAT_8053f294);
      DAT_8053f2a4 = 0;
      FUN_8000443c(-0x7fac0d54,0xff,6);
      if (DAT_8053f274 != (code *)0x0) {
        (*DAT_8053f274)(puVar1 + 0x1c,puVar1 + 0x22,puVar1 + 0x35,0xe);
      }
    }
    *(undefined2 *)(puVar1 + 0x18) = 0xffff;
    puVar1[0x7f] = 0;
    puVar1[0x76] = puVar1[0x76] & 0xf8;
    puVar1[0x81] = puVar1[0x81] & 0x80;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  return;
}
