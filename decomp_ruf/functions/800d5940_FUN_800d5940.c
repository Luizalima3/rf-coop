// ===== 800d5940 FUN_800d5940 =====

void FUN_800d5940(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x4b8) = param_2 << 0x1f | *(uint *)(param_1 + 0x4b8) & 0x7fffffff;
  return;
}
