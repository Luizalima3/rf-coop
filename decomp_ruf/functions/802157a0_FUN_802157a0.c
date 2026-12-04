// ===== 802157a0 FUN_802157a0 =====

void FUN_802157a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = param_2 * 4;
  piVar7 = *(int **)(*(int *)(param_1 + 0x3f8) + iVar1);
  if (piVar7 != (int *)0x0) {
    piVar3 = piVar7;
    for (iVar6 = 0; iVar6 < **(int **)(param_1 + iVar1); iVar6 = iVar6 + 1) {
      iVar5 = *piVar3;
      while (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 4);
        piVar2 = (int *)FUN_80097e5c();
        if (piVar2[4] == 0) {
          if (piVar2[8] == 0) {
            FUN_80040e98(*piVar2,iVar5);
            iVar5 = iVar4;
          }
          else {
            FUN_80094ec0((int)(piVar2 + 9),iVar5);
            iVar5 = iVar4;
          }
        }
        else {
          FUN_80040e98(*piVar2,iVar5);
          iVar5 = iVar4;
        }
      }
      piVar3 = piVar3 + 1;
    }
    piVar3 = (int *)FUN_80097e5c();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        FUN_80040e98(*piVar3,(int)piVar7);
      }
      else {
        FUN_80094ec0((int)(piVar3 + 9),(int)piVar7);
      }
    }
    else {
      FUN_80040e98(*piVar3,(int)piVar7);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x3f8) + iVar1) = 0;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x3fc) + iVar1);
  if (iVar6 != 0) {
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        FUN_80040e98(*piVar7,iVar6);
      }
      else {
        FUN_80094ec0((int)(piVar7 + 9),iVar6);
      }
    }
    else {
      FUN_80040e98(*piVar7,iVar6);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x3fc) + iVar1) = 0;
  }
  return;
}
