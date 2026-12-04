// ===== 801f89e8 FUN_801f89e8 =====

undefined4 FUN_801f89e8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_801f88d0(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_801f888c();
    uVar3 = FUN_800d595c(iVar1);
    if (uVar3 == 2) {
      uVar2 = 2;
    }
    else {
      if ((int)uVar3 < 2) {
        if (uVar3 == 0) {
          return 0;
        }
        if (-1 < (int)uVar3) {
          return 1;
        }
      }
      else if ((int)uVar3 < 4) {
        return 3;
      }
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}
