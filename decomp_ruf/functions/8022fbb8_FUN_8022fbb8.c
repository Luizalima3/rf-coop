// ===== 8022fbb8 FUN_8022fbb8 =====

int FUN_8022fbb8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  FUN_8022c2b0();
  iVar6 = *(int *)(param_1 + 0x2cc);
  iVar2 = iVar6 + -1;
  *(int *)(param_1 + 0x2cc) = iVar2;
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x2cc) = 0;
  }
  else if (iVar2 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x2c8);
    if (uVar1 == 4) {
      iVar2 = *(int *)(param_1 + 0x2e0);
      iVar5 = *(int *)(param_1 + 0x2e4);
      if (iVar2 == 0) {
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = iVar5;
      }
      else {
        *(int *)(iVar2 + 0x2e4) = iVar5;
      }
      if (iVar5 == 0) {
        **(int **)(param_1 + 0x2dc) = iVar2;
      }
      else {
        *(int *)(iVar5 + 0x2e0) = iVar2;
      }
      iVar2 = *(int *)(param_1 + 0x2d4);
      for (piVar4 = *(int **)(param_1 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
        if ((*piVar4 != 0) && (iVar5 = *(int *)(*piVar4 + 0x2d0), iVar5 < iVar2)) {
          iVar2 = iVar5;
        }
      }
      *(int *)(param_1 + 0x2d0) = iVar2;
      piVar4 = *(int **)(param_1 + 0x2dc);
      for (iVar2 = *piVar4; (iVar2 != 0 && (*(int *)(iVar2 + 0x2d0) <= *(int *)(param_1 + 0x2d0)));
          iVar2 = *(int *)(iVar2 + 0x2e0)) {
      }
      if (iVar2 == 0) {
        iVar2 = piVar4[1];
        if (iVar2 == 0) {
          *piVar4 = param_1;
        }
        else {
          *(int *)(iVar2 + 0x2e0) = param_1;
        }
        *(int *)(param_1 + 0x2e4) = iVar2;
        *(undefined4 *)(param_1 + 0x2e0) = 0;
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
      }
      else {
        *(int *)(param_1 + 0x2e0) = iVar2;
        iVar5 = *(int *)(iVar2 + 0x2e4);
        *(int *)(iVar2 + 0x2e4) = param_1;
        *(int *)(param_1 + 0x2e4) = iVar5;
        if (iVar5 == 0) {
          **(int **)(param_1 + 0x2dc) = param_1;
        }
        else {
          *(int *)(iVar5 + 0x2e0) = param_1;
        }
      }
      if (*(int *)(param_1 + 0x2f0) != 0) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x2f0) + 8);
        while (*(int *)(iVar2 + 0x2cc) < 1) {
          iVar5 = *(int *)(iVar2 + 0x2d4);
          for (piVar4 = *(int **)(iVar2 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
            if ((*piVar4 != 0) && (iVar3 = *(int *)(*piVar4 + 0x2d0), iVar3 < iVar5)) {
              iVar5 = iVar3;
            }
          }
          if ((*(int *)(iVar2 + 0x2d0) == iVar5) || (iVar2 = FUN_8022f10c(iVar2,iVar5), iVar2 == 0))
          break;
        }
      }
    }
    else if ((uVar1 < 4) && (uVar1 == 1)) {
      iVar2 = *(int *)(param_1 + 0x2d4);
      for (piVar4 = *(int **)(param_1 + 0x2f4); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[4]) {
        if ((*piVar4 != 0) && (iVar5 = *(int *)(*piVar4 + 0x2d0), iVar5 < iVar2)) {
          iVar2 = iVar5;
        }
      }
      *(int *)(param_1 + 0x2d0) = iVar2;
      *(undefined4 **)(param_1 + 0x2dc) = &DAT_804e0570 + iVar2 * 2;
      iVar5 = (&DAT_804e0574)[iVar2 * 2];
      if (iVar5 == 0) {
        (&DAT_804e0570)[iVar2 * 2] = param_1;
      }
      else {
        *(int *)(iVar5 + 0x2e0) = param_1;
      }
      *(int *)(param_1 + 0x2e4) = iVar5;
      *(undefined4 *)(param_1 + 0x2e0) = 0;
      *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
      DAT_80571510 = DAT_80571510 | 1 << 0x1f - *(int *)(param_1 + 0x2d0);
      DAT_8057150c = 1;
    }
    if (DAT_8057150c != 0) {
      FUN_8022f310(0);
    }
  }
  FUN_8022c2d8();
  return iVar6;
}
