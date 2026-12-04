// ===== 80166fcc FUN_80166fcc =====

void FUN_80166fcc(undefined4 param_1,int param_2)

{
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xfbffffff;
  FUN_800f17bc(param_2 + 0xf5c);
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x4000;
  return;
}
