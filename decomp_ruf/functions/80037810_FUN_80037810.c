// ===== 80037810 FUN_80037810 =====

uint FUN_80037810(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return (-*(uint *)(param_1 + 0xc) | *(uint *)(param_1 + 0xc)) >> 0x1f;
}
