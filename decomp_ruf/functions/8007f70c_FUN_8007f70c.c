// ===== 8007f70c FUN_8007f70c =====

void FUN_8007f70c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    param_1[0x52] = param_1[0x52] | 0x8000000;
  }
  iVar1 = (**(code **)(*param_1 + 0x70))(param_1);
  if (iVar1 == 0) {
    if (param_1[0x56] != 0) {
      FUN_80095f78(param_1[0x56]);
    }
    (**(code **)(*param_1 + 0x148))(param_1);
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
