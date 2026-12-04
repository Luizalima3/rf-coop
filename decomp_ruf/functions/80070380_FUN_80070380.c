// ===== 80070380 FUN_80070380 =====

void FUN_80070380(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(undefined4 *)(param_1 + 0x80) = param_3;
  return;
}
