// ===== 80167018 FUN_80167018 =====

void FUN_80167018(int param_1,int param_2)

{
  double dVar1;
  
  FUN_800b5248((double)FLOAT_80574bd4,param_2,0,0,0,0,0);
  dVar1 = (double)FLOAT_80574bd8;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x4000000;
  FUN_800f16e0(dVar1,param_2 + 0xf5c);
  *(float *)(param_2 + 0xd50) = FLOAT_80574bd4;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 1;
  return;
}
