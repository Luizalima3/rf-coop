// ===== 80167350 FUN_80167350 =====

void FUN_80167350(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  FUN_800f17bc(param_2 + 0xf5c);
  FUN_800f17e0(param_2 + 0xf5c);
  uVar1 = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x4000;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xfbffffff;
  *(uint *)(param_2 + 0xf78) = uVar1 ^ uVar1 & 0x40;
  return;
}
