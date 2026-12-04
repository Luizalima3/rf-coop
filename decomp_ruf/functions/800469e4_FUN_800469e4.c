// ===== 800469e4 FUN_800469e4 =====

undefined4 FUN_800469e4(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_800466d0();
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    DAT_803c1de4 = 1;
    DAT_803c1de5 = 0;
    DAT_803c1e38 = 0;
    DAT_803c1e3c = 0;
    if (DAT_803c1de7 != '\0') {
      FUN_800471dc();
    }
    DAT_80571050 = FUN_8023d914(FUN_80046c04);
    uVar2 = 1;
  }
  return uVar2;
}
