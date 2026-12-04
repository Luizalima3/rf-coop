// ===== 8005a2fc FUN_8005a2fc =====

void FUN_8005a2fc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    piVar1 = (int *)FUN_8005a0c8();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  if (*(int *)(param_1 + 0x2c0) != 0) {
    iVar2 = *(int *)(param_1 + 0x2ac);
    piVar1 = (int *)FUN_8005a0c8();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
    *(undefined4 *)(param_1 + 0x2c0) = 0;
  }
  return;
}
