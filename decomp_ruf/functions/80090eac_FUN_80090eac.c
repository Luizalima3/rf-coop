// ===== 80090eac FUN_80090eac =====

void FUN_80090eac(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_80090d90((int)param_1);
  FUN_80090c6c((int)param_1);
  iVar2 = *param_1;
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
  iVar2 = 0;
  *param_1 = 0;
  do {
    FUN_8004bc54(param_1[4]);
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
  } while (iVar2 < 0xbf);
  return;
}
