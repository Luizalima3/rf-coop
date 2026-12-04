// ===== 80161708 FUN_80161708 =====

void FUN_80161708(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x154) = *param_2;
  *(undefined4 *)(param_1 + 0x158) = param_2[1];
  *(undefined4 *)(param_1 + 0x15c) = param_2[2];
  *(undefined4 *)(param_1 + 0x160) = param_2[3];
  return;
}
