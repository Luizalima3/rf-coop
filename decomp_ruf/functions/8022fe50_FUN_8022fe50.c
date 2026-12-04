// ===== 8022fe50 FUN_8022fe50 =====

int FUN_8022fe50(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_8022c2b0();
  iVar6 = *(int *)(param_1 + 0x2cc);
  *(int *)(param_1 + 0x2cc) = iVar6 + 1;
  if (iVar6 == 0) {
    uVar1 = *(ushort *)(param_1 + 0x2c8);
    if (uVar1 != 3) {
      if (uVar1 < 3) {
        if (uVar1 == 1) {
          FUN_8022f068(param_1);
        }
        else if (uVar1 != 0) {
          DAT_8057150c = 1;
          *(undefined2 *)(param_1 + 0x2c8) = 1;
        }
      }
      else if (uVar1 < 5) {
        iVar3 = *(int *)(param_1 + 0x2e0);
        iVar4 = *(int *)(param_1 + 0x2e4);
        if (iVar3 == 0) {
          *(int *)(*(int *)(param_1 + 0x2dc) + 4) = iVar4;
        }
        else {
          *(int *)(iVar3 + 0x2e4) = iVar4;
        }
        if (iVar4 == 0) {
          **(int **)(param_1 + 0x2dc) = iVar3;
        }
        else {
          *(int *)(iVar4 + 0x2e0) = iVar3;
        }
        *(undefined4 *)(param_1 + 0x2d0) = 0x20;
        iVar3 = (*(int **)(param_1 + 0x2dc))[1];
        if (iVar3 == 0) {
          **(int **)(param_1 + 0x2dc) = param_1;
        }
        else {
          *(int *)(iVar3 + 0x2e0) = param_1;
        }
        *(int *)(param_1 + 0x2e4) = iVar3;
        *(undefined4 *)(param_1 + 0x2e0) = 0;
        *(int *)(*(int *)(param_1 + 0x2dc) + 4) = param_1;
        if (*(int *)(param_1 + 0x2f0) != 0) {
          iVar3 = *(int *)(*(int *)(param_1 + 0x2f0) + 8);
          while (*(int *)(iVar3 + 0x2cc) < 1) {
            iVar4 = *(int *)(iVar3 + 0x2d4);
            for (piVar5 = *(int **)(iVar3 + 0x2f4); piVar5 != (int *)0x0; piVar5 = (int *)piVar5[4])
            {
              if ((*piVar5 != 0) && (iVar2 = *(int *)(*piVar5 + 0x2d0), iVar2 < iVar4)) {
                iVar4 = iVar2;
              }
            }
            if ((*(int *)(iVar3 + 0x2d0) == iVar4) ||
               (iVar3 = FUN_8022f10c(iVar3,iVar4), iVar3 == 0)) break;
          }
        }
      }
    }
    if (DAT_8057150c != 0) {
      FUN_8022f310(0);
    }
  }
  FUN_8022c2d8();
  return iVar6;
}
