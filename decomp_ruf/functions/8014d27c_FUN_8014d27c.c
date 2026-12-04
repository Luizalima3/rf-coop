// ===== 8014d27c FUN_8014d27c =====

void FUN_8014d27c(int param_1,uint param_2)

{
  if (0x80 < (int)param_2) {
    param_2 = 0x80;
  }
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  FUN_8014d22c((double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80574700)
                       * FLOAT_805746f8),param_1);
  return;
}
