// ===== 802f710c FUN_802f710c =====

void FUN_802f710c(int *param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x23) = param_2;
  if (param_1[4] != 0) {
    FUN_80305c60(param_1[4],(int)param_1);
  }
  (**(code **)(*param_1 + 0x2c))(param_1);
  return;
}
