// ===== 80310818 FUN_80310818 =====

int FUN_80310818(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_8039d7c0;
    FUN_80310c3c();
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
