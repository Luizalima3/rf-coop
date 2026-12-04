// ===== 8011eb74 FUN_8011eb74 =====

/* WARNING: Removing unreachable block (ram,0x8011eba8) */

void FUN_8011eb74(double param_1,int param_2)

{
  if (param_1 < (double)FLOAT_8057426c) {
    param_1 = (double)FLOAT_8057426c;
  }
  if ((double)FLOAT_80574268 < param_1) {
    param_1 = (double)FLOAT_80574268;
  }
  *(float *)(param_2 + 0x4c) = (float)param_1;
  if (*(int *)(param_2 + 0x50) == 0) {
    return;
  }
  FUN_802f7194((double)(float)param_1,*(int *)(param_2 + 0x50),0);
  return;
}
