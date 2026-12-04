// ===== 8004e7b8 FUN_8004e7b8 =====

uint FUN_8004e7b8(int param_1)

{
  if (*(char *)(param_1 + 0x10) == '\0') {
    return 0;
  }
  return -((uint)*(byte *)(param_1 + 5) +
          (uint)*(byte *)(param_1 + 6) + (uint)*(byte *)(param_1 + 4)) >> 0x1f;
}
