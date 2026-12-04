// ===== 800b2fdc FUN_800b2fdc =====

uint FUN_800b2fdc(int param_1)

{
  return *(uint *)(param_1 + 0xe88) >> 0x10 & 1;
}
