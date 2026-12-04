// ===== 80215964 FUN_80215964 =====

void FUN_80215964(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = param_2 * 4;
  iVar7 = **(int **)(param_1 + iVar1);
  if (iVar7 < 1) {
    *(undefined4 *)(*(int *)(param_1 + 0x3f8) + iVar1) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x3fc) + iVar1) = 0;
  }
  else {
    piVar2 = (int *)FUN_80097e5c();
    iVar3 = FUN_80215268(iVar7 << 2,piVar2);
    *(int *)(*(int *)(param_1 + 0x3f8) + iVar1) = iVar3;
    piVar2 = *(int **)(*(int *)(param_1 + 0x3f8) + iVar1);
    for (iVar3 = 0; iVar3 < iVar7; iVar3 = iVar3 + 1) {
      *piVar2 = 0;
      iVar6 = 0;
      for (iVar5 = 0; piVar4 = *(int **)(param_1 + iVar1 + 0x148), iVar5 < *piVar4;
          iVar5 = iVar5 + 1) {
        if ((iVar3 == *(int *)((int)piVar4 + iVar6 + 4)) ||
           (iVar3 == *(int *)((int)piVar4 + iVar6 + 8))) {
          piVar4 = (int *)FUN_80097e5c();
          piVar4 = (int *)FUN_80215200(8,piVar4);
          if (piVar4 != (int *)0x0) {
            *piVar4 = 0;
            piVar4[1] = 0;
          }
          *piVar4 = *(int *)(param_1 + iVar1 + 0x148) + iVar6 + 4;
          if (*piVar2 == 0) {
            *piVar2 = (int)piVar4;
          }
          else {
            piVar4[1] = *(int *)(*piVar2 + 4);
            *(int **)(*piVar2 + 4) = piVar4;
          }
        }
        iVar6 = iVar6 + 8;
      }
      piVar2 = piVar2 + 1;
    }
    piVar2 = (int *)FUN_80097e5c();
    iVar7 = FUN_80215268(**(int **)(param_1 + iVar1) << 2,piVar2);
    *(int *)(*(int *)(param_1 + 0x3fc) + iVar1) = iVar7;
  }
  return;
}
