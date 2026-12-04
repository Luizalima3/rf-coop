// ===== 800a62cc FUN_800a62cc =====

void FUN_800a62cc(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1[2] != 0) {
    if (param_1[3] != 0) {
      while (param_1[3] != 0) {
        FUN_802301e8(0,DAT_800000f8 / 4000);
      }
    }
    iVar2 = param_1[2];
    piVar1 = (int *)FUN_800a63cc(param_1);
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
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}
