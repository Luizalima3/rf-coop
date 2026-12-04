// ===== 8011f1e0 FUN_8011f1e0 =====

void FUN_8011f1e0(double param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 0x58) == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xc) == param_3) {
    return;
  }
  *(int *)(param_2 + 0xc) = param_3;
  *(float *)(param_2 + 0x5c) = (float)param_1;
  FUN_8011f1d8(param_2,3);
  return;
}
