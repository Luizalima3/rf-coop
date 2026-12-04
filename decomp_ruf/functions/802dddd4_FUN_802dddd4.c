// ===== 802dddd4 FUN_802dddd4 =====

void FUN_802dddd4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_80255a08();
  FUN_8022c2b0();
  puVar2 = DAT_805480e8;
  DAT_805480e8 = (undefined4 *)0x0;
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    if (puVar2 != puVar1) {
      FUN_8022c2b0();
      if (DAT_805480e8 == (undefined4 *)0x0) {
        *puVar2 = 0;
      }
      else {
        *puVar2 = DAT_805480e8;
      }
      DAT_805480e8 = puVar2;
      FUN_8022c2d8();
    }
    puVar2 = puVar3;
  }
  FUN_8022c2d8();
  FUN_802dc3dc();
  FUN_80255a54();
  return;
}
