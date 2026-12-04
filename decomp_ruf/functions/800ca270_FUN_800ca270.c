// ===== 800ca270 FUN_800ca270 =====

undefined4 FUN_800ca270(int param_1)

{
  if (*(int *)(param_1 + 0x140) == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x140) + 0x30);
}
