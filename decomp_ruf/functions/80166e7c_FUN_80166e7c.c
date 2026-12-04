// ===== 80166e7c FUN_80166e7c =====

/* WARNING: Removing unreachable block (ram,0x80166efc) */
/* WARNING: Removing unreachable block (ram,0x80166e8c) */

void FUN_80166e7c(int param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80574bd0;
  FUN_800b5248((double)FLOAT_80574bd4,param_2,0xb,0,0,0,0);
  FUN_800f16e0((double)FLOAT_80574bd8,param_2 + 0xf5c);
  *(float *)(param_2 + 0xf7c) = (float)dVar1;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 0x4000;
  *(float *)(param_2 + 0xd50) = (float)dVar1;
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x4000000;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
