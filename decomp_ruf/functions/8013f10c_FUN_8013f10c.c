// ===== 8013f10c FUN_8013f10c =====

void FUN_8013f10c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_805712b8;
  if (DAT_805712b8 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712b8 = 0;
  }
  iVar1 = DAT_805712b0;
  if (DAT_805712b0 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_805712b0 = 0;
  }
  return;
}
