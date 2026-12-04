// ===== 8015a81c FUN_8015a81c =====

uint FUN_8015a81c(int param_1)

{
  return (-*(int *)(param_1 + 0x14) - 1U | *(int *)(param_1 + 0x14) + 1U) >> 0x1f;
}
