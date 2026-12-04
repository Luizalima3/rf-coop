// ===== 8015981c FUN_8015981c =====

undefined4 FUN_8015981c(int param_1)

{
  if ((*(char *)(param_1 + 0x28) != -1) && (0 < *(short *)(param_1 + 0x2a))) {
    return 0;
  }
  if ((*(char *)(param_1 + 0x28) == '\0') || (-1 < *(short *)(param_1 + 0x2a))) {
    return 1;
  }
  return 0;
}
