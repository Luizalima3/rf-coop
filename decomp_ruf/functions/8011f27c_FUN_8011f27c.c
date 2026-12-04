// ===== 8011f27c FUN_8011f27c =====

/* WARNING: Removing unreachable block (ram,0x8011f2b8) */

void FUN_8011f27c(double param_1,int param_2)

{
  float fVar1;
  
  fVar1 = FLOAT_80574284;
  *(float *)(param_2 + 0x50) = (float)param_1;
  if (fVar1 <= (float)param_1) {
    if (FLOAT_80574280 < (float)param_1) {
      *(float *)(param_2 + 0x50) = FLOAT_80574280;
    }
  }
  else {
    *(float *)(param_2 + 0x50) = fVar1;
  }
  if (*(int *)(param_2 + 0x4c) == 0) {
    return;
  }
  FUN_802f7194((double)*(float *)(param_2 + 0x50),*(int *)(param_2 + 0x4c),0);
  return;
}
