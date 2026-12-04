// ===== 80083f8c FUN_80083f8c =====

void FUN_80083f8c(int *param_1)

{
  if (param_1[0x20] < 0) {
    FUN_80070be4((int)param_1);
    FUN_800315c0((float *)param_1[0x1c],(float *)(param_1 + 0x10));
    if ((int)(param_1[0x20] << 1 | (uint)param_1[0x20] >> 0x1f) < 0) {
      (**(code **)(*param_1 + 0x60))(param_1);
      FUN_80040728((double)(float)param_1[0x1d],param_1[0x1c]);
    }
  }
  return;
}
