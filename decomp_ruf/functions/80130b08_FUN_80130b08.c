// ===== 80130b08 FUN_80130b08 =====

void FUN_80130b08(int param_1,int param_2)

{
  *(int *)(param_1 + 0x38) = param_2;
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x54) = 10;
    return;
  }
  if (param_2 < 1) {
    if (param_2 < 0) {
      return;
    }
    *(undefined4 *)(param_1 + 0x54) = 6;
    return;
  }
  if (param_2 < 3) {
    *(undefined4 *)(param_1 + 0x54) = 9;
    return;
  }
  return;
}
