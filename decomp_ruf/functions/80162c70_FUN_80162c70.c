// ===== 80162c70 FUN_80162c70 =====

void FUN_80162c70(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = param_2;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined4 *)(param_1 + 0x44) = param_2;
  }
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}
