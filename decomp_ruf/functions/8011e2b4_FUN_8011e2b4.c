// ===== 8011e2b4 FUN_8011e2b4 =====

void FUN_8011e2b4(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x10))();
  *(int *)(param_1[5] + 0x18) = param_1[6];
  *(int *)(param_1[6] + 0x14) = param_1[5];
  param_1[5] = 0;
  param_1[6] = 0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return;
}
