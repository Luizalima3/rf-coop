// ===== 8013aff4 FUN_8013aff4 =====

void FUN_8013aff4(int param_1)

{
  undefined4 local_18 [5];
  
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_1 + 0x2c));
  }
  local_18[0] = DAT_8033a378;
  local_18[1] = DAT_8033a37c;
  local_18[2] = DAT_8033a380;
  local_18[3] = DAT_8033a384;
  FUN_801ed110(*(int *)(param_1 + 0x84),local_18[*(int *)(param_1 + 0x80)]);
  FUN_801ec6bc(*(int **)(param_1 + 0x84),*(int **)(param_1 + 0x88));
  return;
}
