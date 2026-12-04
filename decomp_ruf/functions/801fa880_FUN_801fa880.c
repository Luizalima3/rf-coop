// ===== 801fa880 FUN_801fa880 =====

void FUN_801fa880(undefined4 *param_1)

{
  int iVar1;
  
  FUN_800f8f10((int *)param_1[0x1d],(int *)param_1[0x1c],1);
  iVar1 = 0;
  do {
    FUN_800f8f10((int *)*param_1,(int *)param_1[5],1);
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 1;
  } while (iVar1 < 5);
  return;
}
