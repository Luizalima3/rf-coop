// ===== 801fa32c FUN_801fa32c =====

void FUN_801fa32c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == 2) {
    param_1[5] = param_1[2];
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      param_1[5] = *param_1;
    }
    else if (-1 < iVar1) {
      param_1[5] = param_1[1];
    }
  }
  else if (iVar1 == 4) {
    param_1[5] = param_1[4];
  }
  else if (iVar1 < 4) {
    param_1[5] = param_1[3];
  }
  *(int *)(param_1[5] + 100) = param_2[4];
  return;
}
