// ===== 80189aa4 thunk_FUN_80189908 =====

void thunk_FUN_80189908(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0x3fc) != (int *)0x0) {
      (**(code **)(**(int **)(iVar3 + 0x3fc) + 0x18))();
      piVar1 = *(int **)(iVar3 + 0x3fc);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,1);
      }
      *(undefined4 *)(iVar3 + 0x3fc) = 0;
    }
    if (*(int *)(iVar3 + 0x3a0) != -1) {
      FUN_8004bc54(*(int *)(iVar3 + 0x3a0));
      *(undefined4 *)(iVar3 + 0x3a0) = 0xffffffff;
    }
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + 4;
  } while (uVar2 < 0x17);
  iVar3 = *(int *)(param_1 + 0x458);
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x458) = 0;
  }
  if (*(int *)(param_1 + 0x464) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x464));
    *(undefined4 *)(param_1 + 0x464) = 0xffffffff;
  }
  iVar3 = *(int *)(param_1 + 0x460);
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x460) = 0;
  }
  return;
}
