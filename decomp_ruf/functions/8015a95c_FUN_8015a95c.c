// ===== 8015a95c FUN_8015a95c =====

void FUN_8015a95c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800a6420((int)param_1);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_800a63d4((int)param_1);
    if (param_1[5] != -1) {
      FUN_8004bc54(param_1[5]);
      param_1[5] = 0xffffffff;
    }
    iVar1 = FUN_8004bf2c(iVar1,0);
    param_1[5] = iVar1;
    FUN_800a62cc(param_1);
  }
  return;
}
