// ===== 8007e5d0 FUN_8007e5d0 =====

void FUN_8007e5d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_800625b8(param_1);
  iVar2 = 0;
  param_1[0x59] = param_1[0x59] + 1;
  for (uVar1 = 0; uVar1 < (uint)param_1[0xca]; uVar1 = uVar1 + 1) {
    if (*(int **)(param_1[0xc9] + iVar2) != (int *)0x0) {
      FUN_8007e5d0(*(int **)(param_1[0xc9] + iVar2));
    }
    iVar2 = iVar2 + 4;
  }
  return;
}
