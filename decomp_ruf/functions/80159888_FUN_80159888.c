// ===== 80159888 FUN_80159888 =====

void FUN_80159888(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x34) = param_2 << 0x1f | *(uint *)(param_1 + 0x34) & 0x7fffffff;
  return;
}
