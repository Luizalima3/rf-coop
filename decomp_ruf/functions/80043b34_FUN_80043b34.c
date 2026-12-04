// ===== 80043b34 FUN_80043b34 =====

void FUN_80043b34(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (DAT_803c1c7c != 0) {
    puVar2 = &DAT_803bf6e8;
    uVar1 = 0;
    do {
      if (0 < (int)puVar2[0x24d]) {
        FUN_8027a740(uVar1,1);
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 0x255;
    } while (uVar1 < 4);
    DAT_803c1c7c = 0;
  }
  return;
}
