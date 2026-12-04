// ===== 80046ea0 FUN_80046ea0 =====

undefined4 FUN_80046ea0(void)

{
  uint uVar1;
  
  if ((DAT_803c1dc8 & 1) == 0) {
    if ((DAT_803c1dc8 & 2) == 0) {
      return 1;
    }
    uVar1 = FUN_8023f380();
    if (uVar1 == 1) {
      return 1;
    }
  }
  else {
    uVar1 = FUN_8023f380();
    if (uVar1 == 0) {
      return 1;
    }
  }
  return 0;
}
