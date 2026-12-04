// ===== 8022f8a0 FUN_8022f8a0 =====

void FUN_8022f8a0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  FUN_8022c2b0();
  uVar1 = *(ushort *)(param_1 + 0x2c8);
  if (uVar1 == 3) {
LAB_8022f9c8:
    FUN_8022c2d8();
  }
  else {
    if (uVar1 < 3) {
      if (uVar1 == 1) {
        if (*(int *)(param_1 + 0x2cc) < 1) {
          FUN_8022f068(param_1);
        }
      }
      else {
        if (uVar1 == 0) goto LAB_8022f9c8;
        DAT_8057150c = 1;
      }
    }
    else {
      if (4 < uVar1) goto LAB_8022f9c8;
      iVar3 = *(int *)(param_1 + 0x2e0);
      iVar5 = *(int *)(param_1 + 0x2e4);
      if (iVar3 == 0) {
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = iVar5;
      }
      else {
        *(int *)(iVar3 + 0x2e4) = iVar5;
      }
      if (iVar5 == 0) {
        **(int **)(param_1 + 0x2dc) = iVar3;
      }
      else {
        *(int *)(iVar5 + 0x2e0) = iVar3;
      }
      *(undefined4 *)(param_1 + 0x2dc) = 0;
      if ((*(int *)(param_1 + 0x2cc) < 1) && (*(int *)(param_1 + 0x2f0) != 0)) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x2f0) + 8);
        while (*(int *)(iVar3 + 0x2cc) < 1) {
          iVar5 = *(int *)(iVar3 + 0x2d4);
          for (piVar4 = *(int **)(iVar3 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
            if ((*piVar4 != 0) && (iVar2 = *(int *)(*piVar4 + 0x2d0), iVar2 < iVar5)) {
              iVar5 = iVar2;
            }
          }
          if ((*(int *)(iVar3 + 0x2d0) == iVar5) || (iVar3 = FUN_8022f10c(iVar3,iVar5), iVar3 == 0))
          break;
        }
      }
    }
    FUN_80228148(param_1);
    if ((*(ushort *)(param_1 + 0x2ca) & 1) == 0) {
      *(undefined2 *)(param_1 + 0x2c8) = 8;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x2fc);
      iVar5 = *(int *)(param_1 + 0x300);
      if (iVar3 == 0) {
        DAT_800000e0 = iVar5;
      }
      else {
        *(int *)(iVar3 + 0x300) = iVar5;
      }
      if (iVar5 == 0) {
        DAT_800000dc = iVar3;
      }
      else {
        *(int *)(iVar5 + 0x2fc) = iVar3;
      }
      *(undefined2 *)(param_1 + 0x2c8) = 0;
    }
    FUN_8022d710(param_1);
    FUN_802300d0((int *)(param_1 + 0x2e8));
    if (DAT_8057150c != 0) {
      FUN_8022f310(0);
    }
    FUN_8022c2d8();
  }
  return;
}
