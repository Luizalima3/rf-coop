// ===== 8011f2cc FUN_8011f2cc =====

void FUN_8011f2cc(int param_1,uint param_2)

{
  if (0x80 < (int)param_2) {
    param_2 = 0x80;
  }
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  FUN_8011f27c((double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80574290)
                       * FLOAT_80574288),param_1);
  return;
}
