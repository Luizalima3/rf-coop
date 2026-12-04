// ===== 802155d8 FUN_802155d8 =====

undefined4 FUN_802155d8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar2 = param_2;
  for (iVar5 = 0; iVar5 < *param_2; iVar5 = iVar5 + 1) {
    iVar4 = piVar2[4];
    if (iVar4 != 0) {
      piVar6 = (int *)((int)param_2 + iVar4);
      iVar7 = 0;
      piVar2[4] = (int)piVar6;
      if (0 < *(int *)((int)param_2 + iVar4)) {
        piVar3 = piVar6;
        for (; iVar7 < *piVar6; iVar7 = iVar7 + 1) {
          piVar1 = piVar3 + 1;
          piVar3 = piVar3 + 1;
          *piVar3 = (int)param_2 + *piVar1;
        }
      }
    }
    piVar2 = piVar2 + 1;
  }
  iVar5 = param_2[3];
  iVar4 = 0;
  param_2[3] = (int)param_2 + iVar5;
  *(int *)(param_1 + 0x3ec) = (int)param_2 + iVar5;
  for (iVar5 = 0; iVar5 < param_2[1]; iVar5 = iVar5 + 1) {
    *(int *)(*(int *)(param_1 + 0x3ec) + iVar4) =
         *(int *)(*(int *)(param_1 + 0x3ec) + iVar4) + (int)param_2;
    iVar4 = iVar4 + 4;
  }
  *(int **)(param_1 + 1000) = param_2;
  return 1;
}
