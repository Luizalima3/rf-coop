// ===== 80046ba0 FUN_80046ba0 =====

undefined4 FUN_80046ba0(void)

{
  undefined4 uVar1;
  
  if ((DAT_803c1de0 == 0) || (DAT_803c1de4 != '\x03')) {
    uVar1 = 0;
  }
  else {
    DAT_803c1de5 = 5;
    DAT_803c1de4 = '\x05';
    if (DAT_803c1de7 != '\0') {
      FUN_8004802c();
    }
    uVar1 = 1;
  }
  return uVar1;
}
