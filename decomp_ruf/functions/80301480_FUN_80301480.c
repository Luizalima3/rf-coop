// ===== 80301480 FUN_80301480 =====

uint FUN_80301480(int param_1)

{
  return (-*(uint *)(param_1 + 4) | *(uint *)(param_1 + 4)) >> 0x1f;
}
