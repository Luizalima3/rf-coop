// ===== 800a35f8 FUN_800a35f8 =====

undefined4 FUN_800a35f8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[0xcce] == 0) {
    iVar2 = FUN_800a2d38(param_1);
    uVar1 = FUN_8009b9e4(iVar2,0,0);
    if ((char)uVar1 == '\0') {
      uVar1 = 0;
    }
    else {
      iVar2 = FUN_800a3570((int)param_1);
      if (iVar2 != -1) {
        iVar3 = FUN_800a2d38(param_1);
        uVar1 = FUN_8009b9e4(iVar3,1,iVar2);
        if ((char)uVar1 == '\0') {
          return 0;
        }
      }
      iVar2 = FUN_800a3578((int)param_1);
      if (iVar2 != -1) {
        iVar3 = FUN_800a2d38(param_1);
        uVar1 = FUN_8009b9e4(iVar3,2,iVar2);
        if ((char)uVar1 == '\0') {
          return 0;
        }
      }
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
