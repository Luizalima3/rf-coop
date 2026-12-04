// ===== 801efda8 FUN_801efda8 =====

undefined4 FUN_801efda8(int param_1)

{
  *(int *)(param_1 + 0x124) = *(int *)(param_1 + 0x120);
  if (*(int *)(param_1 + 0x120) != 0) {
    *(undefined4 *)(param_1 + 0x120) = 1;
  }
  return 1;
}
