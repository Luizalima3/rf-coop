// ===== 8013e69c FUN_8013e69c =====

void FUN_8013e69c(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (iVar3 != 0) {
    piVar1 = (int *)FUN_8006bb94();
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
    *param_1 = 0;
  }
  piVar1 = param_1 + 0x16;
  uVar2 = 0;
  do {
    FUN_8013e3f8(piVar1);
    param_1[0x1c] = 0;
    if (param_1[0x1d] != 0) {
      param_1[0x1d] = 0;
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 8;
    piVar1 = piVar1 + 8;
  } while (uVar2 < 0x4a);
  return;
}
