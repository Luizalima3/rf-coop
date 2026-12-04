// ===== 8013f39c FUN_8013f39c =====

undefined4 FUN_8013f39c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013f288(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_8013f2c0(param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_8013f2f8(param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_8013f330(param_1);
        if (iVar1 == 0) {
          iVar1 = FUN_8013f368(param_1);
          uVar2 = 0;
          if (iVar1 != 0) {
            uVar2 = 4;
          }
        }
        else {
          uVar2 = 3;
        }
      }
      else {
        uVar2 = 2;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
