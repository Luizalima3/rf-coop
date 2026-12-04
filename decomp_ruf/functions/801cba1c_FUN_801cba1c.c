// ===== 801cba1c FUN_801cba1c =====

void FUN_801cba1c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x858) != 0) {
    iVar2 = 0;
    iVar3 = param_1;
    do {
      FUN_8011e3f0((undefined4 *)(iVar3 + 4));
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x2c8;
    } while (iVar2 < 3);
    iVar3 = *(int *)(param_1 + 0x858);
    piVar1 = (int *)FUN_800545e4();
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
    *(undefined4 *)(param_1 + 0x858) = 0;
  }
  return;
}
