// ===== 801317b8 FUN_801317b8 =====

int FUN_801317b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_48 [6];
  
  piVar6 = local_48;
  iVar8 = 1;
  iVar7 = 0;
  iVar9 = 0;
  do {
    iVar1 = *(int *)(param_1 + 0x458);
    *piVar6 = 0;
    iVar1 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar9);
    if ((*(short *)(iVar1 + 0xbc) != 0x2e8) && (iVar8 != 0)) {
      iVar4 = 0;
      for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 0x454) + 0xc); iVar3 = iVar3 + 1) {
        iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4);
        if (((*(short *)(iVar2 + 0xbc) != 0x2e8) &&
            (iVar5 = FUN_801621e4(iVar2,iVar1,0xffffffff), iVar5 != 0)) &&
           (*(short *)(iVar1 + 0xbc) == 0x2e8)) {
          FUN_80161ac4(iVar1);
          *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
          *(undefined1 *)(iVar1 + 0xbe) = 0;
          *(undefined1 *)(iVar1 + 0xbf) = 0;
          *piVar6 = iVar2;
          break;
        }
        iVar4 = iVar4 + 4;
      }
      if (*piVar6 == 0) {
        iVar4 = 0;
        for (iVar3 = 0; iVar3 < *(int *)(*(int *)(param_1 + 0x454) + 0xc); iVar3 = iVar3 + 1) {
          iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar4);
          iVar2 = FUN_801621e4(iVar5,iVar1,0xffffffff);
          if ((iVar2 != 0) && (*(short *)(iVar1 + 0xbc) == 0x2e8)) {
            FUN_80161ac4(iVar1);
            *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
            *(undefined1 *)(iVar1 + 0xbe) = 0;
            *(undefined1 *)(iVar1 + 0xbf) = 0;
            *piVar6 = iVar5;
            break;
          }
          iVar4 = iVar4 + 4;
        }
        if (*piVar6 == 0) {
          iVar8 = 0;
        }
      }
    }
    iVar7 = iVar7 + 1;
    piVar6 = piVar6 + 1;
    iVar9 = iVar9 + 4;
  } while (iVar7 < 6);
  if ((param_2 != 0) && (iVar8 != 0)) {
    iVar8 = 0;
    iVar9 = 0;
    iVar7 = *(int *)(*(int *)(param_1 + 0x454) + 0xc);
    if (0 < iVar7) {
      do {
        if (*(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0x454) + 0x2c) + iVar9) + 0xbc) == 0x2e8
           ) {
          iVar8 = 1;
          break;
        }
        iVar9 = iVar9 + 4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  piVar6 = local_48;
  iVar7 = 0;
  iVar9 = 0;
  do {
    if (*piVar6 != 0) {
      FUN_801621e4(*(int *)(*(int *)(*(int *)(param_1 + 0x458) + 0x2c) + iVar9),*piVar6,1);
    }
    iVar7 = iVar7 + 1;
    iVar9 = iVar9 + 4;
    piVar6 = piVar6 + 1;
  } while (iVar7 < 6);
  return iVar8;
}
