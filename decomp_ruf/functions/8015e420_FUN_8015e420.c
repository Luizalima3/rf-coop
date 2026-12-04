// ===== 8015e420 FUN_8015e420 =====

uint FUN_8015e420(int param_1)

{
  if (*(int *)(param_1 + 0x120) == 4) {
    return 1;
  }
  return (-*(uint *)(param_1 + 0x130) | *(uint *)(param_1 + 0x130)) >> 0x1f;
}
