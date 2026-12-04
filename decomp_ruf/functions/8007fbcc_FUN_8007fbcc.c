// ===== 8007fbcc FUN_8007fbcc =====

void FUN_8007fbcc(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) || (param_2 != 0)) &&
     (uVar2 = param_1[0x52], -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))) {
    param_1[0x52] = uVar2 | 0x10000000;
    FUN_800a264c((int)(param_1 + 0x9f));
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < (uint)param_1[0xca]; uVar2 = uVar2 + 1) {
      if (*(int **)(param_1[0xc9] + iVar1) != (int *)0x0) {
        FUN_8007fc80(param_1,*(int **)(param_1[0xc9] + iVar1));
      }
      iVar1 = iVar1 + 4;
    }
  }
  return;
}
