// ===== 8016bfb8 FUN_8016bfb8 =====

void FUN_8016bfb8(undefined4 param_1,int param_2)

{
  FUN_800b3354(param_2);
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  return;
}
