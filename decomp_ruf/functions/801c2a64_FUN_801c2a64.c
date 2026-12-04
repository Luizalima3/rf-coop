// ===== 801c2a64 FUN_801c2a64 =====

void FUN_801c2a64(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_801c2dac(param_1);
  }
  else {
    FUN_801c2e10();
  }
  *(uint *)(param_1 + 0x9c) = param_2 << 0x1f | *(uint *)(param_1 + 0x9c) & 0x7fffffff;
  return;
}
