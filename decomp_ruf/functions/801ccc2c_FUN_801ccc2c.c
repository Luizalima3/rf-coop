// ===== 801ccc2c FUN_801ccc2c =====

undefined4 FUN_801ccc2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80255850((int *)(param_1 + 0xd08));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802558bc(param_1);
    FUN_801cf94c(param_1);
    iVar1 = FUN_801cffb4(param_1);
    if (iVar1 == 0xb) {
      iVar1 = FUN_801d0038(param_1);
      if (iVar1 == 0xb) {
        iVar1 = FUN_801d00a4(param_1);
        if (iVar1 != 0xb) {
          FUN_802558bc(param_1);
          *(int *)(param_1 + 0xd04) = iVar1;
          uVar2 = 0;
        }
      }
      else {
        FUN_802558bc(param_1);
        *(int *)(param_1 + 0xd04) = iVar1;
        uVar2 = 0;
      }
    }
    else {
      FUN_802558bc(param_1);
      *(int *)(param_1 + 0xd04) = iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}
