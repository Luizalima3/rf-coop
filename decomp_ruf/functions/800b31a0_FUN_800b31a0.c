// ===== 800b31a0 FUN_800b31a0 =====

void FUN_800b31a0(int param_1,undefined4 param_2)

{
  FUN_800b1ad8(param_1,param_2);
  *(uint *)(param_1 + 0xe88) = *(uint *)(param_1 + 0xe88) | *(uint *)(param_1 + 0xe88) ^ 0x80000000;
  return;
}
