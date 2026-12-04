// ===== 801a272c FUN_801a272c =====

undefined4 FUN_801a272c(int param_1)

{
  if (*(int *)(param_1 + 0x1bc) == 0x6b) {
    return 2;
  }
  if (*(int *)(param_1 + 0x1bc) == 0x6e) {
    return 3;
  }
  return 1;
}
