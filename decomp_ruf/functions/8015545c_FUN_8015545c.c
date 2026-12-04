// ===== 8015545c FUN_8015545c =====

undefined4 FUN_8015545c(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 2) == '\x0f') {
    return 0;
  }
  if (((byte)(*(char *)(param_1 + 1) - 1U) < 2) && (*(char *)(param_1 + 3) == '\x04')) {
    return 1;
  }
  return 0;
}
