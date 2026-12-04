// ===== 800d5b8c FUN_800d5b8c =====

uint FUN_800d5b8c(int param_1)

{
  return (~*(uint *)(param_1 + 0x518) | 2) - (2 - *(uint *)(param_1 + 0x518) >> 1) >> 0x1f;
}
