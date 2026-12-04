// ===== 801c8d70 FUN_801c8d70 =====

void FUN_801c8d70(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = 0;
  if (0 < (int)param_2) {
    if (8 < (int)param_2) {
      bVar1 = false;
      if ((-1 < (int)param_2) && ((int)param_2 < 0x7fffffff)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar9 = param_2 - 1 >> 3, piVar3 = param_1, 0 < (int)(param_2 - 8))) {
        do {
          *piVar3 = iVar8;
          iVar7 = iVar8 + 3;
          piVar3[1] = iVar8 + 1;
          iVar6 = iVar8 + 4;
          iVar5 = iVar8 + 5;
          iVar4 = iVar8 + 6;
          piVar3[2] = iVar8 + 2;
          iVar2 = iVar8 + 7;
          iVar8 = iVar8 + 8;
          piVar3[3] = iVar7;
          piVar3[4] = iVar6;
          piVar3[5] = iVar5;
          piVar3[6] = iVar4;
          piVar3[7] = iVar2;
          piVar3 = piVar3 + 8;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
    iVar2 = param_2 - iVar8;
    piVar3 = param_1 + iVar8;
    if (iVar8 < (int)param_2) {
      do {
        *piVar3 = iVar8;
        piVar3 = piVar3 + 1;
        iVar8 = iVar8 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  piVar3 = param_1;
  for (iVar8 = 0; iVar8 < (int)param_2; iVar8 = iVar8 + 1) {
    uVar9 = FUN_80040b64();
    iVar4 = *piVar3;
    iVar2 = uVar9 - (uVar9 / param_2) * param_2;
    *piVar3 = param_1[iVar2];
    piVar3 = piVar3 + 1;
    param_1[iVar2] = iVar4;
  }
  return;
}
