// ===== 80090c6c FUN_80090c6c =====

void FUN_80090c6c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc48);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_8009000c();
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
    *(undefined4 *)(param_1 + 0xc48) = 0;
  }
  iVar2 = *(int *)(param_1 + 0xc4c);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_8009000c();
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
    *(undefined4 *)(param_1 + 0xc4c) = 0;
  }
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined4 *)(param_1 + 0xc54) = 0;
  *(undefined4 *)(param_1 + 0xc58) = 0;
  *(undefined4 *)(param_1 + 0xc5c) = 0;
  return;
}
