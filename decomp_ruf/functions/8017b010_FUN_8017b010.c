// ===== 8017b010 FUN_8017b010 =====

undefined4 FUN_8017b010(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 == 3) {
    iVar1 = FUN_8014d9a4(0x2049);
    if (iVar1 != 2) {
      uVar2 = 0;
    }
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      iVar1 = FUN_8014d9a4(0x2049);
      if (iVar1 != 0) {
        uVar2 = 0;
      }
    }
    else if ((0 < param_2) && (iVar1 = FUN_8014d9a4(0x2049), iVar1 != 1)) {
      uVar2 = 0;
    }
  }
  else if ((param_2 < 5) && (iVar1 = FUN_8014d9a4(0x2049), iVar1 != 3)) {
    uVar2 = 0;
  }
  return uVar2;
}
