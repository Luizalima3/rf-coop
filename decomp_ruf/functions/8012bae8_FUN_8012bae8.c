// ===== 8012bae8 FUN_8012bae8 =====

int FUN_8012bae8(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x10) = &DAT_80363718;
    FUN_8012ef80(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
