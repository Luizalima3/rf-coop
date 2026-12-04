// ===== 801554b0 FUN_801554b0 =====

undefined4 FUN_801554b0(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 1) == '\x03') && (*(byte *)(param_1 + 2) < 3)) {
    return 1;
  }
  return 0;
}
