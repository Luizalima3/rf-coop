// ===== 80043bb4 FUN_80043bb4 =====

void FUN_80043bb4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_803bf6e8;
  if (DAT_803c1c7c == 0) {
    uVar1 = 0;
    do {
      if (0 < (int)puVar2[0x24d]) {
        FUN_8027a740(0,0);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x255;
    } while (uVar1 < 4);
  }
  return;
}
