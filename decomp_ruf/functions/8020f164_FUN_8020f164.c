// ===== 8020f164 FUN_8020f164 =====

void FUN_8020f164(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) == 0x1a) {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    return;
  }
  return;
}
