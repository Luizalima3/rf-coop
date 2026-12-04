// ===== 801682f8 FUN_801682f8 =====

void FUN_801682f8(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0xe88) = *(uint *)(param_2 + 0xe88) ^ *(uint *)(param_2 + 0xe88) & 0x800;
  FUN_800b3354(param_2);
  *(undefined1 *)(param_2 + 0x16d8) = 0;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 1;
  FUN_80167914(param_2 + 0x16d0);
  return;
}
