// ===== 8020f178 FUN_8020f178 =====

void FUN_8020f178(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) == 0x1a) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    return;
  }
  return;
}
