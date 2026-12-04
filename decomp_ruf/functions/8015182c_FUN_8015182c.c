// ===== 8015182c FUN_8015182c =====

void FUN_8015182c(undefined4 param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80574820;
  *(undefined4 *)(param_2 + 0xcec) = 2;
  FUN_800b5248(dVar1,param_2,2,0,0,0,0);
  FUN_800b5248((double)FLOAT_80574820,param_2,3,1,0,0,0);
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x4000000;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 0x10000;
  return;
}
