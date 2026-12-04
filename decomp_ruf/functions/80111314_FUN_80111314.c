// ===== 80111314 FUN_80111314 =====

undefined4 FUN_80111314(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  
  iVar8 = *(int *)param_1[1];
  *(int *)param_1[1] = iVar8 + 1;
  piVar9 = (int *)param_1[2];
  piVar10 = (int *)(*param_1 + iVar8 * 0x50);
  piVar10[0x10] = 0;
  piVar10[0x11] = -1;
  piVar10[0x13] = 0;
  FUN_8000443c((int)piVar10,0,0x40);
  iVar8 = piVar10[0x12];
  if (iVar8 != 0) {
    (**(code **)(*(int *)(iVar8 + 0x30) + 8))(iVar8,1);
    piVar10[0x12] = 0;
  }
  if ((param_3 < 0x10) && (2 < param_3)) {
    piVar10[0x10] = param_3;
    iVar8 = 0;
    if (0 < param_3) {
      piVar7 = piVar10;
      if (8 < param_3) {
        bVar2 = false;
        if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (uVar11 = param_3 - 1U >> 3, piVar5 = param_2, 0 < param_3 + -8)) {
          do {
            iVar8 = iVar8 + 8;
            *piVar7 = *piVar5;
            piVar7[1] = piVar5[1];
            piVar7[2] = piVar5[2];
            piVar7[3] = piVar5[3];
            piVar7[4] = piVar5[4];
            piVar7[5] = piVar5[5];
            piVar7[6] = piVar5[6];
            piVar1 = piVar5 + 7;
            piVar5 = piVar5 + 8;
            piVar7[7] = *piVar1;
            piVar7 = piVar7 + 8;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      iVar3 = param_3 - iVar8;
      piVar5 = param_2 + iVar8;
      if (iVar8 < param_3) {
        do {
          iVar8 = *piVar5;
          piVar5 = piVar5 + 1;
          *piVar7 = iVar8;
          piVar7 = piVar7 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar3 = 0;
    iVar8 = param_3 - DAT_805707e8;
    piVar7 = param_2 + DAT_805707e8;
    if (0 < iVar8) {
      do {
        if (*piVar7 != 0x7fffffff) break;
        iVar3 = iVar3 + 1;
        piVar7 = piVar7 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    iVar3 = iVar3 + DAT_805707e8;
    piVar10[0x11] = iVar3;
    if (piVar10[0x10] == 0) {
      iVar8 = -1;
      iVar4 = -1;
    }
    else {
      iVar8 = piVar10[1];
      iVar4 = *piVar10;
    }
    if (iVar4 != 4) {
      puVar6 = FUN_80110458(iVar8,param_2 + iVar3);
      piVar10[0x12] = (int)puVar6;
    }
  }
  if (piVar10[0x10] == 0) {
    iVar8 = -1;
  }
  else {
    iVar8 = *piVar10;
  }
  if (iVar8 == 4) {
    *piVar9 = (int)piVar10;
  }
  else if (*piVar9 != 0) {
    piVar10[0x13] = *piVar9;
    *piVar9 = 0;
  }
  return 0;
}
