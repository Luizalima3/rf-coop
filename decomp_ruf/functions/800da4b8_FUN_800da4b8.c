// ===== 800da4b8 FUN_800da4b8 =====

void FUN_800da4b8(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805739fc;
  *(uint *)(param_2 + 0x74) = *(uint *)(param_2 + 0x74) | 0x18000000;
  *(float *)(param_2 + 0x110) = *(float *)(param_2 + 0x10c) / (float)(param_1 * dVar1);
  return;
}
