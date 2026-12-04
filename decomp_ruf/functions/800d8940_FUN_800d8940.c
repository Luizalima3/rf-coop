// ===== 800d8940 FUN_800d8940 =====

undefined4 FUN_800d8940(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_80311554();
  iVar2 = 0;
  do {
    FUN_80311838();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 2);
  iVar2 = *piVar1;
  piVar1 = (int *)FUN_800d74f0();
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
  return 1;
}
