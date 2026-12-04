// ===== 80120d14 FUN_80120d14 =====

void FUN_80120d14(int param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  if (0x80 < (int)param_2) {
    param_2 = 0x80;
  }
  FUN_80120c84((double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805742b8)
                       * FLOAT_805742b0),param_1);
  return;
}
