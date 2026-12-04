// ===== 801554e8 FUN_801554e8 =====

undefined4 FUN_801554e8(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if (((*(char *)(param_1 + 1) == '\x03') && (2 < *(byte *)(param_1 + 2))) &&
     (*(byte *)(param_1 + 2) < 5)) {
    return 1;
  }
  return 0;
}
