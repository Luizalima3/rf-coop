// ===== 8007c250 FUN_8007c250 =====

void FUN_8007c250(int param_1,undefined *param_2)

{
  if (param_2 == (undefined *)0x0) {
    param_2 = FUN_8007c218(param_1);
  }
  *(undefined **)(param_1 + 0x5c) = param_2;
  return;
}
