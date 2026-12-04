// ===== 8021b1a8 FUN_8021b1a8 =====

undefined4 * FUN_8021b1a8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = 0;
    iVar5 = 0;
    *param_1 = &DAT_803788b0;
    do {
      iVar3 = *(int *)(param_1[2] + iVar5);
      while (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 4);
        piVar1 = (int *)FUN_80097e5c();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,iVar3);
            iVar3 = iVar2;
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),iVar3);
            iVar3 = iVar2;
          }
        }
        else {
          FUN_80040e98(*piVar1,iVar3);
          iVar3 = iVar2;
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar4 < 0x52);
    iVar4 = param_1[2];
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar4);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar4);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar4);
    }
    iVar4 = param_1[5];
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar4);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar4);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar4);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
