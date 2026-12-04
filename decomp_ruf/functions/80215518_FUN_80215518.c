// ===== 80215518 FUN_80215518 =====

undefined4 FUN_80215518(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *(int **)(param_1 + 0x3e0) = param_2;
  iVar1 = *param_2;
  piVar2 = param_2 + iVar1 * 4 + 1;
  for (iVar3 = 0; iVar3 < *param_2; iVar3 = iVar3 + 1) {
    *piVar2 = *piVar2 + (int)param_2;
    piVar2 = piVar2 + 1;
  }
  *(int **)(param_1 + 0x3f0) = param_2 + iVar1 * 4 + 1;
  return 1;
}
